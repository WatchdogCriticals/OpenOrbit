// FUN_1400fcdcb @ 1400fcdcb size=95

void FUN_1400fcdcb(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x8c8) == '\x03') {
    if (*(char *)(param_1 + 0x8c0) == '\x03') {
      lVar1 = param_1 + 0x688;
    }
    else {
      if (*(char *)(param_1 + 0x8c0) != '\0') goto LAB_1400fce0e;
      lVar1 = param_1 + 0x450;
    }
    FUN_14014afc3(lVar1);
  }
  else if (*(char *)(param_1 + 0x8c8) != '\0') {
    return;
  }
LAB_1400fce0e:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


