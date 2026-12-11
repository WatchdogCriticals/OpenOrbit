// FUN_1400bacf8 @ 1400bacf8 size=95

void FUN_1400bacf8(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x550) == '\x03') {
    if (*(char *)(param_1 + 0x548) == '\x03') {
      lVar1 = param_1 + 0x438;
    }
    else {
      if (*(char *)(param_1 + 0x548) != '\0') goto LAB_1400bad3b;
      lVar1 = param_1 + 0x328;
    }
    FUN_1400bac7b(lVar1);
  }
  else if (*(char *)(param_1 + 0x550) != '\0') {
    return;
  }
LAB_1400bad3b:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


