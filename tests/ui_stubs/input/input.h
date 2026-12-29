#pragma once
typedef enum {InputKeyUp,InputKeyDown,InputKeyRight,InputKeyLeft,InputKeyOk,InputKeyBack} InputKey;
typedef enum {InputTypeShort,InputTypeLong,InputTypeRepeat} InputType;
typedef struct {InputKey key; InputType type;} InputEvent;
