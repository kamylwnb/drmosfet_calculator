// Host-only test of the actual application navigation, keypad actions and draw text.
#include <assert.h>
#include "../drmosfet_calculator.c"
static bool contains(Canvas*c,const char*t){for(unsigned i=0;i<c->count;i++)if(!strcmp(c->text[i],t))return true;return false;}
static void render(Calculator*a,Canvas*c){draw(c,a);assert(c->count>0);for(unsigned i=0;i<c->count;i++){if(c->x[i]<0||c->x[i]+c->w[i]>128){fprintf(stderr,"Text exceeds screen: %s (%d,%d), width %d page=%d\n",c->text[i],c->x[i],c->y[i],c->w[i],a->page);assert(0);}}}
static void choose(Calculator*a,const char*const *grid,unsigned rows,unsigned cols,const char*token){
 unsigned rr=rows,cc=0;for(unsigned r=0;r<rows;r++)for(unsigned c=0;c<cols;c++)if(!strcmp(grid[r*cols+c],token)){rr=r;cc=c;}
 assert(rr<rows);
 while(a->row!=rr)navigate(a,InputKeyDown);
 while(a->col!=cc)navigate(a,InputKeyRight);
 select_key(a);
}
static void form_digits(Calculator*a,const char*s,bool science){
 const char*const *g=science? &lab_labels[0][0]:&elec_labels[0][0];
 for(;*s;s++){char key[2]={*s,0};choose(a,g,4,5,key);}
}
static void form_enter(Calculator*a,Canvas*c,const char*const v[],unsigned n,bool science){
 for(unsigned i=0;i<n;i++){
  assert(a->field==i);
  render(a,c);char step[16];snprintf(step,sizeof step,"%u/%u",i+1,n);assert(contains(c,step));
  form_digits(a,v[i],science);render(a,c);
  if(science)science_next(a);else lab_next(a);
 }
 render(a,c);assert(a->status==0);
}
typedef struct {unsigned n;const char*v[3];const char*w;} Case;
static const Case labcases[LAB_COUNT]={
 {2,{"1000","5"},"5"},{2,{"5","1000"},"5"},{2,{"5","10"},"500"},
 {2,{"12","500"},"6"},{3,{"12","1000","2000"},"8"},{3,{"5","2","15"},"200"},
 {3,{"5","2","10"},"0.03"},{2,{"1000","100"},"100"},{2,{"1000","1"},"159.154943"},
 {2,{"100","100"},"50"},{2,{"100","220"},"320"},{2,{"10","100"},"1"},
 {2,{"100","100"},"1"},{3,{"10","5","1000"},"1000"},{3,{"10","5","1000"},"1000"},
 {2,{"100","200"},"300"},{2,{"100","100"},"50"},{2,{"1000","1"},"159.154943"},
 {2,{"1000","1"},"6.28318531"},{2,{"1","1"},"5032.92121"},{2,{"2","10"},"20"},
 {2,{"5","20"},"1"},{1,{"1"},"1000"},{2,{"1000","10"},"50"},{2,{"2000","100"},"20"},
 {2,{"1","10"},"-20"},{2,{"100","1"},"20"},{2,{"1","1000"},"2"},
 {3,{"1000","36","20"},"1029.9922"},{2,{"433","360"},"144.433277"},
 {1,{"433"},"0.692361335"},{1,{"433"},"0.173090334"},{1,{"433"},"0.346180667"},
 {1,{"-10"},"325.24"}
};
static const Case scicases[SciCount]={
 {3,{"1","-5","6"},"1"},{2,{"24","-56"},"1296"},{2,{"6","8"},"24"},{1,{"5"},"120"},
 {2,{"2","8"},"256"},{1,{"144"},"12"},{1,{"-8"},"-2"},{1,{"30"},"0.5"},
 {1,{"60"},"0.5"},{1,{"45"},"1"},{1,{"1"},"0"},{1,{"1000"},"3"},
 {1,{"-5"},"5"},{1,{"25"},"0.25"},{1,{"4"},"0.25"},{0,{0},"3.14159265"},{0,{0},"2.71828183"}
};
static void menu(Calculator*a,unsigned index){open_tools(a);for(unsigned i=0;i<index;i++)navigate(a,InputKeyDown);select_key(a);}
static void test_locale(bool pl) {
 Calculator a={0};Canvas c={0};a.polish=pl;a.page=PageCalc;a.row=3;reset(&a);strcpy(a.ans,"0");render(&a,&c);assert(contains(&c,"MNU"));
 open_tools(&a);render(&a,&c);assert(contains(&c,pl?"Fizyka i fale":"Physics & waves"));select_key(&a);
 for(unsigned i=0;i<SciCount;i++){
   assert(a.page==PageScienceMenu&&a.science_index==i);render(&a,&c);select_key(&a);
   const Case*t=&scicases[i];form_enter(&a,&c,t->v,t->n,true);assert(a.page==PageScienceResult);
   assert(!strcmp(a.science_text[0],t->w));if(i==SciCardano)assert(!strcmp(a.science_text[3],"2"));
   if(i==SciQuadratic)assert(!strcmp(a.science_text[1],"3")&&!strcmp(a.science_text[2],"2"));
   back(&a);navigate(&a,InputKeyDown);
 }
 assert(a.science_index==SciCount);select_key(&a);assert(a.page==PageScience);render(&a,&c);back(&a);back(&a);back(&a);
 menu(&a,1);for(unsigned i=0;i<LAB_ELECTRONICS_COUNT;i++){
   assert(a.page==PageLab&&a.formula==i);render(&a,&c);select_key(&a);
   const Case*t=&labcases[i];form_enter(&a,&c,t->v,t->n,false);assert(a.page==PageLabResult);
   assert(!strcmp(a.lab_result,t->w));back(&a);navigate(&a,InputKeyDown);
 }
 back(&a);back(&a);menu(&a,2);
 for(unsigned i=LAB_ELECTRONICS_COUNT;i<LAB_COUNT;i++){
   assert(a.page==PageLab&&a.formula==i);render(&a,&c);select_key(&a);
   const Case*t=&labcases[i];form_enter(&a,&c,t->v,t->n,false);assert(a.page==PageLabResult);
   assert(!strcmp(a.lab_result,t->w));
   if(i==28){assert(!strcmp(a.lab_received,"1029.9922"));assert(a.lab_shift[0]=='+');}
   if(i==29){assert(!strcmp(a.lab_received,"433.000144"));assert(a.lab_shift[0]=='+');}
   back(&a);navigate(&a,InputKeyDown);
 }
 // Test direction toggle, unit selector, and back-edit path.
 select_key(&a);form_digits(&a,"1000",false);lab_next(&a);
 assert(a.field==1 && a.unit_choice==1);render(&a,&c);assert(contains(&c,pl?"ZBLIZANIE":"TOWARD"));
 form_digits(&a,"-36",false);render(&a,&c);assert(contains(&c,pl?"ODDALANIE":"AWAY"));
 lab_next(&a);assert(a.field==2);back(&a);assert(a.field==1&&a.unit_choice==1&&!strcmp(a.scratch,"-36"));
 lab_next(&a);form_digits(&a,"20",false);lab_next(&a);assert(a.lab_shift[0]=='-');render(&a,&c);
 back(&a);back(&a);back(&a);menu(&a,3);assert(a.page==PageProg);render(&a,&c);
 for(const char*s="255";*s;s++){char t[2]={*s,0};choose(&a,&dec_labels[0][0],4,4,t);}
 prog_select(&a,"=");assert(a.page==PageProgResult);render(&a,&c);assert(contains(&c,"255"));
 navigate(&a,InputKeyRight);render(&a,&c);assert(contains(&c,"FF"));
 navigate(&a,InputKeyRight);render(&a,&c);assert(contains(&c,"1111 1111")||contains(&c,"11111111"));
 back(&a);open_tools(&a);menu(&a,4);assert(a.page==PageSmd);
 for(const char*s="472";*s;s++){char t[2]={*s,0};choose(&a,&smd_labels[0][0],4,4,t);}
 render(&a,&c);assert(!strcmp(a.smd_result,"4.7 kOhm"));
 smd_select(&a,"R/C");smd_select(&a,"R");assert(!a.smd_code[0]);render(&a,&c);assert(contains(&c,"-"));for(const char*s="104";*s;s++){char t[2]={*s,0};choose(&a,&smd_labels[0][0],4,4,t);}
 render(&a,&c);assert(!strcmp(a.smd_result,"100 nF"));
 open_tools(&a);a.menu=5;bool old=a.polish;select_key(&a);assert(a.polish!=old);select_key(&a);assert(a.polish==old);
 back(&a);reset(&a);a.row=3;a.col=0;for(const char *s="(2+3)*4";*s;s++){char t[2]={*s,0};choose(&a,&labels[0][0],4,6,t);}
 evaluate(&a);assert(!strcmp(a.result,"20"));render(&a,&c);
 printf("PASS %s: 17 scientific, 34 laboratory forms, Doppler direction/back, base, SMD, language and expression\n",pl?"PL":"EN");
}
int main(void){test_locale(false);test_locale(true);return 0;}
