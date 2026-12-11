// FUN_1403eb621 @ 1403eb621 size=839

void FUN_1403eb621(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  ulonglong local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  undefined8 local_a8;
  longlong *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  FUN_1403eb968(&local_d8);
  puVar12 = local_c8;
  puVar13 = local_d8;
  uVar7 = *param_5;
  plVar3 = (longlong *)param_5[1];
  puVar14 = (undefined8 *)param_5[2];
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar4 + 0xf0);
  if (*(char *)(lVar4 + 0x100) == '\0') {
    FUN_14046bdcd(puVar1,0);
  }
  puVar2 = local_d0 + (longlong)local_c8 * 3;
  plVar11 = plVar3 + (longlong)puVar14 * 2;
  local_108 = *puVar1;
  uStack_100 = *(undefined8 *)(lVar4 + 0xf8);
  uVar6 = local_108 + 1;
  *puVar1 = uVar6;
  local_118 = 0;
  uStack_110 = 0;
  local_128 = 0x40576b30;
  uStack_124 = 1;
  uStack_120 = 0;
  uStack_11c = 0;
  if (local_c8 < puVar14) {
    puVar14 = local_c8;
  }
  if (puVar14 != (undefined8 *)0x0) {
    uVar6 = (ulonglong)puVar14;
    FUN_140488005(&local_128,puVar14,&local_108);
  }
  local_d8 = local_d0;
  local_c8 = puVar13;
  local_98 = 0;
  uStack_90 = 0;
  local_c0 = puVar2;
  local_b8 = plVar3;
  local_b0 = plVar3;
  local_a8 = uVar7;
  local_a0 = plVar11;
  if (puVar14 != (undefined8 *)0x0) {
    puVar8 = local_d0;
    plVar10 = plVar3;
    puVar13 = local_d0;
    plVar15 = plVar3;
    do {
      if (puVar8 == puVar2) {
        uVar9 = 0xffffffffffffffff;
        puVar8 = puVar2;
      }
      else {
        puVar13 = puVar8 + 3;
        uVar9 = *puVar8;
        local_f8 = puVar8[1];
        uStack_f0 = puVar8[2];
        puVar8 = puVar13;
      }
      local_58 = (undefined4)local_f8;
      uStack_54 = local_f8._4_4_;
      uStack_50 = (undefined4)uStack_f0;
      uStack_4c = uStack_f0._4_4_;
      if (plVar10 == plVar11) {
        local_70 = 0xfffffffffffffffe;
        plVar10 = plVar11;
      }
      else {
        plVar15 = plVar10 + 2;
        lVar4 = *plVar10;
        if (lVar4 == 0) {
          local_70 = 0xffffffffffffffff;
          puVar12 = (undefined8 *)0x0;
          plVar10 = plVar15;
        }
        else {
          puVar12 = (undefined8 *)plVar10[1];
          if ((longlong)puVar12 < 0) {
            uVar7 = 0;
LAB_1403eb92c:
            FUN_14046a627(uVar7);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          if (puVar12 == (undefined8 *)0x0) {
            uVar6 = 1;
            local_70 = 0;
            puVar12 = (undefined8 *)0x0;
            plVar10 = plVar15;
          }
          else {
            uVar6 = FUN_140361f10(0,puVar12);
            if (uVar6 == 0) {
              uVar7 = 1;
              goto LAB_1403eb92c;
            }
            FUN_140469a10(uVar6,lVar4,puVar12);
            plVar10 = plVar15;
            local_70 = (ulonglong)puVar12;
          }
        }
      }
      local_80 = local_58;
      uStack_7c = uStack_54;
      uStack_78 = uStack_50;
      uStack_74 = uStack_4c;
      local_88 = uVar9;
      local_68 = uVar6;
      local_60 = (ulonglong)puVar12;
      FUN_1403eb2a3(&local_f8,&local_128,&local_88,&local_70,plVar15);
      if (local_f8 < 0xfffffffffffffffe) {
        FUN_1400011d8(local_f8,uStack_f0,1,1);
      }
      puVar14 = (undefined8 *)((longlong)puVar14 - 1);
    } while (puVar14 != (undefined8 *)0x0);
    local_d0 = puVar13;
    local_b0 = plVar15;
  }
  FUN_1403eb565(&local_d8);
  FUN_1400011d8(uVar7,plVar3,8,0x10);
  param_1[7] = local_108;
  param_1[8] = uStack_100;
  param_1[5] = local_118;
  param_1[6] = uStack_110;
  param_1[3] = CONCAT44(uStack_124,local_128);
  param_1[4] = CONCAT44(uStack_11c,uStack_120);
  param_1[2] = param_4[2];
  uVar7 = param_4[1];
  *param_1 = *param_4;
  param_1[1] = uVar7;
  return;
}


