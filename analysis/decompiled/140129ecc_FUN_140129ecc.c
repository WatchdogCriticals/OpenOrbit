// FUN_140129ecc @ 140129ecc size=95

void FUN_140129ecc(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x8f8) == '\x03') {
    if (*(char *)(param_1 + 0x8f0) == '\x03') {
      lVar1 = param_1 + 0x6a8;
    }
    else {
      if (*(char *)(param_1 + 0x8f0) != '\0') goto LAB_140129f0f;
      lVar1 = param_1 + 0x460;
    }
    FUN_140145d46(lVar1);
  }
  else if (*(char *)(param_1 + 0x8f8) != '\0') {
    return;
  }
LAB_140129f0f:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


