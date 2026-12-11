// FUN_14001a7c0 @ 14001a7c0 size=3299

void FUN_14001a7c0(undefined8 *param_1,ulonglong *param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  code *pcVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  char cVar17;
  char cVar18;
  byte bVar19;
  short sVar20;
  ulonglong *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  char *pcVar24;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  ulonglong uVar28;
  undefined **ppuVar29;
  ulonglong uVar30;
  longlong lVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  uint uVar35;
  ulonglong uVar36;
  undefined1 *puVar37;
  bool bVar38;
  ulonglong auStack_5c0 [21];
  ulonglong local_518 [21];
  ulonglong local_470 [21];
  ulonglong local_3c8 [107];
  ulonglong local_70;
  ulonglong local_68;
  undefined8 *local_60;
  undefined1 *local_58;
  ulonglong local_50;
  char local_41;
  
  local_3c8[0x55] = *param_2;
  if (local_3c8[0x55] == 0) {
    pcVar24 = "assertion failed: d.mant > 0";
    ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba530;
LAB_14001b455:
    FUN_14046c120(pcVar24,0x1c,ppuVar29);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  local_3c8[0x40] = param_2[1];
  if (local_3c8[0x40] == 0) {
    FUN_14046c120("assertion failed: d.minus > 0",0x1d,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba548);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  local_3c8[0x2b] = param_2[2];
  if (local_3c8[0x2b] == 0) {
    pcVar24 = "assertion failed: d.plus > 0";
    ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba560;
    goto LAB_14001b455;
  }
  if (CARRY8(local_3c8[0x2b],local_3c8[0x55])) {
    FUN_14046c120("assertion failed: d.mant.checked_add(d.plus).is_some()",0x36,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba5d8);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  if (local_3c8[0x55] < local_3c8[0x40]) {
    FUN_14046c120("assertion failed: d.mant.checked_sub(d.minus).is_some()",0x37,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba5c0);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  local_41 = *(char *)((longlong)param_2 + 0x1a);
  lVar27 = (longlong)(short)param_2[3];
  uVar30 = (local_3c8[0x2b] + local_3c8[0x55]) - 1;
  uVar36 = 0x3f;
  if (uVar30 != 0) {
    for (; uVar30 >> uVar36 == 0; uVar36 = uVar36 - 1) {
    }
  }
  uVar36 = (lVar27 - (uVar36 ^ 0x3f)) * 0x4d104d42 + 0x1344135080;
  local_3c8[0x66] = 0;
  local_3c8[0x67] = 0;
  local_3c8[100] = 0;
  local_3c8[0x65] = 0;
  local_3c8[0x62] = 0;
  local_3c8[99] = 0;
  local_3c8[0x60] = 0;
  local_3c8[0x61] = 0;
  local_3c8[0x5e] = 0;
  local_3c8[0x5f] = 0;
  local_3c8[0x5c] = 0;
  local_3c8[0x5d] = 0;
  local_3c8[0x5a] = 0;
  local_3c8[0x5b] = 0;
  local_3c8[0x58] = 0;
  local_3c8[0x59] = 0;
  local_3c8[0x56] = 0;
  local_3c8[0x57] = 0;
  local_3c8[0x68] = 0;
  local_3c8[0x69] = 1;
  local_3c8[0x51] = 0;
  local_3c8[0x52] = 0;
  local_3c8[0x4f] = 0;
  local_3c8[0x50] = 0;
  local_3c8[0x4d] = 0;
  local_3c8[0x4e] = 0;
  local_3c8[0x4b] = 0;
  local_3c8[0x4c] = 0;
  local_3c8[0x49] = 0;
  local_3c8[0x4a] = 0;
  local_3c8[0x47] = 0;
  local_3c8[0x48] = 0;
  local_3c8[0x45] = 0;
  local_3c8[0x46] = 0;
  local_3c8[0x43] = 0;
  local_3c8[0x44] = 0;
  local_3c8[0x41] = 0;
  local_3c8[0x42] = 0;
  local_3c8[0x53] = 0;
  local_3c8[0x54] = 1;
  local_3c8[0x3c] = 0;
  local_3c8[0x3d] = 0;
  local_3c8[0x3a] = 0;
  local_3c8[0x3b] = 0;
  local_3c8[0x38] = 0;
  local_3c8[0x39] = 0;
  local_3c8[0x36] = 0;
  local_3c8[0x37] = 0;
  local_3c8[0x34] = 0;
  local_3c8[0x35] = 0;
  local_3c8[0x32] = 0;
  local_3c8[0x33] = 0;
  local_3c8[0x30] = 0;
  local_3c8[0x31] = 0;
  local_3c8[0x2e] = 0;
  local_3c8[0x2f] = 0;
  local_3c8[0x2c] = 0;
  local_3c8[0x2d] = 0;
  local_3c8[0x3e] = 0;
  local_3c8[0x3f] = 1;
  local_3c8[0x27] = 0;
  local_3c8[0x28] = 0;
  local_3c8[0x25] = 0;
  local_3c8[0x26] = 0;
  local_3c8[0x23] = 0;
  local_3c8[0x24] = 0;
  local_3c8[0x21] = 0;
  local_3c8[0x22] = 0;
  local_3c8[0x1f] = 0;
  local_3c8[0x20] = 0;
  local_3c8[0x1d] = 0;
  local_3c8[0x1e] = 0;
  local_3c8[0x1b] = 0;
  local_3c8[0x1c] = 0;
  local_3c8[0x19] = 0;
  local_3c8[0x1a] = 0;
  local_3c8[0x17] = 0;
  local_3c8[0x18] = 0;
  local_3c8[0x29] = 0;
  local_3c8[0x2a] = 1;
  local_3c8[0x16] = 1;
  if (lVar27 < 0) {
    lVar27 = (longlong)(short)-(short)param_2[3];
    puVar21 = local_3c8 + 0x16;
  }
  else {
    FUN_140014ed0(local_3c8 + 0x55,lVar27);
    FUN_140014ed0(local_3c8 + 0x40,lVar27);
    puVar21 = local_3c8 + 0x2b;
  }
  FUN_140014ed0(puVar21,lVar27);
  uVar35 = (uint)(uVar36 >> 0x20);
  if ((short)(uVar36 >> 0x20) < 0) {
    uVar25 = -uVar35 & 0xffff;
    FUN_140019dd0(local_3c8 + 0x55,uVar25);
    FUN_140019dd0(local_3c8 + 0x40,uVar25);
    puVar21 = local_3c8 + 0x2b;
  }
  else {
    uVar25 = uVar35 & 0x7fff;
    puVar21 = local_3c8 + 0x16;
  }
  FUN_140019dd0(puVar21,uVar25);
  FUN_140469a10(local_3c8 + 1,local_3c8 + 0x55,0xa8);
  uVar30 = local_3c8[0x3f];
  uVar26 = local_3c8[0x15];
  if (local_3c8[0x15] <= local_3c8[0x3f]) {
    uVar26 = local_3c8[0x3f];
  }
  if (uVar26 < 0x15) {
    if (uVar26 == 0) {
      uVar26 = 0;
    }
    else {
      bVar38 = false;
      uVar22 = 0;
      do {
        uVar34 = local_3c8[uVar22 + 0x2b];
        puVar21 = local_3c8 + uVar22 + 1;
        uVar33 = (ulonglong)bVar38;
        uVar32 = *puVar21;
        uVar23 = *puVar21 + uVar34;
        bVar38 = CARRY8(uVar32,uVar34) || CARRY8(uVar23,uVar33);
        *puVar21 = uVar23 + uVar33;
        uVar22 = uVar22 + 1;
      } while (uVar26 != uVar22);
      if (CARRY8(uVar32,uVar34) || CARRY8(uVar23,uVar33)) {
        if (uVar26 == 0x14) goto LAB_14001b4c7;
        local_3c8[uVar26 + 1] = 1;
        uVar26 = uVar26 + 1;
      }
    }
    uVar34 = local_3c8[0x69];
    uVar32 = local_3c8[0x54];
    uVar22 = local_3c8[0x2a];
    local_3c8[0x15] = uVar26;
    if (uVar26 < local_3c8[0x2a]) {
      uVar26 = local_3c8[0x2a];
    }
    if (0x14 < uVar26) goto LAB_14001b3a2;
    lVar27 = uVar26 << 3;
    do {
      if (lVar27 == 0) {
        cVar17 = '\0';
        goto LAB_14001ab44;
      }
      uVar26 = *(ulonglong *)((longlong)local_3c8 + lVar27);
      uVar33 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0xa8);
      lVar27 = lVar27 + -8;
    } while (uVar33 == uVar26);
    cVar17 = (uVar26 < uVar33) - (uVar33 < uVar26);
LAB_14001ab44:
    local_58 = param_3;
    if (cVar17 < local_41) {
      local_50 = (ulonglong)(uVar35 + 1);
    }
    else {
      if (0x14 < local_3c8[0x69]) {
LAB_14001b3b8:
        FUN_14046c060(0,uVar34,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
        pcVar10 = (code *)invalidInstructionException();
        (*pcVar10)();
      }
      if (local_3c8[0x69] == 0) {
        uVar34 = 0;
      }
      else {
        lVar27 = local_3c8[0x69] * 8;
        uVar26 = 0;
        lVar31 = 0;
        do {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = uVar26;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulonglong *)((longlong)local_3c8 + lVar31 + 0x2a8);
          auVar11 = ZEXT816(10) * auVar4 + auVar11;
          uVar26 = auVar11._8_8_;
          *(longlong *)((longlong)local_3c8 + lVar31 + 0x2a8) = auVar11._0_8_;
          lVar31 = lVar31 + 8;
        } while (lVar27 != lVar31);
        if (uVar26 != 0) {
          if (uVar34 == 0x14) goto LAB_14001b4c7;
          local_3c8[uVar34 + 0x55] = uVar26;
          uVar34 = uVar34 + 1;
        }
      }
      local_3c8[0x69] = uVar34;
      if (0x14 < local_3c8[0x54]) {
        FUN_14046c060(0,local_3c8[0x54],0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
        pcVar10 = (code *)invalidInstructionException();
        (*pcVar10)();
      }
      if (local_3c8[0x54] == 0) {
        uVar32 = 0;
      }
      else {
        lVar27 = local_3c8[0x54] * 8;
        uVar26 = 0;
        lVar31 = 0;
        do {
          auVar12._8_8_ = 0;
          auVar12._0_8_ = uVar26;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulonglong *)((longlong)local_3c8 + lVar31 + 0x200);
          auVar12 = ZEXT816(10) * auVar5 + auVar12;
          uVar26 = auVar12._8_8_;
          *(longlong *)((longlong)local_3c8 + lVar31 + 0x200) = auVar12._0_8_;
          lVar31 = lVar31 + 8;
        } while (lVar27 != lVar31);
        if (uVar26 != 0) {
          if (uVar32 == 0x14) goto LAB_14001b4c7;
          local_3c8[uVar32 + 0x40] = uVar26;
          uVar32 = uVar32 + 1;
        }
      }
      local_3c8[0x54] = uVar32;
      if (uVar30 == 0) {
        uVar30 = 0;
      }
      else {
        uVar26 = 0;
        lVar27 = 0;
        do {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = uVar26;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x158);
          auVar13 = ZEXT816(10) * auVar6 + auVar13;
          uVar26 = auVar13._8_8_;
          *(longlong *)((longlong)local_3c8 + lVar27 + 0x158) = auVar13._0_8_;
          lVar27 = lVar27 + 8;
        } while (uVar30 * 8 != lVar27);
        if (uVar26 != 0) {
          if (uVar30 == 0x14) {
LAB_14001b4c7:
            FUN_14046c139(0x14,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
            pcVar10 = (code *)invalidInstructionException();
            (*pcVar10)();
          }
          local_3c8[uVar30 + 0x2b] = uVar26;
          uVar30 = uVar30 + 1;
        }
      }
      local_3c8[0x3f] = uVar30;
      local_50 = uVar36 >> 0x20;
    }
    puVar21 = local_3c8 + 0x16;
    FUN_140469a10(local_470 + 1,puVar21,0xa8);
    FUN_140014ed0(local_470 + 1,1);
    FUN_140469a10(local_518 + 1,puVar21,0xa8);
    FUN_140014ed0(local_518 + 1,2);
    FUN_140469a10(auStack_5c0 + 1,puVar21,0xa8);
    FUN_140014ed0(auStack_5c0 + 1,3);
    local_68 = local_518[0];
    uVar26 = local_518[0];
    if (local_518[0] < uVar34) {
      uVar26 = uVar34;
    }
    if (uVar26 < 0x15) {
      local_60 = param_1;
      local_3c8[0x6a] = local_470[0];
      local_70 = local_3c8[0];
      uVar36 = 0;
      puVar37 = local_58;
      do {
        uVar32 = local_3c8[0x54];
        lVar27 = uVar26 * 8;
        do {
          if (lVar27 == 0) goto LAB_14001ade0;
          uVar33 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x2a0);
          puVar21 = (ulonglong *)((longlong)auStack_5c0 + lVar27);
          lVar27 = lVar27 + -8;
        } while (uVar33 == *puVar21);
        if (uVar33 < *puVar21) {
          bVar19 = 0;
          uVar26 = uVar34;
        }
        else {
LAB_14001ade0:
          if (uVar26 != 0) {
            bVar38 = true;
            uVar34 = 0;
            do {
              uVar28 = ~auStack_5c0[uVar34 + 1];
              puVar21 = local_3c8 + uVar34 + 0x55;
              uVar23 = (ulonglong)bVar38;
              uVar33 = *puVar21;
              uVar1 = *puVar21 + uVar28;
              bVar38 = CARRY8(uVar33,uVar28) || CARRY8(uVar1,uVar23);
              *puVar21 = uVar1 + uVar23;
              uVar34 = uVar34 + 1;
            } while (uVar26 != uVar34);
            if (!CARRY8(uVar33,uVar28) && !CARRY8(uVar1,uVar23)) goto LAB_14001b3ea;
          }
          local_3c8[0x69] = uVar26;
          bVar19 = 8;
        }
        uVar34 = local_3c8[0x6a];
        if (local_3c8[0x6a] < uVar26) {
          uVar34 = uVar26;
        }
        if (0x14 < uVar34) {
          FUN_14046c060(0,uVar34,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
          pcVar10 = (code *)invalidInstructionException();
          (*pcVar10)();
        }
        lVar27 = uVar34 * 8;
        do {
          if (lVar27 == 0) goto LAB_14001ae70;
          puVar21 = (ulonglong *)((longlong)local_518 + lVar27);
          uVar33 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x2a0);
          lVar27 = lVar27 + -8;
        } while (uVar33 == *puVar21);
        if (uVar33 < *puVar21) {
          uVar34 = uVar26;
        }
        else {
LAB_14001ae70:
          if (uVar34 != 0) {
            bVar38 = true;
            uVar26 = 0;
            do {
              uVar28 = ~local_518[uVar26 + 1];
              puVar21 = local_3c8 + uVar26 + 0x55;
              uVar23 = (ulonglong)bVar38;
              uVar33 = *puVar21;
              uVar1 = *puVar21 + uVar28;
              bVar38 = CARRY8(uVar33,uVar28) || CARRY8(uVar1,uVar23);
              *puVar21 = uVar1 + uVar23;
              uVar26 = uVar26 + 1;
            } while (uVar34 != uVar26);
            if (!CARRY8(uVar33,uVar28) && !CARRY8(uVar1,uVar23)) goto LAB_14001b3ea;
          }
          local_3c8[0x69] = uVar34;
          bVar19 = bVar19 | 4;
        }
        uVar26 = local_70;
        if (local_70 < uVar34) {
          uVar26 = uVar34;
        }
        if (0x14 < uVar26) break;
        lVar27 = uVar26 * 8;
        do {
          if (lVar27 == 0) goto LAB_14001af10;
          puVar21 = (ulonglong *)((longlong)local_470 + lVar27);
          uVar33 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x2a0);
          lVar27 = lVar27 + -8;
        } while (uVar33 == *puVar21);
        if (uVar33 < *puVar21) {
          uVar26 = uVar34;
        }
        else {
LAB_14001af10:
          if (uVar26 != 0) {
            bVar38 = true;
            uVar34 = 0;
            do {
              uVar28 = ~local_470[uVar34 + 1];
              puVar21 = local_3c8 + uVar34 + 0x55;
              uVar23 = (ulonglong)bVar38;
              uVar33 = *puVar21;
              uVar1 = *puVar21 + uVar28;
              bVar38 = CARRY8(uVar33,uVar28) || CARRY8(uVar1,uVar23);
              *puVar21 = uVar1 + uVar23;
              uVar34 = uVar34 + 1;
            } while (uVar26 != uVar34);
            if (!CARRY8(uVar33,uVar28) && !CARRY8(uVar1,uVar23)) goto LAB_14001b3ea;
          }
          local_3c8[0x69] = uVar26;
          bVar19 = bVar19 + 2;
        }
        uVar34 = uVar22;
        if (uVar22 < uVar26) {
          uVar34 = uVar26;
        }
        if (0x14 < uVar34) goto LAB_14001b3b8;
        lVar27 = uVar34 * 8;
        do {
          if (lVar27 == 0) goto LAB_14001afb0;
          uVar33 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0xa8);
          uVar23 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x2a0);
          lVar27 = lVar27 + -8;
        } while (uVar23 == uVar33);
        if (uVar23 < uVar33) {
          uVar34 = uVar26;
        }
        else {
LAB_14001afb0:
          if (uVar34 != 0) {
            bVar38 = true;
            uVar26 = 0;
            do {
              uVar28 = ~local_3c8[uVar26 + 0x16];
              puVar21 = local_3c8 + uVar26 + 0x55;
              uVar23 = (ulonglong)bVar38;
              uVar33 = *puVar21;
              uVar1 = *puVar21 + uVar28;
              bVar38 = CARRY8(uVar33,uVar28) || CARRY8(uVar1,uVar23);
              *puVar21 = uVar1 + uVar23;
              uVar26 = uVar26 + 1;
            } while (uVar34 != uVar26);
            if (!CARRY8(uVar33,uVar28) && !CARRY8(uVar1,uVar23)) {
LAB_14001b3ea:
              FUN_14046c120(&DAT_1404b4ad6,0x1a,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
              pcVar10 = (code *)invalidInstructionException();
              (*pcVar10)();
            }
          }
          local_3c8[0x69] = uVar34;
          bVar19 = bVar19 + 1;
        }
        if (uVar36 == 0x11) {
          FUN_14046c139(0x11,0x11,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba578);
                    /* WARNING: Does not return */
          pcVar10 = (code *)invalidInstructionException();
          (*pcVar10)();
        }
        puVar37[uVar36] = bVar19 + 0x30;
        uVar26 = local_3c8[0x54];
        if (local_3c8[0x54] < uVar34) {
          uVar26 = uVar34;
        }
        if (0x14 < uVar26) break;
        uVar33 = uVar36 + 1;
        lVar27 = uVar26 << 3;
        do {
          if (lVar27 == 0) {
            cVar17 = '\0';
            goto LAB_14001b063;
          }
          uVar26 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x1f8);
          uVar23 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x2a0);
          lVar27 = lVar27 + -8;
        } while (uVar23 == uVar26);
        cVar17 = (uVar26 < uVar23) - (uVar23 < uVar26);
LAB_14001b063:
        FUN_140469a10(local_3c8 + 1,local_3c8 + 0x55,0xa8);
        uVar26 = local_3c8[0x15];
        if (local_3c8[0x15] <= uVar30) {
          uVar26 = uVar30;
        }
        if (0x14 < uVar26) break;
        if (uVar26 == 0) {
          uVar26 = 0;
        }
        else {
          bVar38 = false;
          uVar23 = 0;
          do {
            uVar28 = local_3c8[uVar23 + 0x2b];
            puVar21 = local_3c8 + uVar23 + 1;
            uVar2 = (ulonglong)bVar38;
            uVar1 = *puVar21;
            uVar3 = *puVar21 + uVar28;
            bVar38 = CARRY8(uVar1,uVar28) || CARRY8(uVar3,uVar2);
            *puVar21 = uVar3 + uVar2;
            uVar23 = uVar23 + 1;
          } while (uVar26 != uVar23);
          if (CARRY8(uVar1,uVar28) || CARRY8(uVar3,uVar2)) {
            if (uVar26 == 0x14) goto LAB_14001b4c7;
            local_3c8[uVar26 + 1] = 1;
            uVar26 = uVar26 + 1;
          }
        }
        puVar37 = local_58;
        local_3c8[0x15] = uVar26;
        if (uVar26 < uVar22) {
          uVar26 = uVar22;
        }
        if (0x14 < uVar26) break;
        lVar27 = uVar26 << 3;
        do {
          if (lVar27 == 0) {
            cVar18 = '\0';
            goto LAB_14001b142;
          }
          uVar26 = *(ulonglong *)((longlong)local_3c8 + lVar27);
          uVar23 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0xa8);
          lVar27 = lVar27 + -8;
        } while (uVar23 == uVar26);
        cVar18 = (uVar26 < uVar23) - (uVar23 < uVar26);
LAB_14001b142:
        if (cVar17 < local_41) {
          if (local_41 <= cVar18) goto LAB_14001b337;
          FUN_140014ed0(local_3c8 + 0x55,1);
          if (uVar22 < local_3c8[0x69]) {
            uVar22 = local_3c8[0x69];
          }
          if (0x14 < uVar22) {
            FUN_14046c060(0,uVar22,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
            pcVar10 = (code *)invalidInstructionException();
            (*pcVar10)();
          }
          lVar27 = uVar22 << 3;
          goto LAB_14001b2f0;
        }
        if (cVar18 < local_41) goto LAB_14001b30d;
        if (uVar34 == 0) {
          uVar34 = 0;
        }
        else {
          lVar27 = 0;
          uVar36 = 0;
          do {
            auVar14._8_8_ = 0;
            auVar14._0_8_ = uVar36;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x2a8);
            auVar14 = ZEXT816(10) * auVar7 + auVar14;
            uVar36 = auVar14._8_8_;
            *(longlong *)((longlong)local_3c8 + lVar27 + 0x2a8) = auVar14._0_8_;
            lVar27 = lVar27 + 8;
          } while (uVar34 * 8 != lVar27);
          if (uVar36 != 0) {
            if (uVar34 == 0x14) goto LAB_14001b4c7;
            local_3c8[uVar34 + 0x55] = uVar36;
            uVar34 = uVar34 + 1;
          }
        }
        local_3c8[0x69] = uVar34;
        if (uVar32 == 0) {
          uVar32 = 0;
        }
        else {
          lVar27 = 0;
          uVar36 = 0;
          do {
            auVar15._8_8_ = 0;
            auVar15._0_8_ = uVar36;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x200);
            auVar15 = ZEXT816(10) * auVar8 + auVar15;
            uVar36 = auVar15._8_8_;
            *(longlong *)((longlong)local_3c8 + lVar27 + 0x200) = auVar15._0_8_;
            lVar27 = lVar27 + 8;
          } while (uVar32 * 8 != lVar27);
          if (uVar36 != 0) {
            if (uVar32 == 0x14) goto LAB_14001b4c7;
            local_3c8[uVar32 + 0x40] = uVar36;
            uVar32 = uVar32 + 1;
          }
        }
        local_3c8[0x54] = uVar32;
        if (uVar30 == 0) {
          uVar30 = 0;
        }
        else {
          lVar27 = 0;
          uVar36 = 0;
          do {
            auVar16._8_8_ = 0;
            auVar16._0_8_ = uVar36;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x158);
            auVar16 = ZEXT816(10) * auVar9 + auVar16;
            uVar36 = auVar16._8_8_;
            *(longlong *)((longlong)local_3c8 + lVar27 + 0x158) = auVar16._0_8_;
            lVar27 = lVar27 + 8;
          } while (uVar30 * 8 != lVar27);
          if (uVar36 != 0) {
            if (uVar30 == 0x14) goto LAB_14001b4c7;
            local_3c8[uVar30 + 0x2b] = uVar36;
            uVar30 = uVar30 + 1;
          }
        }
        local_3c8[0x3f] = uVar30;
        uVar26 = local_68;
        if (local_68 < uVar34) {
          uVar26 = uVar34;
        }
        uVar36 = uVar33;
      } while (uVar26 < 0x15);
    }
  }
