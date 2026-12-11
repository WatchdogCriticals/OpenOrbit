// FUN_14017d22c @ 14017d22c size=95

void FUN_14017d22c(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x17c8) == '\x03') {
    if (*(char *)(param_1 + 0x17c0) == '\x03') {
      lVar1 = param_1 + 0x1088;
    }
    else {
      if (*(char *)(param_1 + 0x17c0) != '\0') goto LAB_14017d26f;
      lVar1 = param_1 + 0x950;
    }
    FUN_14017d1e2(lVar1);
  }
  else if (*(char *)(param_1 + 0x17c8) != '\0') {
    return;
  }
LAB_14017d26f:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


