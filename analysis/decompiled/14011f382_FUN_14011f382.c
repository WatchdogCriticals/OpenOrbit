// FUN_14011f382 @ 14011f382 size=95

void FUN_14011f382(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x8f8) == '\x03') {
    if (*(char *)(param_1 + 0x8f0) == '\x03') {
      lVar1 = param_1 + 0x6a8;
    }
    else {
      if (*(char *)(param_1 + 0x8f0) != '\0') goto LAB_14011f3c5;
      lVar1 = param_1 + 0x460;
    }
    FUN_14011f338(lVar1);
  }
  else if (*(char *)(param_1 + 0x8f8) != '\0') {
    return;
  }
LAB_14011f3c5:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


