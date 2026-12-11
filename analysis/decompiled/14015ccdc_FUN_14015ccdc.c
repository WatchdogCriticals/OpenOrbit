// FUN_14015ccdc @ 14015ccdc size=95

void FUN_14015ccdc(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x700) == '\x03') {
    if (*(char *)(param_1 + 0x6f8) == '\x03') {
      lVar1 = param_1 + 0x558;
    }
    else {
      if (*(char *)(param_1 + 0x6f8) != '\0') goto LAB_14015cd1f;
      lVar1 = param_1 + 0x3b8;
    }
    FUN_14015cc77(lVar1);
  }
  else if (*(char *)(param_1 + 0x700) != '\0') {
    return;
  }
LAB_14015cd1f:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


