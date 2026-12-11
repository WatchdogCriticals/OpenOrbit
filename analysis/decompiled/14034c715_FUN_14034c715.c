// FUN_14034c715 @ 14034c715 size=218

ulonglong FUN_14034c715(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  byte *pbVar2;
  ulonglong uVar3;
  byte *pbVar4;
  longlong lVar5;
  ulonglong local_28;
  
  if (param_2 == 0) {
    local_28 = 0xffffffffffffffff;
  }
  else if (param_2 < 9) {
    local_28 = 0;
    FUN_140469a10(&local_28,param_1,param_2);
  }
  else {
    if (param_2 >> 0x38 != 0) {
      FUN_14046bfb0("internal error: entered unreachable code: please refrain from storing >64 petabytes of text in semver version~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\semver-1.0.28\\src\\identifier.rs"
                    ,0xdb,&DAT_140557818);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar5 = 0x3f;
    if (param_2 != 0) {
      for (; param_2 >> lVar5 == 0; lVar5 = lVar5 + -1) {
      }
    }
    lVar5 = ((uint)(byte)(0x46 - ((byte)lVar5 ^ 0x3f)) * 0x93 >> 10) + param_2;
    pbVar2 = (byte *)FUN_140361f10(0,lVar5);
    if (pbVar2 == (byte *)0x0) {
      FUN_14046a644(2,lVar5);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar3 = param_2;
    pbVar4 = pbVar2;
    do {
      *pbVar4 = (byte)uVar3 | 0x80;
      uVar3 = uVar3 >> 7;
      pbVar4 = pbVar4 + 1;
    } while (uVar3 != 0);
    FUN_140469a10(pbVar4,param_1,param_2);
    local_28 = (ulonglong)pbVar2 >> 1 | 0x8000000000000000;
  }
  return local_28;
}


