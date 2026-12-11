// FUN_14019979e @ 14019979e size=136

ulonglong FUN_14019979e(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  ulonglong uVar2;
  longlong local_58 [7];
  
  cVar1 = FUN_140198e84(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),*(undefined1 *)(param_1 + 0x98))
                        & 0xffffffff);
  uVar2 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      FUN_140199109(local_58,*(undefined8 *)(param_1 + 0x88));
      if (local_58[0] != -1) {
        FUN_1400827b6(local_58);
      }
    }
    else {
      FUN_140199464(*(undefined8 *)(param_1 + 0x88),param_2);
      uVar2 = 0;
    }
  }
  return uVar2 & 0xffffffff;
}


