// FUN_140163299 @ 140163299 size=95

void FUN_140163299(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x6b8) == '\x03') {
    if (*(char *)(param_1 + 0x6b0) == '\x03') {
      lVar1 = param_1 + 0x528;
    }
    else {
      if (*(char *)(param_1 + 0x6b0) != '\0') goto LAB_1401632dc;
      lVar1 = param_1 + 0x3a0;
    }
    FUN_140163253(lVar1);
  }
  else if (*(char *)(param_1 + 0x6b8) != '\0') {
    return;
  }
LAB_1401632dc:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


