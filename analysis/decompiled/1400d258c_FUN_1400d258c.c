// FUN_1400d258c @ 1400d258c size=95

void FUN_1400d258c(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x18b8) == '\x03') {
    if (*(char *)(param_1 + 0x18b0) == '\x03') {
      lVar1 = param_1 + 0x1128;
    }
    else {
      if (*(char *)(param_1 + 0x18b0) != '\0') goto LAB_1400d25cf;
      lVar1 = param_1 + 0x9a0;
    }
    FUN_1400d225b(lVar1);
  }
  else if (*(char *)(param_1 + 0x18b8) != '\0') {
    return;
  }
LAB_1400d25cf:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


