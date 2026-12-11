// FUN_140180462 @ 140180462 size=64

void FUN_140180462(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x8a0) == '\x03') {
    FUN_140180432(param_1);
    lVar1 = 0x770;
  }
  else {
    lVar1 = 0x808;
    if (*(char *)(param_1 + 0x8a0) != '\0') {
      return;
    }
  }
  FUN_14007ea27(param_1 + lVar1);
  return;
}


