// FUN_1403edac0 @ 1403edac0 size=142

ulonglong FUN_1403edac0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  
  if (*param_1 == -1) {
    uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)param_1[1]);
  }
  else {
    lVar1 = param_1[1];
    lVar2 = param_1[2];
    lVar5 = FUN_140361f10(0,param_3);
    if (lVar5 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(lVar5,param_2,param_3);
    uVar4 = FUN_1403edb4e(lVar5,param_3,lVar1,lVar2);
    uVar6 = (ulonglong)uVar4;
    FUN_1400011d8(param_3,lVar5,1,1);
  }
  return (uVar6 ^ 1) & 0xffffffff;
}


