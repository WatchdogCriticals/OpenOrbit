// FUN_140250218 @ 140250218 size=164

void FUN_140250218(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1[6] != -1) {
    FUN_1400011d8(param_1[6],param_1[7],1,1);
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  lVar1 = param_1[4];
  lVar3 = param_1[5];
  if (lVar3 != 0) {
    lVar2 = lVar1;
    do {
      FUN_140250089(lVar2);
      lVar2 = lVar2 + 0x130;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  FUN_1400011d8(param_1[3],lVar1,8,0x130);
  if (*(uint *)(param_1 + 9) < 0xfffffffe) {
    FUN_140119aaf(param_1 + 9);
    return;
  }
  return;
}


