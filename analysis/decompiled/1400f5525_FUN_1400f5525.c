// FUN_1400f5525 @ 1400f5525 size=95

void FUN_1400f5525(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x4a8) == '\x03') {
    if (*(char *)(param_1 + 0x4a0) == '\x03') {
      lVar1 = param_1 + 0x3c8;
    }
    else {
      if (*(char *)(param_1 + 0x4a0) != '\0') goto LAB_1400f5568;
      lVar1 = param_1 + 0x2f0;
    }
    FUN_1400f54cd(lVar1);
  }
  else if (*(char *)(param_1 + 0x4a8) != '\0') {
    return;
  }
LAB_1400f5568:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


