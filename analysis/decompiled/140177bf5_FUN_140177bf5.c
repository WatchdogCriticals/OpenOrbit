// FUN_140177bf5 @ 140177bf5 size=95

void FUN_140177bf5(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x5e0) == '\x03') {
    if (*(char *)(param_1 + 0x5d8) == '\x03') {
      lVar1 = param_1 + 0x498;
    }
    else {
      if (*(char *)(param_1 + 0x5d8) != '\0') goto LAB_140177c38;
      lVar1 = param_1 + 0x358;
    }
    FUN_140177ba4(lVar1);
  }
  else if (*(char *)(param_1 + 0x5e0) != '\0') {
    return;
  }
LAB_140177c38:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


