// FUN_1401237a2 @ 1401237a2 size=95

void FUN_1401237a2(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x910) == '\x03') {
    if (*(char *)(param_1 + 0x908) == '\x03') {
      lVar1 = param_1 + 0x6b8;
    }
    else {
      if (*(char *)(param_1 + 0x908) != '\0') goto LAB_1401237e5;
      lVar1 = param_1 + 0x468;
    }
    FUN_14012375c(lVar1);
  }
  else if (*(char *)(param_1 + 0x910) != '\0') {
    return;
  }
LAB_1401237e5:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


