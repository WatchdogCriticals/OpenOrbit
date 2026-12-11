// FUN_14010f7c3 @ 14010f7c3 size=95

void FUN_14010f7c3(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x10d8) == '\x03') {
    if (*(char *)(param_1 + 0x10d0) == '\x03') {
      lVar1 = param_1 + 0xbe8;
    }
    else {
      if (*(char *)(param_1 + 0x10d0) != '\0') goto LAB_14010f806;
      lVar1 = param_1 + 0x700;
    }
    FUN_14010f793(lVar1);
  }
  else if (*(char *)(param_1 + 0x10d8) != '\0') {
    return;
  }
LAB_14010f806:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


