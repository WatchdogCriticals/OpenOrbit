// FUN_14032a110 @ 14032a110 size=111

void FUN_14032a110(longlong *param_1)

{
  if (*param_1 != -1) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
  }
  if (param_1[3] != -1) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  if ((ulonglong)param_1[6] < 0xfffffffffffffffe) {
    FUN_1400011d8(param_1[6],param_1[7],1,1);
    return;
  }
  return;
}


