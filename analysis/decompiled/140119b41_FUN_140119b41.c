// FUN_140119b41 @ 140119b41 size=95

void FUN_140119b41(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0xd78) == '\x03') {
    if (*(char *)(param_1 + 0xd70) == '\x03') {
      lVar1 = param_1 + 0x9a8;
    }
    else {
      if (*(char *)(param_1 + 0xd70) != '\0') goto LAB_140119b84;
      lVar1 = param_1 + 0x5e0;
    }
    FUN_140119ae0(lVar1);
  }
  else if (*(char *)(param_1 + 0xd78) != '\0') {
    return;
  }
LAB_140119b84:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


