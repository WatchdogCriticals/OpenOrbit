// FUN_1400def80 @ 1400def80 size=95

void FUN_1400def80(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x2238) == '\x03') {
    if (*(char *)(param_1 + 0x2210) == '\x03') {
      lVar1 = param_1 + 0x1760;
    }
    else {
      if (*(char *)(param_1 + 0x2210) != '\0') goto LAB_1400defc3;
      lVar1 = param_1 + 0xcb0;
    }
    FUN_1400dee96(lVar1);
  }
  else if (*(char *)(param_1 + 0x2238) != '\0') {
    return;
  }
LAB_1400defc3:
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x2220);
  return;
}


