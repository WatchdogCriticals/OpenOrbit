// FUN_14015cb41 @ 14015cb41 size=310

void FUN_14015cb41(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  int local_190 [90];
  
  lVar1 = *param_3;
  if (lVar1 == -1) {
    FUN_140469a10(param_1,param_2,0x168);
    return;
  }
  if (param_3[2] == 0) {
    FUN_140469a10(param_1,param_2,0x168);
    FUN_1400011d8(lVar1,param_3[1],1,1);
    return;
  }
  lVar2 = param_3[1];
  FUN_140087626(local_190,*(longlong *)(param_2 + 0x150) + 0x10,lVar2);
  local_1c8 = 0x800000000000001f;
  if (local_190[0] == -1) {
    param_1[7] = local_198;
    param_1[5] = local_1a8;
    param_1[6] = uStack_1a0;
    *(undefined4 *)(param_1 + 3) = local_1b8;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_1b4;
    *(undefined4 *)(param_1 + 4) = uStack_1b0;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_1ac;
    param_1[1] = 0x800000000000001f;
    param_1[2] = local_1c0;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_140469a10(param_1,local_190,0x168);
    FUN_1400827b6(&local_1c8);
  }
  FUN_1400011d8(lVar1,lVar2,1,1);
  FUN_140084d02(param_2);
  return;
}


