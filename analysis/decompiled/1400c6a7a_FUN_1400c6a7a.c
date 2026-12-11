// FUN_1400c6a7a @ 1400c6a7a size=104

void FUN_1400c6a7a(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != -1) {
    lVar2 = param_1[1];
    FUN_1400c6ae2(lVar2,param_1[2]);
    FUN_1400011d8(lVar1,lVar2,8,0x20);
    if (param_1[3] != -1) {
      FUN_1400011d8(param_1[3],param_1[4],1,1);
      return;
    }
  }
  return;
}


