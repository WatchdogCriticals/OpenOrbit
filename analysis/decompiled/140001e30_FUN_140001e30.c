// FUN_140001e30 @ 140001e30 size=4057

/* WARNING: Type propagation algorithm not settling */

void FUN_140001e30(undefined8 *param_1,byte *param_2,byte *param_3)

{
  ulonglong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  code *pcVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  char cVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte bVar23;
  byte bVar24;
  uint uVar25;
  byte *pbVar26;
  byte bVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  ulonglong uVar33;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  byte *local_98;
  byte *local_90;
  byte *local_88;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  byte *local_68;
  byte *local_60;
  byte *local_58;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if ((longlong)param_3 < 0) {
    FUN_14046a660();
                    /* WARNING: Does not return */
    pcVar14 = (code *)invalidInstructionException();
    (*pcVar14)();
  }
  local_68 = param_3;
  if (param_3 == (byte *)0x0) {
    pbVar21 = (byte *)0x1;
    local_58 = (byte *)0x0;
  }
  else {
    pbVar21 = (byte *)FUN_140361f10(0,param_3);
    if (pbVar21 == (byte *)0x0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar14 = (code *)invalidInstructionException();
      (*pcVar14)();
    }
    local_88 = param_3;
    if (param_3 < &DAT_00000010) {
      pbVar26 = (byte *)0x0;
      pbVar22 = pbVar21;
      local_80 = param_2;
    }
    else {
      pbVar26 = (byte *)0x0;
      do {
        bVar18 = param_2[(longlong)pbVar26];
        bVar23 = (param_2 + 1)[(longlong)pbVar26];
        bVar24 = (param_2 + 2)[(longlong)pbVar26];
        bVar27 = (param_2 + 3)[(longlong)pbVar26];
        bVar2 = (param_2 + 4)[(longlong)pbVar26];
        bVar3 = (param_2 + 5)[(longlong)pbVar26];
        bVar4 = (param_2 + 6)[(longlong)pbVar26];
        bVar5 = (param_2 + 7)[(longlong)pbVar26];
        bVar6 = (param_2 + 8)[(longlong)pbVar26];
        bVar7 = (param_2 + 9)[(longlong)pbVar26];
        bVar8 = (param_2 + 10)[(longlong)pbVar26];
        bVar9 = (param_2 + 0xb)[(longlong)pbVar26];
        bVar10 = (param_2 + 0xc)[(longlong)pbVar26];
        bVar11 = (param_2 + 0xd)[(longlong)pbVar26];
        bVar12 = (param_2 + 0xe)[(longlong)pbVar26];
        bVar13 = (param_2 + 0xf)[(longlong)pbVar26];
        if ((char)(((((-((char)~bVar10 >> 7) - ((char)~bVar9 >> 7)) - ((char)~bVar11 >> 7)) -
                    ((char)~bVar12 >> 7)) - ((char)~bVar13 >> 7)) +
                  (((-((char)~bVar6 >> 7) - ((char)~bVar5 >> 7)) - ((char)~bVar7 >> 7)) -
                  ((char)~bVar8 >> 7)) +
                  ((-((char)~bVar3 >> 7) - ((char)~bVar2 >> 7)) - ((char)~bVar4 >> 7)) +
                  (-((char)~bVar27 >> 7) - ((char)~bVar24 >> 7)) +
                  (-((char)~bVar23 >> 7) - ((char)~bVar18 >> 7))) != '\x10') {
          local_58 = pbVar26;
          goto LAB_1400021f9;
        }
        local_4d = ((byte)(bVar18 + 0xbf) < 0x1a) << 5 | bVar18;
        local_4c = ((byte)(bVar23 + 0xbf) < 0x1a) << 5 | bVar23;
        local_4b = ((byte)(bVar24 + 0xbf) < 0x1a) << 5 | bVar24;
        local_4a = ((byte)(bVar27 + 0xbf) < 0x1a) << 5 | bVar27;
        local_49 = ((byte)(bVar2 + 0xbf) < 0x1a) << 5 | bVar2;
        pbVar21[(longlong)pbVar26] = local_4d;
        (pbVar21 + 1)[(longlong)pbVar26] = local_4c;
        (pbVar21 + 2)[(longlong)pbVar26] = local_4b;
        (pbVar21 + 3)[(longlong)pbVar26] = local_4a;
        (pbVar21 + 4)[(longlong)pbVar26] = local_49;
        (pbVar21 + 5)[(longlong)pbVar26] = ((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3;
        (pbVar21 + 6)[(longlong)pbVar26] = ((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4;
        (pbVar21 + 7)[(longlong)pbVar26] = ((byte)(bVar5 + 0xbf) < 0x1a) << 5 | bVar5;
        (pbVar21 + 8)[(longlong)pbVar26] = ((byte)(bVar6 + 0xbf) < 0x1a) << 5 | bVar6;
        (pbVar21 + 9)[(longlong)pbVar26] = ((byte)(bVar7 + 0xbf) < 0x1a) << 5 | bVar7;
        (pbVar21 + 10)[(longlong)pbVar26] = ((byte)(bVar8 + 0xbf) < 0x1a) << 5 | bVar8;
        (pbVar21 + 0xb)[(longlong)pbVar26] = ((byte)(bVar9 + 0xbf) < 0x1a) << 5 | bVar9;
        (pbVar21 + 0xc)[(longlong)pbVar26] = ((byte)(bVar10 + 0xbf) < 0x1a) << 5 | bVar10;
        (pbVar21 + 0xd)[(longlong)pbVar26] = ((byte)(bVar11 + 0xbf) < 0x1a) << 5 | bVar11;
        (pbVar21 + 0xe)[(longlong)pbVar26] = ((byte)(bVar12 + 0xbf) < 0x1a) << 5 | bVar12;
        (pbVar21 + 0xf)[(longlong)pbVar26] = ((byte)(bVar13 + 0xbf) < 0x1a) << 5 | bVar13;
        pbVar26 = pbVar26 + 0x10;
        local_88 = local_88 + -0x10;
      } while (&DAT_0000000f < local_88);
      local_58 = (byte *)((ulonglong)param_3 & 0x7ffffffffffffff0);
LAB_1400021f9:
      pbVar22 = pbVar21 + (longlong)pbVar26;
      local_80 = param_2 + (longlong)pbVar26;
      pbVar26 = local_58;
      local_98 = pbVar21;
      if (local_88 == (byte *)0x0) goto LAB_14000223b;
    }
    local_58 = pbVar26 + (longlong)local_88;
    do {
      bVar18 = *local_80;
      if ((char)bVar18 < '\0') {
        local_88 = local_88 + (longlong)local_80;
        local_90 = param_2 + (longlong)param_3;
        pbVar22 = (byte *)0x0;
        local_78 = param_3;
        local_70 = param_2;
        local_60 = pbVar21;
        local_58 = pbVar26;
        goto LAB_1400022be;
      }
      *pbVar22 = ((byte)(bVar18 + 0xbf) < 0x1a) << 5 | bVar18;
      pbVar26 = pbVar26 + 1;
      local_80 = local_80 + 1;
      pbVar22 = pbVar22 + 1;
      local_88 = local_88 + -1;
    } while (local_88 != (byte *)0x0);
  }
LAB_14000223b:
  local_60 = pbVar21;
LAB_140002247:
  param_1[2] = local_58;
  *param_1 = local_68;
  param_1[1] = local_60;
  return;
LAB_1400022be:
  pbVar31 = local_58;
  bVar18 = *local_80;
  uVar25 = (uint)bVar18;
  if ((char)bVar18 < '\0') {
    if (bVar18 < 0xe0) {
      pbVar30 = local_80 + 2;
      uVar25 = (uVar25 & 0x1f) << 6 | local_80[1] & 0x3f;
    }
    else {
      uVar20 = local_80[2] & 0x3f | (local_80[1] & 0x3f) << 6;
      if (bVar18 < 0xf0) {
        pbVar30 = local_80 + 3;
        uVar25 = uVar20 | (uVar25 & 0x1f) << 0xc;
      }
      else {
        pbVar30 = local_80 + 4;
        uVar25 = local_80[3] & 0x3f | uVar20 << 6 | (uVar25 & 7) << 0x12;
      }
    }
    pbVar32 = pbVar30 + ((longlong)pbVar22 - (longlong)local_80);
    local_80 = pbVar30;
    if (uVar25 != 0x3a3) {
      if (uVar25 < 0xc0) goto LAB_1400022db;
      if (uVar25 < 0x100) {
        uVar20 = uVar25 + 0x20;
        if (uVar25 == 0xd7) {
          uVar20 = uVar25;
        }
        if (0xde < uVar25) {
          uVar20 = uVar25;
        }
        uVar33 = 2;
        bVar15 = false;
        goto LAB_140002624;
      }
      FUN_140017f90(&local_a4,uVar25,&PTR_DAT_1404b5aa8);
      uVar17 = local_9c;
      uVar16 = local_a0;
      uVar20 = local_a4;
      if (local_a4 == 0xffffffff) {
        uVar20 = uVar25;
        goto LAB_140002600;
      }
      if (local_a0 == 0) goto joined_r0x0001400025f2;
      bVar23 = (byte)local_a4;
      bVar18 = (byte)local_a0;
      if (local_9c == 0) {
        uVar33 = 1;
        if ((0x7f < local_a4) && (uVar33 = 2, 0x7ff < local_a4)) {
          uVar33 = 4 - (ulonglong)(local_a4 < 0x10000);
        }
        if ((ulonglong)((longlong)local_68 - (longlong)pbVar31) < uVar33) {
          FUN_14046a690(&local_68,pbVar31,uVar33);
          pbVar21 = local_60;
          if (uVar20 < 0x80) goto LAB_140002841;
LAB_140002c52:
          bVar23 = bVar23 & 0x3f | 0x80;
          bVar24 = (byte)(uVar20 >> 6);
          if (uVar20 < 0x800) {
            pbVar21[(longlong)pbVar31] = bVar24 | 0xc0;
            (pbVar21 + 1)[(longlong)pbVar31] = bVar23;
          }
          else {
            bVar24 = bVar24 & 0x3f | 0x80;
            bVar27 = (byte)(uVar20 >> 0xc);
            if (uVar20 < 0x10000) {
              pbVar21[(longlong)pbVar31] = bVar27 | 0xe0;
              (pbVar21 + 1)[(longlong)pbVar31] = bVar24;
              (pbVar21 + 2)[(longlong)pbVar31] = bVar23;
            }
            else {
              pbVar21[(longlong)pbVar31] = (byte)(uVar20 >> 0x12) | 0xf0;
              (pbVar21 + 1)[(longlong)pbVar31] = bVar27 & 0x3f | 0x80;
              (pbVar21 + 2)[(longlong)pbVar31] = bVar24;
              (pbVar21 + 3)[(longlong)pbVar31] = bVar23;
            }
          }
        }
        else {
          if (0x7f < local_a4) goto LAB_140002c52;
LAB_140002841:
          pbVar21[(longlong)pbVar31] = bVar23;
        }
        pbVar31 = pbVar31 + uVar33;
        uVar33 = 1;
        if ((0x7f < uVar16) && (uVar33 = 2, 0x7ff < uVar16)) {
          uVar33 = 4 - (ulonglong)(uVar16 < 0x10000);
        }
        if ((ulonglong)((longlong)local_68 - (longlong)pbVar31) < uVar33) {
          local_58 = pbVar31;
          FUN_14046a690(&local_68,pbVar31,uVar33);
        }
        if (uVar16 < 0x80) {
          local_60[(longlong)pbVar31] = bVar18;
          local_58 = pbVar31 + uVar33;
          pbVar21 = local_60;
        }
        else {
          bVar18 = bVar18 & 0x3f | 0x80;
          bVar23 = (byte)(uVar16 >> 6);
          if (uVar16 < 0x800) goto LAB_140002d34;
          bVar23 = bVar23 & 0x3f | 0x80;
          bVar24 = (byte)(uVar16 >> 0xc);
          if (uVar16 < 0x10000) goto LAB_140002d5d;
          local_60[(longlong)pbVar31] = (byte)(uVar16 >> 0x12) | 0xf0;
LAB_140002d88:
          (local_60 + 1)[(longlong)pbVar31] = bVar24 & 0x3f | 0x80;
          (local_60 + 2)[(longlong)pbVar31] = bVar23;
          (local_60 + 3)[(longlong)pbVar31] = bVar18;
          local_58 = pbVar31 + uVar33;
          pbVar21 = local_60;
        }
      }
      else {
        uVar33 = 1;
        if ((0x7f < local_a4) && (uVar33 = 2, 0x7ff < local_a4)) {
          uVar33 = 4 - (ulonglong)(local_a4 < 0x10000);
        }
        if ((ulonglong)((longlong)local_68 - (longlong)pbVar31) < uVar33) {
          FUN_14046a690(&local_68,pbVar31,uVar33);
          pbVar21 = local_60;
          if (uVar20 < 0x80) goto LAB_140002577;
LAB_140002a31:
          bVar23 = bVar23 & 0x3f | 0x80;
          bVar24 = (byte)(uVar20 >> 6);
          if (uVar20 < 0x800) {
            pbVar21[(longlong)pbVar31] = bVar24 | 0xc0;
            (pbVar21 + 1)[(longlong)pbVar31] = bVar23;
          }
          else {
            bVar24 = bVar24 & 0x3f | 0x80;
            bVar27 = (byte)(uVar20 >> 0xc);
            if (uVar20 < 0x10000) {
              pbVar21[(longlong)pbVar31] = bVar27 | 0xe0;
              (pbVar21 + 1)[(longlong)pbVar31] = bVar24;
              (pbVar21 + 2)[(longlong)pbVar31] = bVar23;
            }
            else {
              pbVar21[(longlong)pbVar31] = (byte)(uVar20 >> 0x12) | 0xf0;
              (pbVar21 + 1)[(longlong)pbVar31] = bVar27 & 0x3f | 0x80;
              (pbVar21 + 2)[(longlong)pbVar31] = bVar24;
              (pbVar21 + 3)[(longlong)pbVar31] = bVar23;
            }
          }
        }
        else {
          if (0x7f < local_a4) goto LAB_140002a31;
LAB_140002577:
          pbVar21[(longlong)pbVar31] = bVar23;
        }
        pbVar31 = pbVar31 + uVar33;
        uVar33 = 1;
        if ((0x7f < uVar16) && (uVar33 = 2, 0x7ff < uVar16)) {
          uVar33 = 4 - (ulonglong)(uVar16 < 0x10000);
        }
        if ((ulonglong)((longlong)local_68 - (longlong)pbVar31) < uVar33) {
          local_58 = pbVar31;
          FUN_14046a690(&local_68,pbVar31,uVar33);
        }
        if (uVar16 < 0x80) {
          local_60[(longlong)pbVar31] = bVar18;
        }
        else {
          bVar18 = bVar18 & 0x3f | 0x80;
          bVar23 = (byte)(uVar16 >> 6);
          if (uVar16 < 0x800) {
            local_60[(longlong)pbVar31] = bVar23 | 0xc0;
            (local_60 + 1)[(longlong)pbVar31] = bVar18;
          }
          else {
            bVar23 = bVar23 & 0x3f | 0x80;
            bVar24 = (byte)(uVar16 >> 0xc);
            if (uVar16 < 0x10000) {
              local_60[(longlong)pbVar31] = bVar24 | 0xe0;
              (local_60 + 1)[(longlong)pbVar31] = bVar23;
              (local_60 + 2)[(longlong)pbVar31] = bVar18;
            }
            else {
              local_60[(longlong)pbVar31] = (byte)(uVar16 >> 0x12) | 0xf0;
              (local_60 + 1)[(longlong)pbVar31] = bVar24 & 0x3f | 0x80;
              (local_60 + 2)[(longlong)pbVar31] = bVar23;
              (local_60 + 3)[(longlong)pbVar31] = bVar18;
            }
          }
        }
        pbVar31 = pbVar31 + uVar33;
        uVar33 = 1;
        if ((0x7f < uVar17) && (uVar33 = 2, 0x7ff < uVar17)) {
          uVar33 = 4 - (ulonglong)(uVar17 < 0x10000);
        }
        if ((ulonglong)((longlong)local_68 - (longlong)pbVar31) < uVar33) {
          local_58 = pbVar31;
          FUN_14046a690(&local_68,pbVar31,uVar33);
        }
        if (uVar17 < 0x80) {
          local_60[(longlong)pbVar31] = (byte)uVar17;
          local_58 = pbVar31 + uVar33;
          pbVar21 = local_60;
        }
        else {
          bVar18 = (byte)uVar17 & 0x3f | 0x80;
          bVar23 = (byte)(uVar17 >> 6);
          if (uVar17 < 0x800) {
LAB_140002d34:
            local_60[(longlong)pbVar31] = bVar23 | 0xc0;
            (local_60 + 1)[(longlong)pbVar31] = bVar18;
            local_58 = pbVar31 + uVar33;
            pbVar21 = local_60;
          }
          else {
            bVar23 = bVar23 & 0x3f | 0x80;
            bVar24 = (byte)(uVar17 >> 0xc);
            if (0xffff < uVar17) {
              local_60[(longlong)pbVar31] = (byte)(uVar17 >> 0x12) | 0xf0;
              goto LAB_140002d88;
            }
LAB_140002d5d:
            local_60[(longlong)pbVar31] = bVar24 | 0xe0;
            (local_60 + 1)[(longlong)pbVar31] = bVar23;
            (local_60 + 2)[(longlong)pbVar31] = bVar18;
            local_58 = pbVar31 + uVar33;
            pbVar21 = local_60;
          }
        }
      }
      goto LAB_1400022a7;
    }
    bVar18 = 0x83;
    pbVar22 = pbVar22 + (longlong)pbVar26;
    if (pbVar22 != (byte *)0x0) {
      if (pbVar22 < local_78) {
        if ((char)local_70[(longlong)pbVar22] < -0x40) {
LAB_140002dbb:
          FUN_14046c1c0(local_70,local_78,0,pbVar22,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_14048e9b0);
LAB_140002e30:
                    /* WARNING: Does not return */
          pcVar14 = (code *)invalidInstructionException();
          (*pcVar14)();
        }
      }
      else if (pbVar22 != local_78) goto LAB_140002dbb;
      pbVar21 = local_70 + (longlong)pbVar22;
      do {
        bVar23 = pbVar21[-1];
        if ((char)bVar23 < '\0') {
          bVar24 = pbVar21[-2];
          if ((char)bVar24 < -0x40) {
            bVar27 = pbVar21[-3];
            if ((char)bVar27 < -0x40) {
              pbVar30 = pbVar21 + -4;
              pbVar21 = pbVar21 + -4;
              uVar25 = bVar27 & 0x3f | (*pbVar30 & 7) << 6;
            }
            else {
              pbVar21 = pbVar21 + -3;
              uVar25 = bVar27 & 0xf;
            }
            uVar25 = bVar24 & 0x3f | uVar25 << 6;
          }
          else {
            pbVar21 = pbVar21 + -2;
            uVar25 = bVar24 & 0x1f;
          }
          uVar20 = (uint)(bVar23 & 0x3f) | uVar25 << 6;
          uVar33 = (ulonglong)uVar20;
          if (uVar25 < 2) goto LAB_140002476;
          if ((uVar20 < 0xa8) || (cVar19 = FUN_1400181f0(uVar20), cVar19 == '\0'))
          goto LAB_1400024ae;
        }
        else {
          pbVar21 = pbVar21 + -1;
          uVar33 = (ulonglong)bVar23;
LAB_140002476:
          uVar25 = (int)uVar33 - 0x27;
          if ((0x39 < uVar25) || ((0x280000000080081U >> ((ulonglong)uVar25 & 0x3f) & 1) == 0)) {
LAB_1400024ae:
            uVar25 = (uint)uVar33;
            if (0x19 < (uVar25 & 0xffffffdf) - 0x41) {
              if (uVar25 < 0xaa) break;
              if (uVar25 < 0x1ec00) {
                uVar29 = (ulonglong)
                         (byte)(&DAT_1404b68b8)
                               [(ulonglong)(uVar25 >> 6 & 0xf) +
                                (ulonglong)(byte)(&DAT_1404b440c)[uVar33 >> 10] * 0x10];
                if (uVar29 < 0x3e) {
                  uVar28 = *(ulonglong *)(&DAT_1404b66c8 + uVar29 * 8);
                }
                else {
                  uVar1 = uVar29 - 0x3e;
                  if (0x52 < (byte)(&DAT_1404b68b8)
                                   [(ulonglong)(uVar25 >> 6 & 0xf) +
                                    (ulonglong)(byte)(&DAT_1404b440c)[uVar33 >> 10] * 0x10]) {
                    FUN_14046c139(uVar1,0x15,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4628);
                    goto LAB_140002e30;
                  }
                  uVar28 = (ulonglong)((0xff7feUL >> (uVar1 & 0x3f) & 1) != 0) - 1 ^
                           *(ulonglong *)
                            (&DAT_1404b66c8 + (ulonglong)(byte)(&DAT_1404b6620)[uVar29 * 2] * 8);
                  if ((0x130801UL >> (uVar1 & 0x3f) & 1) == 0) {
                    uVar28 = uVar28 >> ((&DAT_1404b6621)[uVar29 * 2] & 0x3f);
                  }
                  else {
                    bVar23 = (&DAT_1404b6621)[uVar29 * 2] & 0x3f;
                    uVar28 = uVar28 << bVar23 | uVar28 >> 0x40 - bVar23;
                  }
                }
                if ((uVar28 >> (uVar33 & 0x3f) & 1) != 0) goto LAB_1400024c0;
              }
              if (uVar25 - 0xc0 < 0x1f340) {
                uVar29 = (ulonglong)
                         (byte)(&DAT_1404b6ba0)
                               [(ulonglong)((uint)(uVar33 >> 6) & 0xf) +
                                (ulonglong)(byte)(&DAT_1404b4487)[uVar33 >> 10] * 0x10];
                if (uVar29 < 0x2e) {
                  uVar28 = *(ulonglong *)(&DAT_1404b6a30 + uVar29 * 8);
                }
                else {
                  uVar1 = uVar29 - 0x2e;
                  if (0x46 < (byte)(&DAT_1404b6ba0)
                                   [(ulonglong)((uint)(uVar33 >> 6) & 0xf) +
                                    (ulonglong)(byte)(&DAT_1404b4487)[uVar33 >> 10] * 0x10]) {
                    FUN_14046c139(uVar1,0x19,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4628);
                    goto LAB_140002e30;
                  }
                  uVar28 = (ulonglong)((0x1ffc3fdUL >> (uVar1 & 0x3f) & 1) != 0) - 1 ^
                           *(ulonglong *)
                            (&DAT_1404b6a30 + (ulonglong)(byte)(&DAT_1404b699c)[uVar29 * 2] * 8);
                  if ((0x40fc02UL >> (uVar1 & 0x3f) & 1) == 0) {
                    uVar28 = uVar28 >> ((&DAT_1404b699d)[uVar29 * 2] & 0x3f);
                  }
                  else {
                    bVar23 = (&DAT_1404b699d)[uVar29 * 2] & 0x3f;
                    uVar28 = uVar28 << bVar23 | uVar28 >> 0x40 - bVar23;
                  }
                }
                if ((uVar28 >> (uVar33 & 0x3f) & 1) != 0) goto LAB_1400024c0;
              }
              if ((uVar25 < 0x1c5) || (cVar19 = FUN_1400183f0(uVar33), cVar19 == '\0')) break;
            }
LAB_1400024c0:
            pbVar22 = pbVar22 + 2;
            if (pbVar22 != (byte *)0x0) {
              if (pbVar22 < local_78) {
                if ((char)local_70[(longlong)pbVar22] < -0x40) {
LAB_140002de8:
                  FUN_14046c1c0(local_70,local_78,pbVar22,local_78,
                                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14048e9c8);
                  goto LAB_140002e30;
                }
              }
              else if (pbVar22 != local_78) goto LAB_140002de8;
            }
            bVar18 = 0x82;
            if (pbVar22 != local_78) {
              pbVar22 = pbVar22 + (longlong)local_70;
              goto LAB_140002706;
            }
            break;
          }
        }
      } while (local_70 != pbVar21);
    }
    goto LAB_1400026c4;
  }
  pbVar32 = local_80 + 1 + ((longlong)pbVar22 - (longlong)local_80);
  local_80 = local_80 + 1;
LAB_1400022db:
  uVar20 = uVar25 + 0x20;
  if (0x19 < uVar25 - 0x41) {
    uVar20 = uVar25;
  }
joined_r0x0001400025f2:
  if (uVar20 < 0x80) {
    uVar33 = 1;
    bVar15 = true;
  }
  else {
LAB_140002600:
    if (uVar20 < 0x800) {
      uVar33 = 2;
    }
    else {
      uVar33 = 4 - (ulonglong)(uVar20 < 0x10000);
    }
    bVar15 = false;
  }
LAB_140002624:
  if ((ulonglong)((longlong)local_68 - (longlong)pbVar31) < uVar33) {
    FUN_14046a690(&local_68,pbVar31,uVar33);
    pbVar21 = local_60;
    if (!bVar15) goto LAB_14000263d;
LAB_1400022a0:
    pbVar21[(longlong)pbVar31] = (byte)uVar20;
  }
  else {
    if (bVar15) goto LAB_1400022a0;
LAB_14000263d:
    bVar18 = (byte)uVar20 & 0x3f | 0x80;
    bVar23 = (byte)(uVar20 >> 6);
    if (uVar20 < 0x800) {
      pbVar21[(longlong)pbVar31] = bVar23 | 0xc0;
      (pbVar21 + 1)[(longlong)pbVar31] = bVar18;
    }
    else {
      bVar23 = bVar23 & 0x3f | 0x80;
      bVar24 = (byte)(uVar20 >> 0xc);
      if (uVar20 < 0x10000) {
        pbVar21[(longlong)pbVar31] = bVar24 | 0xe0;
        (pbVar21 + 1)[(longlong)pbVar31] = bVar23;
        (pbVar21 + 2)[(longlong)pbVar31] = bVar18;
      }
      else {
        pbVar21[(longlong)pbVar31] = (byte)(uVar20 >> 0x12) | 0xf0;
        (pbVar21 + 1)[(longlong)pbVar31] = bVar24 & 0x3f | 0x80;
        (pbVar21 + 2)[(longlong)pbVar31] = bVar23;
        (pbVar21 + 3)[(longlong)pbVar31] = bVar18;
      }
    }
  }
  local_58 = pbVar31 + uVar33;
  goto LAB_1400022a7;
LAB_140002706:
  do {
    bVar23 = *pbVar22;
    uVar25 = (uint)bVar23;
    if ((char)bVar23 < '\0') {
      pbVar21 = pbVar22 + 1;
      if (bVar23 < 0xe0) {
        pbVar22 = pbVar22 + 2;
        uVar25 = (uVar25 & 0x1f) << 6 | *pbVar21 & 0x3f;
      }
      else {
        uVar20 = pbVar22[2] & 0x3f | (*pbVar21 & 0x3f) << 6;
        if (bVar23 < 0xf0) {
          pbVar22 = pbVar22 + 3;
          uVar25 = uVar20 | (uVar25 & 0x1f) << 0xc;
        }
        else {
          pbVar21 = pbVar22 + 3;
          pbVar22 = pbVar22 + 4;
          uVar25 = *pbVar21 & 0x3f | uVar20 << 6 | (uVar25 & 7) << 0x12;
        }
      }
      if (uVar25 < 0x80) goto LAB_140002716;
      if ((uVar25 < 0xa8) || (cVar19 = FUN_1400181f0(uVar25), cVar19 == '\0')) goto LAB_1400027db;
    }
    else {
      pbVar22 = pbVar22 + 1;
LAB_140002716:
      if ((0x39 < uVar25 - 0x27) ||
         ((0x280000000080081U >> ((ulonglong)(uVar25 - 0x27) & 0x3f) & 1) == 0)) {
LAB_1400027db:
        if (((uVar25 & 0xffffffdf) - 0x41 < 0x1a) ||
           ((0xa9 < uVar25 &&
            (((cVar19 = FUN_1400184a0(uVar25), cVar19 != '\0' ||
              (cVar19 = FUN_140018570(uVar25), cVar19 != '\0')) ||
             ((0x1c4 < uVar25 && (cVar19 = FUN_1400183f0(uVar25), cVar19 != '\0')))))))) {
          bVar18 = 0x83;
        }
        break;
      }
    }
  } while (pbVar22 != local_90);
LAB_1400026c4:
  if ((ulonglong)((longlong)local_68 - (longlong)pbVar31) < 2) {
    FUN_14046a690(&local_68,pbVar31,2);
  }
  local_60[(longlong)pbVar31] = 0xcf;
  (local_60 + 1)[(longlong)pbVar31] = bVar18;
  local_58 = pbVar31 + 2;
  pbVar21 = local_60;
LAB_1400022a7:
  pbVar22 = pbVar32;
  if (local_80 == local_88) goto LAB_140002247;
  goto LAB_1400022be;
}


