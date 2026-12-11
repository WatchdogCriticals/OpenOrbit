// FUN_14006e4f9 @ 14006e4f9 size=126

void FUN_14006e4f9(longlong *param_1)

{
  if (*param_1 != -1) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
  }
  if (param_1[3] != -1) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  if ((longlong *)param_1[10] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[10] + 0x10))();
  }
  if (param_1[7] == -1) {
    return;
  }
  FUN_1400011d8(param_1[7],param_1[8],1,1);
  return;
}