LAB_14001b3a2:
  FUN_14046c060(0,uVar26,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
  pcVar10 = (code *)invalidInstructionException();
  (*pcVar10)();
  while( true ) {
    uVar30 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0xa8);
    uVar26 = *(ulonglong *)((longlong)local_3c8 + lVar27 + 0x2a0);
    lVar27 = lVar27 + -8;
    if (uVar26 != uVar30) break;
LAB_14001b2f0:
    if (lVar27 == 0) goto LAB_14001b30d;
  }
  if (uVar30 <= uVar26) {
LAB_14001b30d:
    uVar30 = uVar33;
    do {
      uVar26 = uVar30;
      if (uVar26 == 0) {
        *puVar37 = 0x31;
        FUN_14046a0b0(puVar37 + 1,0x30,uVar36);
        if (0xf < uVar36) {
          FUN_14046c139(uVar33,0x11,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba590);
                    /* WARNING: Does not return */
          pcVar10 = (code *)invalidInstructionException();
          (*pcVar10)();
        }
        puVar37[uVar36 + 1] = 0x30;
        uVar33 = uVar36 + 2;
        sVar20 = (short)local_50 + 1;
        goto LAB_14001b37c;
      }
      uVar30 = uVar26 - 1;
    } while (puVar37[uVar26 - 1] == '9');
    puVar37[uVar26 - 1] = puVar37[uVar26 - 1] + '\x01';
    FUN_14046a0b0(puVar37 + uVar26,0x30,uVar33 - uVar26);
  }
LAB_14001b337:
  if (0x10 < uVar36) {
    FUN_14046c060(0,uVar33,0x11,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba5a8);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  sVar20 = (short)local_50;
LAB_14001b37c:
  *local_60 = puVar37;
  local_60[1] = uVar33;
  *(short *)(local_60 + 2) = sVar20;
  return;
}


