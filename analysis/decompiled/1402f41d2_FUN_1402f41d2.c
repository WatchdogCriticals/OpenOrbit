// FUN_1402f41d2 @ 1402f41d2 size=520

void FUN_1402f41d2(longlong *param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 local_349;
  undefined4 local_348 [4];
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined8 local_324;
  undefined8 uStack_31c;
  undefined8 local_314;
  undefined8 uStack_30c;
  longlong local_300;
  longlong local_2f8;
  longlong lStack_2f0;
  longlong local_2e8;
  longlong lStack_2e0;
  longlong local_2d8;
  longlong lStack_2d0;
  longlong local_2c8;
  longlong lStack_2c0;
  int local_2b8 [4];
  int local_2a8;
  int iStack_2a4;
  int iStack_2a0;
  int iStack_29c;
  int iStack_298;
  undefined8 local_294;
  undefined8 uStack_28c;
  undefined8 local_284;
  undefined8 uStack_27c;
  uint local_180;
  undefined4 local_17c [17];
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_128 [136];
  uint local_a0;
  int local_9c [17];
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  if (*param_2 != 1) {
    local_314 = *(undefined8 *)(param_2 + 0xe);
    uStack_30c = *(undefined8 *)(param_2 + 0x10);
    local_324 = *(undefined8 *)(param_2 + 10);
    uStack_31c = *(undefined8 *)(param_2 + 0xc);
    uStack_334 = (undefined4)*(undefined8 *)(param_2 + 6);
    uStack_330 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20);
    uStack_32c = (undefined4)*(undefined8 *)(param_2 + 8);
    uStack_328 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 8) >> 0x20);
    local_348[1] = (undefined4)*(undefined8 *)(param_2 + 2);
    local_348[2] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
    local_348[3] = (undefined4)*(undefined8 *)(param_2 + 4);
    local_338 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
  }
  else {
    local_338 = (undefined4)*(undefined8 *)(param_2 + 5);
    uStack_334 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 5) >> 0x20);
    uStack_330 = (undefined4)*(undefined8 *)(param_2 + 7);
    uStack_32c = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 7) >> 0x20);
    local_348[0] = (undefined4)*(undefined8 *)(param_2 + 1);
    local_348[1] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
    local_348[2] = (undefined4)*(undefined8 *)(param_2 + 3);
    local_348[3] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x20);
  }
  uVar2 = *(undefined8 *)(param_2 + 0x12);
  uVar3 = *(undefined8 *)(param_2 + 0x14);
  iVar1 = param_2[0x16];
  if (iVar1 != 1) {
    local_284 = *(undefined8 *)(param_2 + 0x24);
    uStack_27c = *(undefined8 *)(param_2 + 0x26);
    local_294 = *(undefined8 *)(param_2 + 0x20);
    uStack_28c = *(undefined8 *)(param_2 + 0x22);
    iStack_2a4 = param_2[0x1c];
    iStack_2a0 = param_2[0x1d];
    iStack_29c = param_2[0x1e];
    iStack_298 = param_2[0x1f];
    local_2b8[1] = param_2[0x18];
    local_2b8[2] = param_2[0x19];
    local_2b8[3] = param_2[0x1a];
    local_2a8 = param_2[0x1b];
  }
  else {
    local_2a8 = param_2[0x1b];
    iStack_2a4 = param_2[0x1c];
    iStack_2a0 = param_2[0x1d];
    iStack_29c = param_2[0x1e];
    local_2b8[0] = param_2[0x17];
    local_2b8[1] = param_2[0x18];
    local_2b8[2] = param_2[0x19];
    local_2b8[3] = param_2[0x1a];
  }
  uVar5 = *(undefined8 *)(param_2 + 0x28);
  uVar6 = *(undefined8 *)(param_2 + 0x2a);
  local_180 = (uint)(*param_2 == 1);
  puVar8 = local_348;
  puVar10 = local_17c;
  for (lVar7 = 0x11; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  local_138 = uVar2;
  local_130 = uVar3;
  FUN_14046a0b0(local_128,0,0x88);
  local_a0 = (uint)(iVar1 == 1);
  piVar9 = local_2b8;
  piVar11 = local_9c;
  for (lVar7 = 0x11; lVar7 != 0; lVar7 = lVar7 + -1) {
    *piVar11 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar11 = piVar11 + 1;
  }
  local_58 = uVar5;
  uStack_50 = uVar6;
  FUN_1402e9f84(&local_180,param_3,param_4);
  FUN_140469a10(local_2b8,&local_180,0x138);
  FUN_1402f43da(&local_300,local_2b8);
  if (local_300 == 0) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_349,&DAT_14054da40,
                  &PTR_s____cargo_registry_src_index_crat_14054e198);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  param_1[7] = local_2c8;
  param_1[8] = lStack_2c0;
  param_1[5] = local_2d8;
  param_1[6] = lStack_2d0;
  param_1[3] = local_2e8;
  param_1[4] = lStack_2e0;
  param_1[1] = local_2f8;
  param_1[2] = lStack_2f0;
  *param_1 = local_300;
  return;
}


