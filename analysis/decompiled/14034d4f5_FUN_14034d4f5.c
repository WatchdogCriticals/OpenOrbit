// FUN_14034d4f5 @ 14034d4f5 size=135

ulonglong FUN_14034d4f5(ulonglong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if ((longlong)param_1 < -1) {
    if ((short)*(ushort *)(param_1 * 2) < 0) {
      uVar2 = FUN_14047d0a6(param_1 * 2);
    }
    else {
      uVar2 = (ulonglong)(*(ushort *)(param_1 * 2) & 0x7f);
    }
    lVar3 = 0x3f;
    if (uVar2 != 0) {
      for (; uVar2 >> lVar3 == 0; lVar3 = lVar3 + -1) {
      }
    }
    lVar3 = ((uint)(byte)(0x46 - ((byte)lVar3 ^ 0x3f)) * 0x93 >> 10) + uVar2;
    uVar2 = FUN_140361f10(0,lVar3);
    if (uVar2 == 0) {
      FUN_14046a644(2,lVar3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(uVar2,param_1 * 2,lVar3);
    param_1 = uVar2 >> 1 | 0x8000000000000000;
  }
  return param_1;
}


