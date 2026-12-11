// FUN_14018056e @ 14018056e size=95

void FUN_14018056e(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x1c38) == '\x03') {
    if (*(char *)(param_1 + 0x1c10) == '\x03') {
      lVar1 = param_1 + 0x1360;
    }
    else {
      if (*(char *)(param_1 + 0x1c10) != '\0') goto LAB_1401805b1;
      lVar1 = param_1 + 0xab0;
    }
    FUN_140180462(lVar1);
  }
  else if (*(char *)(param_1 + 0x1c38) != '\0') {
    return;
  }
LAB_1401805b1:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x1c20);
  return;
}


