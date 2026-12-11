// FUN_1403046f9 @ 1403046f9 size=204

void FUN_1403046f9(longlong *param_1)

{
  if (*param_1 != -1) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
  }
  if (param_1[3] != -1) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  if (param_1[6] != -1) {
    FUN_1400011d8(param_1[6],param_1[7],1,1);
  }
  if ((ulonglong)param_1[0xd] < 0xfffffffffffffffe) {
    FUN_1400011d8(param_1[0xd],param_1[0xe],1,1);
  }
  if ((ulonglong)param_1[0x10] < 0xfffffffffffffffe) {
    FUN_1400011d8(param_1[0x10],param_1[0x11],1,1);
  }
  if (param_1[10] != -1) {
    FUN_140304144(param_1 + 10);
  }
  FUN_1403049eb(param_1 + 0x13);
  return;
}


