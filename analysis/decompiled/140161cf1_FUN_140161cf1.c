// FUN_140161cf1 @ 140161cf1 size=95

void FUN_140161cf1(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x6d0) == '\x03') {
    if (*(char *)(param_1 + 0x6c8) == '\x03') {
      lVar1 = param_1 + 0x538;
    }
    else {
      if (*(char *)(param_1 + 0x6c8) != '\0') goto LAB_140161d34;
      lVar1 = param_1 + 0x3a8;
    }
    FUN_140161cab(lVar1);
  }
  else if (*(char *)(param_1 + 0x6d0) != '\0') {
    return;
  }
LAB_140161d34:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


