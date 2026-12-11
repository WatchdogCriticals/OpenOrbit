// FUN_14008b8ec @ 14008b8ec size=1617

void FUN_14008b8ec(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4,
                  undefined1 param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *plVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  byte *pbVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int iVar28;
  undefined8 local_1a8;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  longlong local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  iVar25 = (int)*(undefined8 *)(param_3 + 0x4d8);
  FUN_140004610(&local_150);
  plVar8 = (longlong *)param_2[0xc];
  LOCK();
  puVar1 = (uint *)(plVar8 + 2);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  uVar21 = 1;
  if (*(int *)(param_3 + 0x208) == -1) {
    uVar21 = 2;
    pbVar24 = (byte *)&local_f0;
    uVar5 = 0;
  }
  else {
    LOCK();
    piVar2 = (int *)(param_2[0xd] + 0x10);
    iVar25 = *piVar2;
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    uVar5 = *(undefined1 *)(param_3 + 0x3e2);
    pbVar24 = (byte *)&local_168;
  }
  local_168 = CONCAT44(local_168._4_4_,uVar21);
  local_f0 = 0;
  bVar6 = *pbVar24;
  iVar28 = 0;
  if ((bVar6 & 1) != 0) {
    iVar28 = iVar25;
  }
  FUN_140068fc8(&local_f0,uVar3,iVar28,param_2 + 0x13,param_2,param_3,param_4,param_5);
  local_98 = CONCAT44(uStack_ec,local_f0);
  local_168 = uStack_e8;
  uVar27 = local_168;
  uStack_160 = uStack_e0;
  uVar10 = uStack_160;
  local_158 = local_d8;
  local_168._0_4_ = (undefined4)uStack_e8;
  local_168._4_4_ = (undefined4)((ulonglong)uStack_e8 >> 0x20);
  uStack_160._0_4_ = (undefined4)uStack_e0;
  uStack_160._4_4_ = (undefined4)((ulonglong)uStack_e0 >> 0x20);
  local_168 = uVar27;
  uStack_160 = uVar10;
  if (local_98 == -1) {
    param_1[3] = local_d8;
    *(undefined4 *)(param_1 + 1) = (undefined4)local_168;
    *(undefined4 *)((longlong)param_1 + 0xc) = local_168._4_4_;
    *(undefined4 *)(param_1 + 2) = (undefined4)uStack_160;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_160._4_4_;
    *param_1 = 0xffffffffffffffff;
    FUN_1400011d8(local_150,uStack_148,1,1);
    return;
  }
  local_48 = local_a0;
  local_58 = local_b0;
  uStack_54 = uStack_ac;
  uStack_50 = uStack_a8;
  uStack_4c = uStack_a4;
  local_68 = local_c0;
  uStack_64 = uStack_bc;
  uStack_60 = uStack_b8;
  uStack_5c = uStack_b4;
  local_78 = local_d0;
  uStack_70 = uStack_c8;
  local_90 = (undefined4)local_168;
  uStack_8c = local_168._4_4_;
  uStack_88 = (undefined4)uStack_160;
  uStack_84 = uStack_160._4_4_;
  local_80 = local_d8;
  plVar9 = (longlong *)param_2[3];
  LOCK();
  lVar4 = *plVar9;
  *plVar9 = *plVar9 + 1;
  UNLOCK();
  if (*plVar9 != 0 && SCARRY8(lVar4,1) == *plVar9 < 0) {
    uVar27 = param_2[4];
    uVar10 = param_2[2];
    uVar26 = param_2[1];
    uVar22 = FUN_14006e252(*param_2);
    uVar21 = *(undefined4 *)(param_2 + 8);
    plVar11 = (longlong *)param_2[5];
    uVar12 = param_2[7];
    LOCK();
    lVar4 = *plVar11;
    *plVar11 = *plVar11 + 1;
    UNLOCK();
    if (*plVar11 != 0 && SCARRY8(lVar4,1) == *plVar11 < 0) {
      plVar13 = (longlong *)param_2[6];
      *plVar13 = *plVar13 + 1;
      if (*plVar13 != 0) {
        plVar14 = (longlong *)param_2[9];
        LOCK();
        lVar4 = *plVar14;
        *plVar14 = *plVar14 + 1;
        UNLOCK();
        if (*plVar14 != 0 && SCARRY8(lVar4,1) == *plVar14 < 0) {
          plVar15 = (longlong *)param_2[10];
          LOCK();
          lVar4 = *plVar15;
          *plVar15 = *plVar15 + 1;
          UNLOCK();
          if (*plVar15 != 0 && SCARRY8(lVar4,1) == *plVar15 < 0) {
            plVar16 = (longlong *)param_2[0xb];
            LOCK();
            lVar4 = *plVar16;
            *plVar16 = *plVar16 + 1;
            UNLOCK();
            if (*plVar16 != 0 && SCARRY8(lVar4,1) == *plVar16 < 0) {
              LOCK();
              lVar4 = *plVar8;
              *plVar8 = *plVar8 + 1;
              UNLOCK();
              if (*plVar8 != 0 && SCARRY8(lVar4,1) == *plVar8 < 0) {
                plVar17 = (longlong *)param_2[0xd];
                LOCK();
                lVar4 = *plVar17;
                *plVar17 = *plVar17 + 1;
                UNLOCK();
                if (*plVar17 != 0 && SCARRY8(lVar4,1) == *plVar17 < 0) {
                  plVar18 = (longlong *)param_2[0xe];
                  LOCK();
                  lVar4 = *plVar18;
                  *plVar18 = *plVar18 + 1;
                  UNLOCK();
                  local_118 = uVar10;
                  if (*plVar18 != 0 && SCARRY8(lVar4,1) == *plVar18 < 0) {
                    plVar19 = (longlong *)param_2[0xf];
                    LOCK();
                    lVar4 = *plVar19;
                    *plVar19 = *plVar19 + 1;
                    UNLOCK();
                    if (*plVar19 != 0 && SCARRY8(lVar4,1) == *plVar19 < 0) {
                      if (plVar15[2] != 0) {
                        FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404f0930);
                    /* WARNING: Does not return */
                        pcVar20 = (code *)invalidInstructionException();
                        (*pcVar20)();
                      }
                      uVar7 = *(undefined1 *)(param_2 + 0x10);
                      plVar15[2] = -1;
                      local_128 = uVar12;
                      local_120 = uVar27;
                      FUN_1403a047e(&local_f0,plVar15 + 3,uVar3,&local_98);
                      FUN_14007bfe7(&local_f0);
                      plVar15[2] = plVar15[2] + 1;
                      if ((bVar6 & 1) == 0) {
                        local_1a8 = 0xffffffffffffffff;
LAB_14008bd63:
                        param_1[0x2b] = local_140;
                        param_1[0x29] = local_150;
                        param_1[0x2a] = uStack_148;
                        *param_1 = uVar22;
                        param_1[1] = uVar26;
                        param_1[2] = local_118;
                        param_1[3] = plVar9;
                        param_1[4] = local_120;
                        param_1[5] = plVar11;
                        param_1[6] = plVar13;
                        param_1[7] = local_128;
                        *(undefined4 *)(param_1 + 8) = uVar21;
                        param_1[9] = plVar14;
                        param_1[10] = plVar15;
                        param_1[0xb] = plVar16;
                        param_1[0xc] = plVar8;
                        param_1[0xd] = plVar17;
                        param_1[0xe] = plVar18;
                        param_1[0xf] = plVar19;
                        *(undefined1 *)(param_1 + 0x10) = uVar7;
                        *(uint *)(param_1 + 0x11) = uVar3;
                        param_1[0x12] = local_1a8;
                        param_1[0x13] = local_138;
                        param_1[0x14] = local_118;
                        param_1[0x15] = plVar9;
                        param_1[0x16] = local_120;
                        param_1[0x17] = plVar11;
                        param_1[0x18] = plVar13;
                        param_1[0x19] = local_128;
                        *(undefined4 *)(param_1 + 0x1a) = uVar21;
                        param_1[0x1b] = plVar14;
                        param_1[0x1c] = plVar15;
                        param_1[0x1d] = plVar16;
                        param_1[0x1e] = plVar8;
                        param_1[0x1f] = plVar17;
                        param_1[0x20] = plVar18;
                        param_1[0x21] = plVar19;
                        *(undefined1 *)(param_1 + 0x22) = uVar7;
                        param_1[0x23] = local_130;
                        *(int *)(param_1 + 0x24) = iVar25;
                        param_1[0x26] = CONCAT44(uStack_fc,uStack_100);
                        param_1[0x27] = local_f8;
                        *(ulonglong *)((longlong)param_1 + 0x124) = CONCAT44(local_108,uStack_10c);
                        *(ulonglong *)((longlong)param_1 + 300) = CONCAT44(uStack_100,uStack_104);
                        *(undefined1 *)(param_1 + 0x28) = uVar5;
                        *(uint *)(param_1 + 0x2c) = uVar3;
                        return;
                      }
                      FUN_140004610(&local_f0,uStack_148,local_140);
                      puVar23 = (undefined8 *)FUN_140361f10(0,0x18);
                      if (puVar23 == (undefined8 *)0x0) {
                        FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
                        pcVar20 = (code *)invalidInstructionException();
                        (*pcVar20)();
                      }
                      *puVar23 = 1;
                      puVar23[1] = 1;
                      puVar23[2] = (ulonglong)uVar3 << 0x20;
                      LOCK();
                      lVar4 = *plVar9;
                      *plVar9 = *plVar9 + 1;
                      UNLOCK();
                      if (*plVar9 != 0 && SCARRY8(lVar4,1) == *plVar9 < 0) {
                        uVar27 = param_2[1];
                        local_1a8 = FUN_14006e252(*param_2);
                        LOCK();
                        lVar4 = *plVar11;
                        *plVar11 = *plVar11 + 1;
                        UNLOCK();
                        if (*plVar11 != 0 && SCARRY8(lVar4,1) == *plVar11 < 0) {
                          *plVar13 = *plVar13 + 1;
                          if (*plVar13 != 0) {
                            LOCK();
                            lVar4 = *plVar14;
                            *plVar14 = *plVar14 + 1;
                            UNLOCK();
                            if (*plVar14 != 0 && SCARRY8(lVar4,1) == *plVar14 < 0) {
                              LOCK();
                              lVar4 = *plVar15;
                              *plVar15 = *plVar15 + 1;
                              UNLOCK();
                              if (*plVar15 != 0 && SCARRY8(lVar4,1) == *plVar15 < 0) {
                                LOCK();
                                lVar4 = *plVar16;
                                *plVar16 = *plVar16 + 1;
                                UNLOCK();
                                if (*plVar16 != 0 && SCARRY8(lVar4,1) == *plVar16 < 0) {
                                  LOCK();
                                  lVar4 = *plVar8;
                                  *plVar8 = *plVar8 + 1;
                                  UNLOCK();
                                  if (*plVar8 != 0 && SCARRY8(lVar4,1) == *plVar8 < 0) {
                                    LOCK();
                                    lVar4 = *plVar17;
                                    *plVar17 = *plVar17 + 1;
                                    UNLOCK();
                                    if (*plVar17 != 0 && SCARRY8(lVar4,1) == *plVar17 < 0) {
                                      LOCK();
                                      lVar4 = *plVar18;
                                      *plVar18 = *plVar18 + 1;
                                      UNLOCK();
                                      if (*plVar18 != 0 && SCARRY8(lVar4,1) == *plVar18 < 0) {
                                        LOCK();
                                        lVar4 = *plVar19;
                                        *plVar19 = *plVar19 + 1;
                                        UNLOCK();
                                        if (*plVar19 != 0 && SCARRY8(lVar4,1) == *plVar19 < 0) {
                                          local_f8 = uStack_e0;
                                          local_108 = local_f0;
                                          uStack_104 = uStack_ec;
                                          uStack_100 = (undefined4)uStack_e8;
                                          uStack_fc = (undefined4)((ulonglong)uStack_e8 >> 0x20);
                                          local_138 = uVar27;
                                          local_130 = puVar23;
                                          goto LAB_14008bd63;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar20 = (code *)invalidInstructionException();
  (*pcVar20)();
}


