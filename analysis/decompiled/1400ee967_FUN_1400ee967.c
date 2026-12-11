// FUN_1400ee967 @ 1400ee967 size=95

void FUN_1400ee967(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0xd00) == '\x03') {
    if (*(char *)(param_1 + 0xcf8) == '\x03') {
      lVar1 = param_1 + 0x958;
    }
    else {
      if (*(char *)(param_1 + 0xcf8) != '\0') goto LAB_1400ee9aa;
      lVar1 = param_1 + 0x5b8;
    }
    FUN_1400ee915(lVar1);
  }
  else if (*(char *)(param_1 + 0xd00) != '\0') {
    return;
  }
LAB_1400ee9aa:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


