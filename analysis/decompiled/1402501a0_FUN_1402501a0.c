// FUN_1402501a0 @ 1402501a0 size=120

void FUN_1402501a0(undefined8 *param_1)

{
  if (param_1[3] != -1) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  if (*(int *)(param_1 + 10) != -1) {
    FUN_140119aaf(param_1 + 10);
  }
  if (param_1[6] == -1) {
    return;
  }
  FUN_1400011d8(param_1[6],param_1[7],1,1);
  return;
}


