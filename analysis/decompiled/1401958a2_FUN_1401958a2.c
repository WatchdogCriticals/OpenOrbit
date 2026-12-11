// FUN_1401958a2 @ 1401958a2 size=95

void FUN_1401958a2(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x5e0) == '\x03') {
    if (*(char *)(param_1 + 0x5d8) == '\x03') {
      lVar1 = param_1 + 0x498;
    }
    else {
      if (*(char *)(param_1 + 0x5d8) != '\0') goto LAB_1401958e5;
      lVar1 = param_1 + 0x358;
    }
    FUN_140195851(lVar1);
  }
  else if (*(char *)(param_1 + 0x5e0) != '\0') {
    return;
  }
LAB_1401958e5:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


