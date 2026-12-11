// FUN_1400f10ec @ 1400f10ec size=95

void FUN_1400f10ec(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x718) == '\x03') {
    if (*(char *)(param_1 + 0x710) == '\x03') {
      lVar1 = param_1 + 0x568;
    }
    else {
      if (*(char *)(param_1 + 0x710) != '\0') goto LAB_1400f112f;
      lVar1 = param_1 + 0x3c0;
    }
    FUN_1400f109d(lVar1);
  }
  else if (*(char *)(param_1 + 0x718) != '\0') {
    return;
  }
LAB_1400f112f:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


