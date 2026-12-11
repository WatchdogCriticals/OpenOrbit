// FUN_140164833 @ 140164833 size=95

void FUN_140164833(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x6b8) == '\x03') {
    if (*(char *)(param_1 + 0x6b0) == '\x03') {
      lVar1 = param_1 + 0x528;
    }
    else {
      if (*(char *)(param_1 + 0x6b0) != '\0') goto LAB_140164876;
      lVar1 = param_1 + 0x3a0;
    }
    FUN_1401647ed(lVar1);
  }
  else if (*(char *)(param_1 + 0x6b8) != '\0') {
    return;
  }
LAB_140164876:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


