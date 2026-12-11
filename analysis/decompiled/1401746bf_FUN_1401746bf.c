// FUN_1401746bf @ 1401746bf size=95

void FUN_1401746bf(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x2e0) == '\x03') {
    if (*(char *)(param_1 + 0x2d8) == '\x03') {
      lVar1 = param_1 + 0x298;
    }
    else {
      if (*(char *)(param_1 + 0x2d8) != '\0') goto LAB_140174702;
      lVar1 = param_1 + 600;
    }
    FUN_140174667(lVar1);
  }
  else if (*(char *)(param_1 + 0x2e0) != '\0') {
    return;
  }
LAB_140174702:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


