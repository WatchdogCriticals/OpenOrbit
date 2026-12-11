// FUN_14038b23a @ 14038b23a size=193

void FUN_14038b23a(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 *local_30;
  undefined4 **local_28;
  
  iVar1 = FUN_14038b1b1(0x20);
  iVar2 = FUN_14038b1b1(0x5c,param_2);
  if (DAT_1405c94d8 != 0) {
    local_28 = &local_30;
    local_30 = &DAT_1405c94c8;
    FUN_14047eb60(&DAT_1405c94d8,1,&local_28,&DAT_14055cd58,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  iVar3 = 0;
  if (21999 < DAT_1405c94d4) {
    fVar5 = (float)roundf((float)param_2 / 96.0);
    iVar4 = 0x7fffffff;
    if (fVar5 <= 2.1474835e+09) {
      iVar4 = (int)fVar5;
    }
    iVar3 = 0;
    if (!NAN(fVar5)) {
      iVar3 = iVar4;
    }
  }
  iVar2 = iVar2 + iVar1;
  *param_1 = iVar2;
  param_1[1] = iVar3;
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  return;
}


