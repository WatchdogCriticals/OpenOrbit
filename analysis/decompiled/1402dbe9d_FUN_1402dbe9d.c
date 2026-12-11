// FUN_1402dbe9d @ 1402dbe9d size=191

void FUN_1402dbe9d(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if ((lVar1 == -1) || (lVar1 == -2)) {
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    return;
  }
  if (lVar1 == -3) {
    return;
  }
  FUN_1400011d8(lVar1,param_1[1],1,1);
  FUN_1400011d8(param_1[3],param_1[4],2,8);
  if (param_1[10] != -1) {
    FUN_1400011d8(param_1[10],param_1[0xb],1,1);
  }
  lVar1 = param_1[8];
  FUN_1403488bd(lVar1,param_1[9]);
  FUN_1400011d8(param_1[7],lVar1,8,0x20);
  return;
}


