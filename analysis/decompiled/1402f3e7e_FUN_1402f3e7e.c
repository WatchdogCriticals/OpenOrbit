// FUN_1402f3e7e @ 1402f3e7e size=852

void FUN_1402f3e7e(uint *param_1,int *param_2,undefined1 *param_3,ulonglong param_4)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  byte *pbVar5;
  uint *puVar6;
  int *piVar7;
  ulonglong uVar8;
  uint *puVar9;
  int *piVar10;
  byte *pbVar11;
  bool bVar12;
  undefined1 local_309;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  uint local_288 [4];
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined8 local_264;
  undefined8 uStack_25c;
  undefined8 local_254;
  undefined8 uStack_24c;
  int local_238 [4];
  int local_228;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  undefined8 local_214;
  undefined8 uStack_20c;
  undefined8 local_204;
  undefined8 uStack_1fc;
  ulonglong local_1f0 [3];
  uint local_1d8;
  uint local_1d4;
  undefined8 local_1d0;
  undefined1 local_1c8 [56];
  int *local_190;
  ulonglong local_188;
  uint local_180;
  int local_17c [17];
  int *local_138;
  ulonglong local_130;
  undefined1 local_120 [64];
  undefined1 local_e0 [160];
  
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  if (*param_2 != 1) {
    local_254 = *(undefined8 *)(param_2 + 0xe);
    uStack_24c = *(undefined8 *)(param_2 + 0x10);
    local_264 = *(undefined8 *)(param_2 + 10);
    uStack_25c = *(undefined8 *)(param_2 + 0xc);
    uStack_274 = (undefined4)*(undefined8 *)(param_2 + 6);
    uStack_270 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20);
    uStack_26c = (undefined4)*(undefined8 *)(param_2 + 8);
    uStack_268 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 8) >> 0x20);
    local_288[1] = (uint)*(undefined8 *)(param_2 + 2);
    local_288[2] = (uint)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
    local_288[3] = (uint)*(undefined8 *)(param_2 + 4);
    local_278 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
    local_238[1] = param_2[2];
    local_238[2] = param_2[3];
    local_238[3] = param_2[4];
    local_228 = param_2[5];
    iStack_224 = param_2[6];
    iStack_220 = param_2[7];
    iStack_21c = param_2[8];
    iStack_218 = param_2[9];
    local_214 = *(undefined8 *)(param_2 + 10);
    uStack_20c = *(undefined8 *)(param_2 + 0xc);
    local_204 = *(undefined8 *)(param_2 + 0xe);
    uStack_1fc = *(undefined8 *)(param_2 + 0x10);
  }
  else {
    local_278 = (undefined4)*(undefined8 *)(param_2 + 5);
    uStack_274 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 5) >> 0x20);
    uStack_270 = (undefined4)*(undefined8 *)(param_2 + 7);
    uStack_26c = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 7) >> 0x20);
    local_288[0] = (uint)*(undefined8 *)(param_2 + 1);
    local_288[1] = (uint)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
    local_288[2] = (uint)*(undefined8 *)(param_2 + 3);
    local_288[3] = (uint)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x20);
    local_238[0] = param_2[1];
    local_238[1] = param_2[2];
    local_238[2] = param_2[3];
    local_238[3] = param_2[4];
    local_228 = param_2[5];
    iStack_224 = param_2[6];
    iStack_220 = param_2[7];
    iStack_21c = param_2[8];
  }
  local_1d8 = (uint)(*param_2 == 1);
  puVar6 = local_288;
  puVar9 = &local_1d4;
  for (lVar4 = 0x11; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  local_190 = param_2;
  local_188 = 0;
  local_180 = local_1d8;
  piVar7 = local_238;
  piVar10 = local_17c;
  for (lVar4 = 0x11; lVar4 != 0; lVar4 = lVar4 + -1) {
    *piVar10 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar10 = piVar10 + 1;
  }
  local_138 = param_2;
  local_130 = 0;
  uVar8 = (ulonglong)*(byte *)((longlong)param_2 + 0x5a);
  if (uVar8 < param_4) {
    FUN_1402f3c03(&local_308,param_2,param_3,param_4);
    if (CONCAT44(uStack_304,local_308) == 0) goto LAB_1402f41a7;
    param_3 = local_120;
    param_4 = (ulonglong)*(byte *)(CONCAT44(uStack_304,local_308) + 0x59);
    local_298 = 0x36363636;
    uStack_294 = 0x36363636;
    uStack_290 = 0x36363636;
    uStack_28c = 0x36363636;
    local_2a8 = 0x36363636;
    uStack_2a4 = 0x36363636;
    uStack_2a0 = 0x36363636;
    uStack_29c = 0x36363636;
    local_2b8 = 0x36363636;
    uStack_2b4 = 0x36363636;
    uStack_2b0 = 0x36363636;
    uStack_2ac = 0x36363636;
    local_2c8 = 0x36363636;
    uStack_2c4 = 0x36363636;
    uStack_2c0 = 0x36363636;
    uStack_2bc = 0x36363636;
    local_2d8 = 0x36363636;
    uStack_2d4 = 0x36363636;
    uStack_2d0 = 0x36363636;
    uStack_2cc = 0x36363636;
    local_2e8 = 0x36363636;
    uStack_2e4 = 0x36363636;
    uStack_2e0 = 0x36363636;
    uStack_2dc = 0x36363636;
    local_2f8 = 0x36363636;
    uStack_2f4 = 0x36363636;
    uStack_2f0 = 0x36363636;
    uStack_2ec = 0x36363636;
    local_308 = 0x36363636;
    uStack_304 = 0x36363636;
    uStack_300 = 0x36363636;
    uStack_2fc = 0x36363636;
    pbVar5 = (byte *)((longlong)local_288 + (uVar8 - 0x80));
LAB_1402f409c:
    uStack_28c = 0x36363636;
    uStack_290 = 0x36363636;
    uStack_294 = 0x36363636;
    local_298 = 0x36363636;
    uStack_29c = 0x36363636;
    uStack_2a0 = 0x36363636;
    uStack_2a4 = 0x36363636;
    local_2a8 = 0x36363636;
    uStack_2ac = 0x36363636;
    uStack_2b0 = 0x36363636;
    uStack_2b4 = 0x36363636;
    local_2b8 = 0x36363636;
    uStack_2bc = 0x36363636;
    uStack_2c0 = 0x36363636;
    uStack_2c4 = 0x36363636;
    local_2c8 = 0x36363636;
    uStack_2cc = 0x36363636;
    uStack_2d0 = 0x36363636;
    uStack_2d4 = 0x36363636;
    local_2d8 = 0x36363636;
    uStack_2dc = 0x36363636;
    uStack_2e0 = 0x36363636;
    uStack_2e4 = 0x36363636;
    local_2e8 = 0x36363636;
    uStack_2ec = 0x36363636;
    uStack_2f0 = 0x36363636;
    uStack_2f4 = 0x36363636;
    local_2f8 = 0x36363636;
    uStack_2fc = 0x36363636;
    uStack_300 = 0x36363636;
    uStack_304 = 0x36363636;
    local_308 = 0x36363636;
    uVar3 = 0;
    do {
      pbVar11 = (byte *)((longlong)local_288 + (uVar3 - 0x80));
      *pbVar11 = *pbVar11 ^ param_3[uVar3];
      uVar3 = uVar3 + 1;
    } while (param_4 != uVar3);
  }
  else {
    local_298 = 0x36363636;
    uStack_294 = 0x36363636;
    uStack_290 = 0x36363636;
    uStack_28c = 0x36363636;
    local_2a8 = 0x36363636;
    uStack_2a4 = 0x36363636;
    uStack_2a0 = 0x36363636;
    uStack_29c = 0x36363636;
    local_2b8 = 0x36363636;
    uStack_2b4 = 0x36363636;
    uStack_2b0 = 0x36363636;
    uStack_2ac = 0x36363636;
    local_2c8 = 0x36363636;
    uStack_2c4 = 0x36363636;
    uStack_2c0 = 0x36363636;
    uStack_2bc = 0x36363636;
    local_2d8 = 0x36363636;
    uStack_2d4 = 0x36363636;
    uStack_2d0 = 0x36363636;
    uStack_2cc = 0x36363636;
    local_2e8 = 0x36363636;
    uStack_2e4 = 0x36363636;
    uStack_2e0 = 0x36363636;
    uStack_2dc = 0x36363636;
    local_2f8 = 0x36363636;
    uStack_2f4 = 0x36363636;
    uStack_2f0 = 0x36363636;
    uStack_2ec = 0x36363636;
    local_308 = 0x36363636;
    uStack_304 = 0x36363636;
    uStack_300 = 0x36363636;
    uStack_2fc = 0x36363636;
    pbVar5 = (byte *)((longlong)local_288 + (uVar8 - 0x80));
    if (param_4 != 0) goto LAB_1402f409c;
  }
  pbVar11 = (byte *)&local_308;
  (**(code **)(param_2 + 0x12))(local_1f0,&local_1d8,pbVar11,uVar8);
  uVar3 = 0xffffffffffffffff;
  if (!CARRY8(local_188,local_1f0[0])) {
    uVar3 = local_188 + local_1f0[0];
  }
  local_188 = uVar3;
  do {
    *pbVar11 = *pbVar11 ^ 0x6a;
    pbVar11 = pbVar11 + 1;
  } while (pbVar11 != pbVar5);
  (**(code **)(local_138 + 0x12))(local_1f0,&local_180,&local_308,uVar8);
  uVar2 = local_1d8;
  bVar12 = CARRY8(local_130,local_1f0[0]);
  local_1f0[0] = local_130 + local_1f0[0];
  local_130 = 0xffffffffffffffff;
  if (!bVar12) {
    local_130 = local_1f0[0];
  }
  FUN_140469a10(local_e0,local_1c8,0xa0);
  if (uVar2 != 2) {
    param_1[1] = local_1d4;
    *(undefined8 *)(param_1 + 2) = local_1d0;
    FUN_140469a10(param_1 + 4,local_e0,0xa0);
    *param_1 = uVar2;
    return;
  }
LAB_1402f41a7:
  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_309,&DAT_14054da40,
                &PTR_s____cargo_registry_src_index_crat_14054dda8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


