// FUN_14031e554 @ 14031e554 size=65

void FUN_14031e554(char *param_1)

{
  longlong lVar1;
  
  if (*param_1 == '\0') {
    lVar1 = 0;
    do {
      param_1[lVar1 + 0x10] = '\0';
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x20);
  }
  else if (*param_1 == '\x01') {
    lVar1 = 0;
    do {
      param_1[lVar1 + 0x10] = '\0';
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x20);
  }
  else {
    lVar1 = 0;
    do {
      param_1[lVar1 + 0x10] = '\0';
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x20);
  }
  return;
}


