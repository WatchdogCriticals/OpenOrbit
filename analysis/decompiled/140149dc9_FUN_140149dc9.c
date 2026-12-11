// FUN_140149dc9 @ 140149dc9 size=95

void FUN_140149dc9(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x958) == '\x03') {
    if (*(char *)(param_1 + 0x950) == '\x03') {
      lVar1 = param_1 + 0x6e8;
    }
    else {
      if (*(char *)(param_1 + 0x950) != '\0') goto LAB_140149e0c;
      lVar1 = param_1 + 0x480;
    }
    FUN_140149d5b(lVar1);
  }
  else if (*(char *)(param_1 + 0x958) != '\0') {
    return;
  }
LAB_140149e0c:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


