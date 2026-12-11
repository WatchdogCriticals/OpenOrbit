// FUN_14008bf3d @ 14008bf3d size=2026

void FUN_14008bf3d(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4,
                  undefined1 param_5)

{
  uint *puVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *plVar19;
  code *pcVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined8 uVar25;
  int *piVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int local_1fc;
  undefined8 *local_1f8;
  undefined8 local_1c0;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  int local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int local_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  undefined **local_d0;
  uint local_c8;
  
  FUN_140004610(&local_168,*(undefined8 *)(param_3 + 0x4d8),*(undefined8 *)(param_3 + 0x4e0));
  plVar9 = (longlong *)param_2[3];
  LOCK();
  lVar4 = *plVar9;
  *plVar9 = *plVar9 + 1;
  UNLOCK();
  if (*plVar9 == 0 || SCARRY8(lVar4,1) != *plVar9 < 0) goto LAB_14008c719;
  uVar28 = param_2[4];
  uVar27 = param_2[2];
  local_1c0 = param_2[1];
  uVar23 = FUN_14006e252(*param_2);
  uVar7 = *(undefined4 *)(param_2 + 8);
  plVar10 = (longlong *)param_2[5];
  uVar11 = param_2[7];
  LOCK();
  lVar4 = *plVar10;
  *plVar10 = *plVar10 + 1;
  UNLOCK();
  if (*plVar10 == 0 || SCARRY8(lVar4,1) != *plVar10 < 0) goto LAB_14008c719;
  plVar12 = (longlong *)param_2[6];
  *plVar12 = *plVar12 + 1;
  if (*plVar12 == 0) goto LAB_14008c719;
  plVar13 = (longlong *)param_2[9];
  LOCK();
  lVar4 = *plVar13;
  *plVar13 = *plVar13 + 1;
  UNLOCK();
  if (*plVar13 == 0 || SCARRY8(lVar4,1) != *plVar13 < 0) goto LAB_14008c719;
  plVar14 = (longlong *)param_2[10];
  LOCK();
  lVar4 = *plVar14;
  *plVar14 = *plVar14 + 1;
  UNLOCK();
  if (*plVar14 == 0 || SCARRY8(lVar4,1) != *plVar14 < 0) goto LAB_14008c719;
  plVar15 = (longlong *)param_2[0xb];
  LOCK();
  lVar4 = *plVar15;
  *plVar15 = *plVar15 + 1;
  UNLOCK();
  local_148 = uVar27;
  if (*plVar15 == 0 || SCARRY8(lVar4,1) != *plVar15 < 0) goto LAB_14008c719;
  plVar16 = (longlong *)param_2[0xc];
  LOCK();
  lVar4 = *plVar16;
  *plVar16 = *plVar16 + 1;
  UNLOCK();
  if (*plVar16 == 0 || SCARRY8(lVar4,1) != *plVar16 < 0) goto LAB_14008c719;
  plVar17 = (longlong *)param_2[0xd];
  LOCK();
  lVar4 = *plVar17;
  *plVar17 = *plVar17 + 1;
  UNLOCK();
  if (*plVar17 == 0 || SCARRY8(lVar4,1) != *plVar17 < 0) goto LAB_14008c719;
  plVar18 = (longlong *)param_2[0xe];
  LOCK();
  lVar4 = *plVar18;
  *plVar18 = *plVar18 + 1;
  UNLOCK();
  if (*plVar18 == 0 || SCARRY8(lVar4,1) != *plVar18 < 0) goto LAB_14008c719;
  plVar19 = (longlong *)param_2[0xf];
  LOCK();
  lVar4 = *plVar19;
  *plVar19 = *plVar19 + 1;
  UNLOCK();
  if (*plVar19 == 0 || SCARRY8(lVar4,1) != *plVar19 < 0) goto LAB_14008c719;
  uVar5 = *(undefined1 *)(param_2 + 0x10);
  LOCK();
  puVar1 = (uint *)(plVar16 + 2);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  local_140 = 1;
  if (*(int *)(param_3 + 0x208) == -1) {
    uVar6 = 0;
    local_140 = 2;
    piVar26 = &local_f0;
  }
  else {
    LOCK();
    plVar2 = plVar17 + 2;
    local_1fc = (int)*plVar2;
    *(int *)plVar2 = (int)*plVar2 + 1;
    UNLOCK();
    uVar6 = *(undefined1 *)(param_3 + 0x3e2);
    piVar26 = &local_140;
  }
  local_f0 = 0;
  iVar8 = *piVar26;
  local_1f8 = (undefined8 *)CONCAT44(local_1f8._4_4_,iVar8);
  FUN_14010341b(&local_f0);
  lVar4 = local_d8;
  uVar22 = uStack_e0;
  uVar25 = uStack_e8;
  uVar27 = CONCAT44(uStack_ec,local_f0);
  lVar24 = FUN_140361f10(0,0x590);
  uVar21 = local_148;
  if (lVar24 == 0) {
    uVar28 = 0x590;
LAB_14008c714:
    FUN_14046a644(8,uVar28);
LAB_14008c719:
                    /* WARNING: Does not return */
    pcVar20 = (code *)invalidInstructionException();
    (*pcVar20)();
  }
  FUN_140469a10(lVar24,param_3,0x4e8);
  *(undefined8 *)(lVar24 + 0x4e8) = uVar23;
  *(undefined8 *)(lVar24 + 0x4f0) = local_1c0;
  *(undefined8 *)(lVar24 + 0x4f8) = uVar21;
  *(longlong **)(lVar24 + 0x500) = plVar9;
  *(undefined8 *)(lVar24 + 0x508) = uVar28;
  *(longlong **)(lVar24 + 0x510) = plVar10;
  *(longlong **)(lVar24 + 0x518) = plVar12;
  *(undefined8 *)(lVar24 + 0x520) = uVar11;
  *(undefined4 *)(lVar24 + 0x528) = uVar7;
  *(longlong **)(lVar24 + 0x530) = plVar13;
  *(longlong **)(lVar24 + 0x538) = plVar14;
  *(longlong **)(lVar24 + 0x540) = plVar15;
  *(longlong **)(lVar24 + 0x548) = plVar16;
  *(longlong **)(lVar24 + 0x550) = plVar17;
  *(longlong **)(lVar24 + 0x558) = plVar18;
  *(longlong **)(lVar24 + 0x560) = plVar19;
  *(undefined1 *)(lVar24 + 0x568) = uVar5;
  *(int *)(lVar24 + 0x570) = iVar8;
  *(int *)(lVar24 + 0x574) = local_1fc;
  *(undefined8 *)(lVar24 + 0x578) = param_4;
  *(undefined1 *)(lVar24 + 0x580) = param_5;
  *(uint *)(lVar24 + 0x588) = uVar3;
  local_d0 = &PTR_FUN_1404e5438;
  uStack_e0 = uVar25;
  local_f0 = CONCAT31(local_f0._1_3_,0x24);
  uStack_e8 = uVar27;
  local_d8 = lVar24;
  local_c8 = uVar3;
  FUN_1403b46cb(&local_140,param_2);
  lVar24 = CONCAT44(uStack_13c,local_140);
  if (lVar24 == -1) {
    FUN_1401069b0(&local_f0,uVar22,lVar4);
    lVar24 = CONCAT44(uStack_ec,local_f0);
    if (lVar24 == -2) {
      lVar24 = 4;
      goto LAB_14008c307;
    }
    local_108 = (undefined4)uStack_e8;
    uStack_104 = uStack_e8._4_4_;
    uStack_100 = (undefined4)uStack_e0;
    uStack_fc = uStack_e0._4_4_;
    if (local_f0 == -1) {
      LOCK();
      lVar24 = *plVar9;
      *plVar9 = *plVar9 + 1;
      UNLOCK();
      if (*plVar9 == 0 || SCARRY8(lVar24,1) != *plVar9 < 0) goto LAB_14008c719;
      uVar27 = param_2[1];
      uVar23 = FUN_14006e252(*param_2);
      LOCK();
      lVar24 = *plVar10;
      *plVar10 = *plVar10 + 1;
      UNLOCK();
      if ((*plVar10 == 0 || SCARRY8(lVar24,1) != *plVar10 < 0) ||
         (*plVar12 = *plVar12 + 1, *plVar12 == 0)) goto LAB_14008c719;
      LOCK();
      lVar24 = *plVar13;
      *plVar13 = *plVar13 + 1;
      UNLOCK();
      if (*plVar13 == 0 || SCARRY8(lVar24,1) != *plVar13 < 0) goto LAB_14008c719;
      LOCK();
      lVar24 = *plVar14;
      *plVar14 = *plVar14 + 1;
      UNLOCK();
      if (*plVar14 == 0 || SCARRY8(lVar24,1) != *plVar14 < 0) goto LAB_14008c719;
      LOCK();
      lVar24 = *plVar15;
      *plVar15 = *plVar15 + 1;
      UNLOCK();
      if (*plVar15 == 0 || SCARRY8(lVar24,1) != *plVar15 < 0) goto LAB_14008c719;
      LOCK();
      lVar24 = *plVar16;
      *plVar16 = *plVar16 + 1;
      UNLOCK();
      if (*plVar16 == 0 || SCARRY8(lVar24,1) != *plVar16 < 0) goto LAB_14008c719;
      LOCK();
      lVar24 = *plVar17;
      *plVar17 = *plVar17 + 1;
      UNLOCK();
      if (*plVar17 == 0 || SCARRY8(lVar24,1) != *plVar17 < 0) goto LAB_14008c719;
      LOCK();
      lVar24 = *plVar18;
      *plVar18 = *plVar18 + 1;
      UNLOCK();
      if (*plVar18 == 0 || SCARRY8(lVar24,1) != *plVar18 < 0) goto LAB_14008c719;
      LOCK();
      lVar24 = *plVar19;
      *plVar19 = *plVar19 + 1;
      UNLOCK();
      if (*plVar19 == 0 || SCARRY8(lVar24,1) != *plVar19 < 0) goto LAB_14008c719;
      if (iVar8 != 1) {
        uVar25 = 0xffffffffffffffff;
LAB_14008c585:
        param_1[0x2b] = local_158;
        param_1[0x29] = local_168;
        param_1[0x2a] = uStack_160;
        *param_1 = uVar23;
        param_1[1] = uVar27;
        param_1[2] = uVar21;
        param_1[3] = plVar9;
        param_1[4] = uVar28;
        param_1[5] = plVar10;
        param_1[6] = plVar12;
        param_1[7] = uVar11;
        *(undefined4 *)(param_1 + 8) = uVar7;
        param_1[9] = plVar13;
        param_1[10] = plVar14;
        param_1[0xb] = plVar15;
        param_1[0xc] = plVar16;
        param_1[0xd] = plVar17;
        param_1[0xe] = plVar18;
        param_1[0xf] = plVar19;
        *(undefined1 *)(param_1 + 0x10) = uVar5;
        *(uint *)(param_1 + 0x11) = uVar3;
        param_1[0x12] = uVar25;
        param_1[0x13] = local_1c0;
        param_1[0x14] = uVar21;
        param_1[0x15] = plVar9;
        param_1[0x16] = uVar28;
        param_1[0x17] = plVar10;
        param_1[0x18] = plVar12;
        param_1[0x19] = uVar11;
        *(undefined4 *)(param_1 + 0x1a) = uVar7;
        param_1[0x1b] = plVar13;
        param_1[0x1c] = plVar14;
        param_1[0x1d] = plVar15;
        param_1[0x1e] = plVar16;
        param_1[0x1f] = plVar17;
        param_1[0x20] = plVar18;
        param_1[0x21] = plVar19;
        *(undefined1 *)(param_1 + 0x22) = uVar5;
        param_1[0x23] = local_1f8;
        *(int *)(param_1 + 0x24) = local_1fc;
        *(undefined4 *)(param_1 + 0x26) = (undefined4)uStack_118;
        *(undefined4 *)((longlong)param_1 + 0x134) = uStack_118._4_4_;
        *(undefined4 *)(param_1 + 0x27) = (undefined4)local_110;
        *(undefined4 *)((longlong)param_1 + 0x13c) = local_110._4_4_;
        *(undefined4 *)((longlong)param_1 + 0x124) = uStack_124;
        *(undefined4 *)(param_1 + 0x25) = (undefined4)local_120;
        *(undefined4 *)((longlong)param_1 + 300) = local_120._4_4_;
        *(undefined4 *)(param_1 + 0x26) = (undefined4)uStack_118;
        *(undefined1 *)(param_1 + 0x28) = uVar6;
        *(uint *)(param_1 + 0x2c) = uVar3;
        FUN_14016ae32(uVar22,lVar4);
        return;
      }
      local_150 = uVar27;
      FUN_140004610(&local_f0,uStack_160,local_158);
      local_1f8 = (undefined8 *)FUN_140361f10(0,0x18);
      if (local_1f8 != (undefined8 *)0x0) {
        *local_1f8 = 1;
        local_1f8[1] = 1;
        local_1f8[2] = (ulonglong)uVar3 << 0x20;
        LOCK();
        lVar24 = *plVar9;
        *plVar9 = *plVar9 + 1;
        UNLOCK();
        if (*plVar9 != 0 && SCARRY8(lVar24,1) == *plVar9 < 0) {
          local_1c0 = param_2[1];
          uVar25 = FUN_14006e252(*param_2);
          LOCK();
          lVar24 = *plVar10;
          *plVar10 = *plVar10 + 1;
          UNLOCK();
          if ((*plVar10 != 0 && SCARRY8(lVar24,1) == *plVar10 < 0) &&
             (*plVar12 = *plVar12 + 1, *plVar12 != 0)) {
            LOCK();
            lVar24 = *plVar13;
            *plVar13 = *plVar13 + 1;
            UNLOCK();
            if (*plVar13 != 0 && SCARRY8(lVar24,1) == *plVar13 < 0) {
              LOCK();
              lVar24 = *plVar14;
              *plVar14 = *plVar14 + 1;
              UNLOCK();
              if (*plVar14 != 0 && SCARRY8(lVar24,1) == *plVar14 < 0) {
                LOCK();
                lVar24 = *plVar15;
                *plVar15 = *plVar15 + 1;
                UNLOCK();
                if (*plVar15 != 0 && SCARRY8(lVar24,1) == *plVar15 < 0) {
                  LOCK();
                  lVar24 = *plVar16;
                  *plVar16 = *plVar16 + 1;
                  UNLOCK();
                  if (*plVar16 != 0 && SCARRY8(lVar24,1) == *plVar16 < 0) {
                    LOCK();
                    lVar24 = *plVar17;
                    *plVar17 = *plVar17 + 1;
                    UNLOCK();
                    if (*plVar17 != 0 && SCARRY8(lVar24,1) == *plVar17 < 0) {
                      LOCK();
                      lVar24 = *plVar18;
                      *plVar18 = *plVar18 + 1;
                      UNLOCK();
                      if (*plVar18 != 0 && SCARRY8(lVar24,1) == *plVar18 < 0) {
                        LOCK();
                        lVar24 = *plVar19;
                        *plVar19 = *plVar19 + 1;
                        UNLOCK();
                        if (*plVar19 != 0 && SCARRY8(lVar24,1) == *plVar19 < 0) {
                          local_110 = uStack_e0;
                          local_120 = CONCAT44(uStack_ec,local_f0);
                          uStack_118 = uStack_e8;
                          uVar27 = local_150;
                          goto LAB_14008c585;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_14008c719;
      }
      uVar28 = 0x18;
      goto LAB_14008c714;
    }
    local_138 = (undefined4)uStack_e8;
    uStack_134 = uStack_e8._4_4_;
    uStack_130 = (undefined4)uStack_e0;
    uStack_12c = uStack_e0._4_4_;
  }
  *(undefined4 *)(param_1 + 2) = local_138;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_134;
  *(undefined4 *)(param_1 + 3) = uStack_130;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_12c;
LAB_14008c307:
  param_1[1] = lVar24;
  *param_1 = 0xffffffffffffffff;
  FUN_14016ae32(uVar22,lVar4);
  FUN_1400011d8(local_168,uStack_160,1,1);
  return;
}


