// FUN_14016dd4f @ 14016dd4f size=95

void FUN_14016dd4f(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0xca0) == '\x03') {
    if (*(char *)(param_1 + 0xc98) == '\x03') {
      lVar1 = param_1 + 0x918;
    }
    else {
      if (*(char *)(param_1 + 0xc98) != '\0') goto LAB_14016dd92;
      lVar1 = param_1 + 0x598;
    }
    FUN_14016dd00(lVar1);
  }
  else if (*(char *)(param_1 + 0xca0) != '\0') {
    return;
  }
LAB_14016dd92:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


