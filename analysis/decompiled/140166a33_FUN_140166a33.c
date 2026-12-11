// FUN_140166a33 @ 140166a33 size=95

void FUN_140166a33(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x700) == '\x03') {
    if (*(char *)(param_1 + 0x6f8) == '\x03') {
      lVar1 = param_1 + 0x558;
    }
    else {
      if (*(char *)(param_1 + 0x6f8) != '\0') goto LAB_140166a76;
      lVar1 = param_1 + 0x3b8;
    }
    FUN_140168bff(lVar1);
  }
  else if (*(char *)(param_1 + 0x700) != '\0') {
    return;
  }
LAB_140166a76:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


