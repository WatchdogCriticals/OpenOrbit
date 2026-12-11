// FUN_14011bd36 @ 14011bd36 size=95

void FUN_14011bd36(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0xd78) == '\x03') {
    if (*(char *)(param_1 + 0xd70) == '\x03') {
      lVar1 = param_1 + 0x9a8;
    }
    else {
      if (*(char *)(param_1 + 0xd70) != '\0') goto LAB_14011bd79;
      lVar1 = param_1 + 0x5e0;
    }
    FUN_14011bccc(lVar1);
  }
  else if (*(char *)(param_1 + 0xd78) != '\0') {
    return;
  }
LAB_14011bd79:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


