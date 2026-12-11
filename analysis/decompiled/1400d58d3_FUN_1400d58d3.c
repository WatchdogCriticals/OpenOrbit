// FUN_1400d58d3 @ 1400d58d3 size=95

void FUN_1400d58d3(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x1828) == '\x03') {
    if (*(char *)(param_1 + 0x1820) == '\x03') {
      lVar1 = param_1 + 0x10c8;
    }
    else {
      if (*(char *)(param_1 + 0x1820) != '\0') goto LAB_1400d5916;
      lVar1 = param_1 + 0x970;
    }
    FUN_1400d5763(lVar1);
  }
  else if (*(char *)(param_1 + 0x1828) != '\0') {
    return;
  }
LAB_1400d5916:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


