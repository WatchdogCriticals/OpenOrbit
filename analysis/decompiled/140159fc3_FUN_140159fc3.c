// FUN_140159fc3 @ 140159fc3 size=95

void FUN_140159fc3(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0xc58) == '\x03') {
    if (*(char *)(param_1 + 0xc50) == '\x03') {
      lVar1 = param_1 + 0x8e8;
    }
    else {
      if (*(char *)(param_1 + 0xc50) != '\0') goto LAB_14015a006;
      lVar1 = param_1 + 0x580;
    }
    FUN_140159f93(lVar1);
  }
  else if (*(char *)(param_1 + 0xc58) != '\0') {
    return;
  }
LAB_14015a006:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


