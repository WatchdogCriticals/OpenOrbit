// FUN_140237cc4 @ 140237cc4 size=201

void FUN_140237cc4(longlong *param_1)

{
  longlong lVar1;
  
  if (*param_1 != -1) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
  }
  if (param_1[3] != -1) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  if (param_1[6] != -1) {
    FUN_1400011d8(param_1[6],param_1[7],1,1);
  }
  lVar1 = param_1[0xc];
  if ((lVar1 != -3) && (lVar1 != -2 && -0x7fffffffffffffef < lVar1)) {
    FUN_1402502bc(param_1 + 0xc);
  }
  if (*(uint *)(param_1 + 0x2f) < 0xfffffffe) {
    FUN_140119aaf(param_1 + 0x2f);
  }
  if (param_1[9] == -1) {
    return;
  }
  FUN_14023c2ff(param_1 + 9);
  return;
}


