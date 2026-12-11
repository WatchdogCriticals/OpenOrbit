// FUN_1401d8fc8 @ 1401d8fc8 size=222

void FUN_1401d8fc8(longlong *param_1)

{
  longlong lVar1;
  
  if (*param_1 != -1) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
    if (param_1[9] != -1) {
      FUN_1400011d8(param_1[9],param_1[10],1,1);
    }
    lVar1 = param_1[4];
    FUN_140001290(lVar1,param_1[5]);
    FUN_1400011d8(param_1[3],lVar1,8,0x18);
    lVar1 = param_1[7];
    FUN_140001290(lVar1,param_1[8]);
    FUN_1400011d8(param_1[6],lVar1,8,0x18);
    FUN_1401dc717(param_1 + 0xc);
    FUN_1401dc717(param_1 + 0xf);
    if (param_1[0x12] != -1) {
      FUN_1400011d8(param_1[0x12],param_1[0x13],1,1);
      return;
    }
  }
  return;
}


