// FUN_140133b68 @ 140133b68 size=95

void FUN_140133b68(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x988) == '\x03') {
    if (*(char *)(param_1 + 0x980) == '\x03') {
      lVar1 = param_1 + 0x708;
    }
    else {
      if (*(char *)(param_1 + 0x980) != '\0') goto LAB_140133bab;
      lVar1 = param_1 + 0x490;
    }
    FUN_140133b22(lVar1);
  }
  else if (*(char *)(param_1 + 0x988) != '\0') {
    return;
  }
LAB_140133bab:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


