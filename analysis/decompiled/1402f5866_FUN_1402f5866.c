// FUN_1402f5866 @ 1402f5866 size=1172

bool FUN_1402f5866(int *param_1,undefined8 *param_2,longlong param_3,longlong param_4,
                  ulonglong param_5,ulonglong param_6)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  char local_3b5;
  uint local_3b4;
  char local_3a8;
  char local_3a4;
  undefined4 local_348 [4];
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  int local_324;
  int iStack_320;
  int iStack_31c;
  int iStack_318;
  int local_314;
  int iStack_310;
  int iStack_30c;
  int iStack_308;
  undefined4 local_2f8 [4];
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined8 local_2d4;
  undefined8 uStack_2cc;
  undefined8 local_2c4;
  undefined8 uStack_2bc;
  uint local_2b0;
  undefined4 local_2ac [17];
  longlong local_268;
  undefined8 local_260;
  undefined1 local_258 [136];
  uint local_1d0;
  int local_1cc [17];
  undefined8 local_188;
  undefined8 local_180;
  int local_178 [4];
  int local_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined8 local_154;
  undefined8 uStack_14c;
  undefined8 local_144;
  undefined8 uStack_13c;
  
  if (param_5 == param_6) {
    iVar3 = *param_1;
    if (iVar3 != 1) {
      local_314 = param_1[0xe];
      iStack_310 = param_1[0xf];
      iStack_30c = param_1[0x10];
      iStack_308 = param_1[0x11];
      local_324 = param_1[10];
      iStack_320 = param_1[0xb];
      iStack_31c = param_1[0xc];
      iStack_318 = param_1[0xd];
      uStack_334 = (undefined4)*(undefined8 *)(param_1 + 6);
      uStack_330 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 6) >> 0x20);
      uStack_32c = (undefined4)*(undefined8 *)(param_1 + 8);
      uStack_328 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20);
      local_348[1] = (undefined4)*(undefined8 *)(param_1 + 2);
      local_348[2] = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20);
      local_348[3] = (undefined4)*(undefined8 *)(param_1 + 4);
      local_338 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 4) >> 0x20);
    }
    else {
      local_338 = (undefined4)*(undefined8 *)(param_1 + 5);
      uStack_334 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 5) >> 0x20);
      uStack_330 = (undefined4)*(undefined8 *)(param_1 + 7);
      uStack_32c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 7) >> 0x20);
      local_348[0] = (undefined4)*(undefined8 *)(param_1 + 1);
      local_348[1] = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 1) >> 0x20);
      local_348[2] = (undefined4)*(undefined8 *)(param_1 + 3);
      local_348[3] = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 3) >> 0x20);
    }
    lVar5 = *(longlong *)(param_1 + 0x12);
    uVar6 = *(undefined8 *)(param_1 + 0x14);
    iVar4 = param_1[0x16];
    if (iVar4 != 1) {
      local_144 = *(undefined8 *)(param_1 + 0x24);
      uStack_13c = *(undefined8 *)(param_1 + 0x26);
      local_154 = *(undefined8 *)(param_1 + 0x20);
      uStack_14c = *(undefined8 *)(param_1 + 0x22);
      iStack_164 = param_1[0x1c];
      iStack_160 = param_1[0x1d];
      iStack_15c = param_1[0x1e];
      iStack_158 = param_1[0x1f];
      local_178[1] = param_1[0x18];
      local_178[2] = param_1[0x19];
      local_178[3] = param_1[0x1a];
      local_168 = param_1[0x1b];
    }
    else {
      local_168 = param_1[0x1b];
      iStack_164 = param_1[0x1c];
      iStack_160 = param_1[0x1d];
      iStack_15c = param_1[0x1e];
      local_178[0] = param_1[0x17];
      local_178[1] = param_1[0x18];
      local_178[2] = param_1[0x19];
      local_178[3] = param_1[0x1a];
    }
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    uVar8 = *(undefined8 *)(param_1 + 0x2a);
    local_2b0 = (uint)(iVar3 == 1);
    puVar13 = local_348;
    puVar15 = local_2ac;
    for (lVar11 = 0x11; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar15 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar15 = puVar15 + 1;
    }
    local_268 = lVar5;
    local_260 = uVar6;
    FUN_14046a0b0(local_258,0,0x88);
    local_1d0 = (uint)(iVar4 == 1);
    piVar14 = local_178;
    piVar16 = local_1cc;
    for (lVar11 = 0x11; lVar11 != 0; lVar11 = lVar11 + -1) {
      *piVar16 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar16 = piVar16 + 1;
    }
    local_3b5 = '\x01';
    uVar12 = param_5;
    local_188 = uVar7;
    local_180 = uVar8;
    while( true ) {
      if (param_3 != 0) {
        puVar10 = param_2;
        do {
          puVar1 = puVar10 + 2;
          FUN_1402e9f84(&local_2b0,*puVar10,puVar10[1]);
          puVar10 = puVar1;
        } while (puVar1 != param_2 + param_3 * 2);
      }
      local_178[0] = CONCAT31(local_178[0]._1_3_,local_3b5);
      FUN_1402e9f84(&local_2b0,local_178,1);
      FUN_140469a10(local_178,&local_2b0,0x138);
      FUN_1402f5733(local_348,local_178);
      bVar2 = *(byte *)(CONCAT44(local_348[1],local_348[0]) + 0x59);
      uVar17 = (ulonglong)bVar2;
      uVar18 = (ulonglong)*(byte *)(lVar5 + 0x59);
      if (uVar12 < uVar18) break;
      if (*(byte *)(lVar5 + 0x59) != bVar2) {
        FUN_14046c450(uVar18,uVar17,&PTR_s____cargo_registry_src_index_crat_14054e150);
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      FUN_140469a10(param_4,local_348 + 2,uVar18);
      if (uVar12 - uVar18 == 0) goto LAB_1402f5ca8;
      local_3a4 = (char)iVar3;
      if (local_3a4 == '\0') {
        local_2c4 = *(undefined8 *)(param_1 + 0xe);
        uStack_2bc = *(undefined8 *)(param_1 + 0x10);
        local_2d4 = *(undefined8 *)(param_1 + 10);
        uStack_2cc = *(undefined8 *)(param_1 + 0xc);
        uStack_2e4 = (undefined4)*(undefined8 *)(param_1 + 6);
        uStack_2e0 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 6) >> 0x20);
        uStack_2dc = (undefined4)*(undefined8 *)(param_1 + 8);
        uStack_2d8 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20);
        local_2f8[1] = (undefined4)*(undefined8 *)(param_1 + 2);
        local_2f8[2] = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20);
        local_2f8[3] = (undefined4)*(undefined8 *)(param_1 + 4);
        local_2e8 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 4) >> 0x20);
      }
      else {
        local_2e8 = (undefined4)*(undefined8 *)(param_1 + 5);
        uStack_2e4 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 5) >> 0x20);
        uStack_2e0 = (undefined4)*(undefined8 *)(param_1 + 7);
        uStack_2dc = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 7) >> 0x20);
        local_2f8[0] = (undefined4)*(undefined8 *)(param_1 + 1);
        local_2f8[1] = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 1) >> 0x20);
        local_2f8[2] = (undefined4)*(undefined8 *)(param_1 + 3);
        local_2f8[3] = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 3) >> 0x20);
      }
      local_3b4 = (uint)(local_3a4 != '\0');
      local_3a8 = (char)iVar4;
      if (local_3a8 == '\0') {
        local_144 = *(undefined8 *)(param_1 + 0x24);
        uStack_13c = *(undefined8 *)(param_1 + 0x26);
        local_154 = *(undefined8 *)(param_1 + 0x20);
        uStack_14c = *(undefined8 *)(param_1 + 0x22);
        iStack_164 = param_1[0x1c];
        iStack_160 = param_1[0x1d];
        iStack_15c = param_1[0x1e];
        iStack_158 = param_1[0x1f];
        local_178[1] = param_1[0x18];
        local_178[2] = param_1[0x19];
        local_178[3] = param_1[0x1a];
        local_168 = param_1[0x1b];
      }
      else {
        local_168 = param_1[0x1b];
        iStack_164 = param_1[0x1c];
        iStack_160 = param_1[0x1d];
        iStack_15c = param_1[0x1e];
        local_178[0] = param_1[0x17];
        local_178[1] = param_1[0x18];
        local_178[2] = param_1[0x19];
        local_178[3] = param_1[0x1a];
      }
      puVar13 = local_2f8;
      puVar15 = local_2ac;
      for (lVar11 = 0x11; lVar11 != 0; lVar11 = lVar11 + -1) {
        *puVar15 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar15 = puVar15 + 1;
      }
      FUN_14046a0b0(local_258,0,0x88);
      piVar14 = local_178;
      piVar16 = local_1cc;
      for (lVar11 = 0x11; lVar11 != 0; lVar11 = lVar11 + -1) {
        *piVar16 = *piVar14;
        piVar14 = piVar14 + 1;
        piVar16 = piVar16 + 1;
      }
      local_2b0 = local_3b4;
      local_1d0 = (uint)(local_3a8 != '\0');
      local_268 = lVar5;
      local_260 = uVar6;
      local_188 = uVar7;
      local_180 = uVar8;
      FUN_1402e9f84(&local_2b0,local_348 + 2,uVar17);
      local_3b5 = local_3b5 + '\x01';
      if (local_3b5 == '\0') {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14054e180);
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      param_4 = param_4 + uVar18;
      uVar12 = uVar12 - uVar18;
    }
    if (uVar17 < uVar12) {
      FUN_14046c060(0,uVar12,uVar17,&PTR_s____cargo_registry_src_index_crat_14054e168);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    FUN_140469a10(param_4,local_348 + 2,uVar12);
  }
LAB_1402f5ca8:
  return param_5 != param_6;
}


