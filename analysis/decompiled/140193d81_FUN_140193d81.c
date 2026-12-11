// FUN_140193d81 @ 140193d81 size=95

void FUN_140193d81(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x688) == '\x03') {
    if (*(char *)(param_1 + 0x680) == '\x03') {
      lVar1 = param_1 + 0x508;
    }
    else {
      if (*(char *)(param_1 + 0x680) != '\0') goto LAB_140193dc4;
      lVar1 = param_1 + 0x390;
    }
    FUN_140193d08(lVar1);
  }
  else if (*(char *)(param_1 + 0x688) != '\0') {
    return;
  }
LAB_140193dc4:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


