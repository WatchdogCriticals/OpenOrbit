// FUN_1400e99d3 @ 1400e99d3 size=95

void FUN_1400e99d3(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0xd48) == '\x03') {
    if (*(char *)(param_1 + 0xd40) == '\x03') {
      lVar1 = param_1 + 0x988;
    }
    else {
      if (*(char *)(param_1 + 0xd40) != '\0') goto LAB_1400e9a16;
      lVar1 = param_1 + 0x5d0;
    }
    FUN_1400e9981(lVar1);
  }
  else if (*(char *)(param_1 + 0xd48) != '\0') {
    return;
  }
LAB_1400e9a16:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


