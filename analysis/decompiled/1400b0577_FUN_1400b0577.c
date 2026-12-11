// FUN_1400b0577 @ 1400b0577 size=95

void FUN_1400b0577(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x298) == '\x03') {
    if (*(char *)(param_1 + 0x290) == '\x03') {
      lVar1 = param_1 + 0x268;
    }
    else {
      if (*(char *)(param_1 + 0x290) != '\0') goto LAB_1400b05ba;
      lVar1 = param_1 + 0x240;
    }
    FUN_1400b032c(lVar1);
  }
  else if (*(char *)(param_1 + 0x298) != '\0') {
    return;
  }
LAB_1400b05ba:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


