// FUN_140019210 @ 140019210 size=2957

void FUN_140019210(undefined8 *param_1,ulonglong *param_2,undefined1 *param_3,ulonglong param_4,
                  short param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  code *pcVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  ulonglong uVar17;
  ulonglong *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  char *pcVar21;
  uint uVar22;
  longlong lVar23;
  ulonglong uVar24;
  undefined7 uVar25;
  short sVar26;
  longlong lVar27;
  byte bVar28;
  undefined1 uVar29;
  ulonglong uVar30;
  undefined **ppuVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  bool bVar35;
  longlong lVar36;
  ulonglong auStack_3c0 [21];
  ulonglong local_318 [21];
  ulonglong local_270 [23];
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined8 local_128;
  ulonglong local_120;
  longlong local_118;
  longlong local_110;
  ulonglong local_108 [3];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined8 local_60;
  ulonglong local_58;
  undefined8 *local_50;
  ulonglong local_48;
  
  local_108[2] = *param_2;
  if (local_108[2] == 0) {
    pcVar21 = "assertion failed: d.mant > 0";
    ppuVar31 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba440;
LAB_140019ccd:
    FUN_14046c120(pcVar21,0x1c,ppuVar31);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (param_2[1] == 0) {
    FUN_14046c120("assertion failed: d.minus > 0",0x1d,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba458);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (param_2[2] == 0) {
    pcVar21 = "assertion failed: d.plus > 0";
    ppuVar31 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba470;
    goto LAB_140019ccd;
  }
  if (CARRY8(param_2[2],local_108[2])) {
    FUN_14046c120("assertion failed: d.mant.checked_add(d.plus).is_some()",0x36,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba518);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (local_108[2] < param_2[1]) {
    FUN_14046c120("assertion failed: d.mant.checked_sub(d.minus).is_some()",0x37,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba500);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  lVar23 = (longlong)(short)param_2[3];
  uVar19 = 0x3f;
  if (local_108[2] - 1 != 0) {
    for (; local_108[2] - 1 >> uVar19 == 0; uVar19 = uVar19 - 1) {
    }
  }
  lVar27 = (lVar23 - (uVar19 ^ 0x3f)) * 0x4d104d42 + 0x1344135080;
  uVar22 = (uint)((ulonglong)lVar27 >> 0x20);
  sVar26 = (short)((ulonglong)lVar27 >> 0x20);
  local_70 = (undefined1  [16])0x0;
  local_80 = (undefined1  [16])0x0;
  local_90 = (undefined1  [16])0x0;
  local_a0 = (undefined1  [16])0x0;
  local_b0 = (undefined1  [16])0x0;
  local_c0 = (undefined1  [16])0x0;
  local_d0 = (undefined1  [16])0x0;
  local_e0 = (undefined1  [16])0x0;
  local_f0 = (undefined1  [16])0x0;
  local_60 = 0;
  local_58 = 1;
  local_138 = (undefined1  [16])0x0;
  local_148 = (undefined1  [16])0x0;
  local_158 = (undefined1  [16])0x0;
  local_168 = (undefined1  [16])0x0;
  local_178 = (undefined1  [16])0x0;
  local_188 = (undefined1  [16])0x0;
  local_198 = (undefined1  [16])0x0;
  local_1a8 = (undefined1  [16])0x0;
  local_1b8 = (undefined1  [16])0x0;
  local_128 = 0;
  local_120 = 1;
  local_270[0x16] = 1;
  if (lVar23 < 0) {
    lVar23 = (longlong)(short)-(short)param_2[3];
    puVar18 = local_270 + 0x16;
  }
  else {
    puVar18 = local_108 + 2;
  }
  local_50 = param_1;
  FUN_140014ed0(puVar18,lVar23);
  if (sVar26 < 0) {
    uVar22 = -uVar22 & 0xffff;
    puVar18 = local_108 + 2;
  }
  else {
    uVar22 = uVar22 & 0x7fff;
    puVar18 = local_270 + 0x16;
  }
  FUN_140019dd0(puVar18,uVar22);
  FUN_140469a10();
  local_48 = param_4;
  do {
    if (0x14 < local_270[0x15]) {
      FUN_14046c060(0,local_270[0x15],0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    if (local_270[0x15] != 0) {
      lVar23 = local_270[0x15] << 3;
      uVar19 = 0;
      do {
        uVar20 = *(ulonglong *)((longlong)local_270 + lVar23);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar20;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar20;
        auVar12._8_8_ = 0;
        auVar12._0_8_ = SUB168(auVar5 * ZEXT816(0x31680a88f8953031),8);
        auVar12 = auVar4 * ZEXT816(0x89705f4136b4a597) + auVar12;
        uVar30 = auVar12._8_8_;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar19;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar19;
        uVar24 = SUB168(auVar7 * ZEXT816(0x31680a88f8953031),8);
        uVar19 = (ulonglong)CARRY8(SUB168(auVar7 * ZEXT816(0x31680a88f8953031),0),auVar12._0_8_);
        uVar32 = uVar24 + uVar30;
        auVar16[8] = CARRY8(uVar24,uVar30) || CARRY8(uVar32,uVar19);
        auVar16._0_8_ = uVar32 + uVar19;
        auVar16._9_7_ = 0;
        auVar16 = auVar6 * ZEXT816(0x89705f4136b4a597) + auVar16;
        uVar32 = auVar16._8_8_ << 0x23 | auVar16._0_8_ >> 0x1d;
        uVar19 = uVar20 + uVar32 * -1000000000;
        *(ulonglong *)((longlong)local_270 + lVar23) = uVar32;
        lVar23 = lVar23 + -8;
      } while (lVar23 != 0);
    }
    param_4 = param_4 - 9;
  } while (9 < param_4);
  uVar19 = *(longlong *)(&DAT_1404ba5f0 + param_4 * 8) * 2;
  if (uVar19 == 0) {
    FUN_14046c120(&DAT_1404b4abb,0x1b,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (0x14 < local_270[0x15]) {
    ppuVar31 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0;
    uVar19 = 0x14;
    uVar20 = 0;
    uVar32 = local_270[0x15];
LAB_140019d48:
    FUN_14046c060(uVar20,uVar32,uVar19,ppuVar31);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (local_270[0x15] == 0) {
    uVar19 = 0;
  }
  else {
    lVar27 = local_270[0x15] << 3;
    lVar23 = 0;
    do {
      lVar1 = *(longlong *)((longlong)local_270 + lVar27);
      local_108[1] = 0;
      local_118 = lVar1;
      local_110 = lVar23;
      local_108[0] = uVar19;
      lVar36 = FUN_140459db0(&local_118,local_108);
      lVar23 = lVar1 - lVar36 * uVar19;
      *(longlong *)((longlong)local_270 + lVar27) = lVar36;
      lVar27 = lVar27 + -8;
    } while (lVar27 != 0);
    uVar19 = local_270[0x15];
  }
  uVar20 = local_48;
  uVar24 = local_58;
  if (uVar19 <= local_58) {
    uVar19 = local_58;
  }
  if (0x14 < uVar19) {
LAB_140019c2d:
    FUN_14046c060(0,uVar19,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (uVar19 == 0) {
    uVar19 = 0;
  }
  else {
    bVar35 = false;
    uVar32 = 0;
    do {
      uVar33 = local_108[uVar32 + 2];
      puVar18 = local_270 + uVar32 + 1;
      uVar17 = (ulonglong)bVar35;
      uVar30 = *puVar18;
      uVar3 = *puVar18 + uVar33;
      bVar35 = CARRY8(uVar30,uVar33) || CARRY8(uVar3,uVar17);
      *puVar18 = uVar3 + uVar17;
      uVar32 = uVar32 + 1;
    } while (uVar19 != uVar32);
    if (CARRY8(uVar30,uVar33) || CARRY8(uVar3,uVar17)) {
      if (uVar19 == 0x14) goto LAB_140019d81;
      local_270[uVar19 + 1] = 1;
      uVar19 = uVar19 + 1;
    }
  }
  uVar30 = local_120;
  local_270[0x15] = uVar19;
  if (uVar19 <= local_120) {
    uVar19 = local_120;
  }
  if (0x14 < uVar19) goto LAB_140019c2d;
  uVar19 = uVar19 << 3;
  do {
    if (uVar19 == 0) goto LAB_14001966b;
    uVar32 = *(ulonglong *)((longlong)local_270 + uVar19 + 0xa8);
    puVar18 = (ulonglong *)((longlong)local_270 + uVar19);
    uVar19 = uVar19 - 8;
  } while (*puVar18 == uVar32);
  if (*puVar18 < uVar32) {
    if (uVar24 == 0) {
      uVar24 = 0;
      local_58 = 0;
    }
    else {
      uVar32 = 0;
      lVar23 = 0;
      do {
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar32;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = *(ulonglong *)((longlong)local_108 + lVar23 + 0x10);
        uVar19 = SUB168(ZEXT816(10) * auVar8,8);
        auVar13 = ZEXT816(10) * auVar8 + auVar13;
        uVar32 = auVar13._8_8_;
        *(longlong *)((longlong)local_108 + lVar23 + 0x10) = auVar13._0_8_;
        lVar23 = lVar23 + 8;
      } while (uVar24 * 8 != lVar23);
      if (uVar32 != 0) {
        if (uVar24 == 0x14) goto LAB_140019d81;
        local_108[uVar24 + 2] = uVar32;
        uVar24 = uVar24 + 1;
      }
      local_58 = uVar24;
    }
  }
  else {
LAB_14001966b:
    sVar26 = sVar26 + 1;
  }
  bVar35 = true;
  if (sVar26 < param_5) {
LAB_140019a61:
    uVar32 = 0;
  }
  else {
    uVar19 = (ulonglong)param_5;
    uVar32 = (longlong)(short)(sVar26 - param_5);
    if (uVar20 <= (longlong)sVar26 - uVar19) {
      uVar32 = uVar20;
    }
    if (uVar32 == 0) goto LAB_140019a61;
    puVar18 = local_270 + 0x16;
    FUN_140469a10(local_318 + 1,puVar18,0xa8);
    FUN_140014ed0(local_318 + 1,1);
    FUN_140469a10(auStack_3c0 + 1,puVar18,0xa8);
    FUN_140014ed0(auStack_3c0 + 1,2);
    FUN_140469a10(local_270 + 1,puVar18,0xa8);
    FUN_140014ed0(local_270 + 1);
    uVar20 = 0;
    do {
      if (0x14 < uVar24) {
LAB_140019c57:
        FUN_14046c060(0,uVar24,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
        pcVar11 = (code *)invalidInstructionException();
        (*pcVar11)();
      }
      uVar33 = uVar20 + 1;
      lVar23 = 0;
      do {
        if (uVar24 * 8 == lVar23) {
          if (local_48 < uVar32) {
            ppuVar31 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba4e8;
            uVar19 = local_48;
            goto LAB_140019d48;
          }
          if (uVar32 != uVar20) {
            FUN_14046a0b0(param_3 + uVar20,CONCAT71((int7)((ulonglong)lVar23 >> 8),0x30));
          }
          goto LAB_140019bdf;
        }
        lVar27 = lVar23 + 0x10;
        lVar23 = lVar23 + 8;
      } while (*(longlong *)((longlong)local_108 + lVar27) == 0);
      uVar19 = local_270[0x15];
      if (local_270[0x15] < uVar24) {
        uVar19 = uVar24;
      }
      if (0x14 < uVar19) goto LAB_140019c2d;
      lVar23 = uVar19 * 8;
      do {
        if (lVar23 == 0) goto LAB_1400197c0;
        uVar17 = *(ulonglong *)((longlong)local_108 + lVar23 + 8);
        puVar18 = (ulonglong *)((longlong)local_270 + lVar23);
        lVar23 = lVar23 + -8;
      } while (uVar17 == *puVar18);
      if (uVar17 < *puVar18) {
        bVar28 = 0;
      }
      else {
LAB_1400197c0:
        bVar35 = true;
        uVar24 = 0;
        do {
          uVar34 = ~local_270[uVar24 + 1];
          puVar18 = local_108 + uVar24 + 2;
          uVar3 = (ulonglong)bVar35;
          uVar17 = *puVar18;
          uVar2 = *puVar18 + uVar34;
          bVar35 = CARRY8(uVar17,uVar34) || CARRY8(uVar2,uVar3);
          *puVar18 = uVar2 + uVar3;
          uVar24 = uVar24 + 1;
        } while (uVar19 != uVar24);
        if (!CARRY8(uVar17,uVar34) && !CARRY8(uVar2,uVar3)) goto LAB_140019d27;
        local_58 = uVar19;
        bVar28 = 8;
        uVar24 = uVar19;
      }
      uVar19 = local_318[0];
      if (local_318[0] < uVar24) {
        uVar19 = uVar24;
      }
      if (0x14 < uVar19) goto LAB_140019c2d;
      lVar23 = uVar19 * 8;
      do {
        if (lVar23 == 0) goto LAB_140019850;
        puVar18 = (ulonglong *)((longlong)auStack_3c0 + lVar23);
        uVar17 = *(ulonglong *)((longlong)local_108 + lVar23 + 8);
        lVar23 = lVar23 + -8;
      } while (uVar17 == *puVar18);
      if (uVar17 < *puVar18) {
        uVar19 = uVar24;
      }
      else {
LAB_140019850:
        if (uVar19 != 0) {
          bVar35 = true;
          uVar24 = 0;
          do {
            uVar34 = ~auStack_3c0[uVar24 + 1];
            puVar18 = local_108 + uVar24 + 2;
            uVar3 = (ulonglong)bVar35;
            uVar17 = *puVar18;
            uVar2 = *puVar18 + uVar34;
            bVar35 = CARRY8(uVar17,uVar34) || CARRY8(uVar2,uVar3);
            *puVar18 = uVar2 + uVar3;
            uVar24 = uVar24 + 1;
          } while (uVar19 != uVar24);
          if (!CARRY8(uVar17,uVar34) && !CARRY8(uVar2,uVar3)) goto LAB_140019d27;
        }
        local_58 = uVar19;
        bVar28 = bVar28 | 4;
      }
      uVar17 = local_270[0];
      if (local_270[0] < uVar19) {
        uVar17 = uVar19;
      }
      if (0x14 < uVar17) {
        FUN_14046c060(0,uVar17,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
        pcVar11 = (code *)invalidInstructionException();
        (*pcVar11)();
      }
      lVar23 = uVar17 * 8;
      do {
        if (lVar23 == 0) goto LAB_1400198e0;
        puVar18 = (ulonglong *)((longlong)local_318 + lVar23);
        uVar24 = *(ulonglong *)((longlong)local_108 + lVar23 + 8);
        lVar23 = lVar23 + -8;
      } while (uVar24 == *puVar18);
      if (uVar24 < *puVar18) {
        uVar17 = uVar19;
      }
      else {
LAB_1400198e0:
        if (uVar17 != 0) {
          bVar35 = true;
          uVar19 = 0;
          do {
            uVar34 = ~local_318[uVar19 + 1];
            puVar18 = local_108 + uVar19 + 2;
            uVar3 = (ulonglong)bVar35;
            uVar24 = *puVar18;
            uVar2 = *puVar18 + uVar34;
            bVar35 = CARRY8(uVar24,uVar34) || CARRY8(uVar2,uVar3);
            *puVar18 = uVar2 + uVar3;
            uVar19 = uVar19 + 1;
          } while (uVar17 != uVar19);
          if (!CARRY8(uVar24,uVar34) && !CARRY8(uVar2,uVar3)) goto LAB_140019d27;
        }
        local_58 = uVar17;
        bVar28 = bVar28 + 2;
      }
      uVar24 = uVar30;
      if (uVar30 < uVar17) {
        uVar24 = uVar17;
      }
      if (0x14 < uVar24) goto LAB_140019c57;
      uVar19 = uVar24 * 8;
      do {
        if (uVar19 == 0) goto LAB_140019980;
        uVar3 = *(ulonglong *)((longlong)local_270 + uVar19 + 0xa8);
        uVar2 = *(ulonglong *)((longlong)local_108 + uVar19 + 8);
        uVar19 = uVar19 - 8;
      } while (uVar2 == uVar3);
      if (uVar2 < uVar3) {
        uVar24 = uVar17;
      }
      else {
LAB_140019980:
        if (uVar24 != 0) {
          bVar35 = true;
          uVar19 = 0;
          do {
            uVar34 = ~local_270[uVar19 + 0x16];
            puVar18 = local_108 + uVar19 + 2;
            uVar3 = (ulonglong)bVar35;
            uVar17 = *puVar18;
            uVar2 = *puVar18 + uVar34;
            bVar35 = CARRY8(uVar17,uVar34) || CARRY8(uVar2,uVar3);
            *puVar18 = uVar2 + uVar3;
            uVar19 = uVar19 + 1;
          } while (uVar24 != uVar19);
          if (!CARRY8(uVar17,uVar34) && !CARRY8(uVar2,uVar3)) {
LAB_140019d27:
            FUN_14046c120(&DAT_1404b4ad6,0x1a,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
            pcVar11 = (code *)invalidInstructionException();
            (*pcVar11)();
          }
        }
        local_58 = uVar24;
        bVar28 = bVar28 + 1;
      }
      if (uVar20 == local_48) {
        FUN_14046c139(local_48,local_48,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba4d0);
                    /* WARNING: Does not return */
        pcVar11 = (code *)invalidInstructionException();
        (*pcVar11)();
      }
      param_3[uVar20] = bVar28 + 0x30;
      if (uVar24 == 0) {
        uVar24 = 0;
      }
      else {
        lVar23 = 0;
        uVar20 = 0;
        do {
          auVar14._8_8_ = 0;
          auVar14._0_8_ = uVar20;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulonglong *)((longlong)local_108 + lVar23 + 0x10);
          uVar19 = SUB168(ZEXT816(10) * auVar9,8);
          auVar14 = ZEXT816(10) * auVar9 + auVar14;
          uVar20 = auVar14._8_8_;
          *(longlong *)((longlong)local_108 + lVar23 + 0x10) = auVar14._0_8_;
          lVar23 = lVar23 + 8;
        } while (uVar24 * 8 != lVar23);
        if (uVar20 != 0) {
          if (uVar24 == 0x14) goto LAB_140019d81;
          local_108[uVar24 + 2] = uVar20;
          uVar24 = uVar24 + 1;
        }
      }
      local_58 = uVar24;
      uVar20 = uVar33;
    } while (uVar33 != uVar32);
    bVar35 = false;
    uVar20 = local_48;
  }
  if (uVar30 == 0) {
    uVar30 = 0;
  }
  else {
    uVar33 = 0;
    lVar23 = 0;
    do {
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar33;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *(ulonglong *)((longlong)local_270 + lVar23 + 0xb0);
      uVar19 = SUB168(ZEXT816(5) * auVar10,8);
      auVar15 = ZEXT816(5) * auVar10 + auVar15;
      uVar33 = auVar15._8_8_;
      *(longlong *)((longlong)local_270 + lVar23 + 0xb0) = auVar15._0_8_;
      lVar23 = lVar23 + 8;
    } while (uVar30 * 8 != lVar23);
    if (uVar33 != 0) {
      if (uVar30 == 0x14) {
LAB_140019d81:
        FUN_14046c139(0x14,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
        pcVar11 = (code *)invalidInstructionException();
        (*pcVar11)();
      }
      local_270[uVar30 + 0x16] = uVar33;
      uVar30 = uVar30 + 1;
    }
  }
  local_120 = uVar30;
  if (uVar30 < uVar24) {
    uVar30 = uVar24;
  }
  if (0x14 < uVar30) {
    FUN_14046c060(0,uVar30,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  lVar23 = uVar30 << 3;
  do {
    if (lVar23 == 0) goto LAB_140019b3f;
    uVar24 = *(ulonglong *)((longlong)local_270 + lVar23 + 0xa8);
    uVar30 = *(ulonglong *)((longlong)local_108 + lVar23 + 8);
    lVar23 = lVar23 + -8;
  } while (uVar30 == uVar24);
  if (uVar24 < uVar30 == uVar30 < uVar24) {
LAB_140019b3f:
    if (bVar35) {
      uVar32 = 0;
      goto LAB_140019bdf;
    }
    uVar24 = uVar32 - 1;
    if (uVar20 <= uVar24) {
      FUN_14046c139(uVar24,uVar20,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba488);
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    if ((param_3[uVar24] & 1) != 0) goto LAB_140019b5f;
  }
  else if ((char)((uVar24 < uVar30) - (uVar30 < uVar24)) == '\x01') {
LAB_140019b5f:
    if (uVar20 < uVar32) {
      ppuVar31 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba4a0;
      goto LAB_140019d72;
    }
    uVar24 = uVar32;
    do {
      uVar30 = uVar24;
      uVar25 = (undefined7)(uVar19 >> 8);
      if (uVar30 == 0) {
        uVar29 = 0x31;
        if (!bVar35) {
          *param_3 = 0x31;
          uVar29 = 0x30;
          FUN_14046a0b0(param_3 + 1,CONCAT71(uVar25,0x30),uVar32 - 1);
        }
        if ((param_5 <= sVar26) && (uVar32 < local_48)) {
          param_3[uVar32] = uVar29;
          uVar32 = uVar32 + 1;
        }
        uVar20 = local_48;
        sVar26 = sVar26 + 1;
        goto LAB_140019bd6;
      }
      uVar24 = uVar30 - 1;
    } while (param_3[uVar30 - 1] == '9');
    param_3[uVar30 - 1] = param_3[uVar30 - 1] + '\x01';
    FUN_14046a0b0(param_3 + uVar30,CONCAT71(uVar25,0x30),uVar32 - uVar30);
  }
LAB_140019bd6:
  if (uVar32 <= uVar20) {
LAB_140019bdf:
    *local_50 = param_3;
    local_50[1] = uVar32;
    *(short *)(local_50 + 2) = sVar26;
    return;
  }
  ppuVar31 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba4b8;
LAB_140019d72:
  FUN_14046c060(0,uVar32,uVar20,ppuVar31);
                    /* WARNING: Does not return */
  pcVar11 = (code *)invalidInstructionException();
  (*pcVar11)();
}


