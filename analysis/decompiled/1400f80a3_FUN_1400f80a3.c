// FUN_1400f80a3 @ 1400f80a3 size=95

void FUN_1400f80a3(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x508) == '\x03') {
    if (*(char *)(param_1 + 0x500) == '\x03') {
      lVar1 = param_1 + 0x408;
    }
    else {
      if (*(char *)(param_1 + 0x500) != '\0') goto LAB_1400f80e6;
      lVar1 = param_1 + 0x310;
    }
    FUN_1400f803f(lVar1);
  }
  else if (*(char *)(param_1 + 0x508) != '\0') {
    return;
  }
LAB_1400f80e6:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


