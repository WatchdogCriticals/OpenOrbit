// FUN_1400c7e47 @ 1400c7e47 size=3428

void FUN_1400c7e47(ulonglong *param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  char cVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  byte bVar15;
  uint uVar16;
  byte *pbVar17;
  longlong lVar18;
  byte bVar19;
  ulonglong uVar20;
  byte *pbVar21;
  undefined4 uVar22;
  ulonglong unaff_RSI;
  longlong lVar23;
  byte *pbVar24;
  byte bVar25;
  ulonglong uVar26;
  byte *pbVar27;
  ulonglong uVar28;
  byte *unaff_R12;
  uint uVar29;
  ulonglong unaff_R15;
  byte *pbVar30;
  byte *pbVar31;
  bool bVar32;
  byte *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  byte *local_c8;
  byte *local_c0;
  undefined4 local_b4;
  byte *local_b0;
  byte *local_a8;
  byte *local_a0;
  ulonglong *local_98;
  longlong local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_70;
  byte *local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_90 = *(longlong *)(param_2 + 0x18);
  local_98 = param_1;
  if (*(longlong *)(param_2 + 0x10) == -1) {
LAB_1400c8a03:
    uVar14 = 8;
    uVar26 = 0;
    uVar20 = 0;
  }
  else {
    local_60 = *(ulonglong *)(param_2 + 0x20);
    local_88 = 0;
    local_80 = 8;
    local_78 = 0;
    uVar14 = 0;
    unaff_R15 = 0;
    local_58 = local_90;
    do {
      lVar23 = local_58;
      uVar26 = local_60;
      if (local_60 < unaff_R15) {
        uVar13 = unaff_R15;
      }
      else {
        do {
          unaff_RSI = lVar23 + unaff_R15;
          if (uVar26 - unaff_R15 < 0x10) {
            if (uVar26 == unaff_R15) goto LAB_1400c7f18;
            uVar20 = 0;
            while (*(char *)(unaff_RSI + uVar20) != '\n') {
              uVar20 = uVar20 + 1;
              if (uVar26 - unaff_R15 == uVar20) goto LAB_1400c7f18;
            }
          }
          else {
            uVar20 = unaff_RSI;
            uVar13 = FUN_140017b30(10);
            if ((uVar13 & 1) == 0) {
LAB_1400c7f18:
              uVar13 = uVar26;
              break;
            }
          }
          uVar28 = uVar20 + unaff_R15 + 1;
          unaff_R15 = unaff_R15 + uVar20;
          uVar13 = uVar28;
          if ((unaff_R15 < uVar26) && (*(char *)(unaff_RSI + uVar20) == '\n')) {
            uVar22 = 0;
            uVar20 = uVar28;
            goto LAB_1400c7f30;
          }
          unaff_R15 = uVar28;
        } while (uVar28 <= uVar26);
      }
      uVar22 = (undefined4)CONCAT71((int7)(unaff_RSI >> 8),1);
      uVar28 = uVar26;
      uVar20 = uVar14;
      if (uVar26 == uVar14) break;
LAB_1400c7f30:
      pbVar8 = (byte *)(uVar28 - uVar14);
      if (pbVar8 == (byte *)0x0) {
LAB_1400c7f3c:
        pbVar31 = pbVar8;
      }
      else {
        pbVar31 = pbVar8;
        if (((*(char *)(local_90 + -1 + uVar28) == '\n') &&
            (pbVar31 = pbVar8 + -1, pbVar31 != (byte *)0x0)) &&
           (*(char *)(local_90 + -2 + uVar28) == '\r')) {
          pbVar8 = pbVar8 + -2;
          goto LAB_1400c7f3c;
        }
      }
      if (lVar23 + uVar14 == 0) break;
      local_b4 = uVar22;
      local_50 = uVar20;
      local_48 = uVar13;
      pbVar8 = (byte *)FUN_1403fad23();
      local_b0 = (byte *)0x0;
      local_a8 = &DAT_00000008;
      local_a0 = (byte *)0x0;
      local_e0 = &DAT_00000008;
      pbVar24 = (byte *)0x0;
LAB_1400c7fc1:
      pbVar11 = pbVar31;
      pbVar9 = (byte *)FUN_14034be7e(pbVar8,pbVar31,0x5b);
      if (pbVar9 != (byte *)0x0) {
        pbVar30 = (byte *)0x0;
        do {
          while( true ) {
            pbVar10 = pbVar9 + (longlong)pbVar30;
            unaff_R12 = pbVar9;
            if (&DAT_0000000f < pbVar11 + -(longlong)pbVar30) {
              uVar14 = FUN_140017b30(0x5d);
              if ((uVar14 & 1) == 0) goto LAB_1400c86a5;
              pbVar21 = pbVar10;
            }
            else {
              if (pbVar11 == pbVar30) goto LAB_1400c86a5;
              pbVar21 = (byte *)0x0;
              while (pbVar10[(longlong)pbVar21] != 0x5d) {
                pbVar21 = pbVar21 + 1;
                if (pbVar11 + -(longlong)pbVar30 == pbVar21) goto LAB_1400c86a5;
              }
            }
            pbVar10 = pbVar30 + (longlong)pbVar21 + 1;
            pbVar21 = pbVar21 + (longlong)pbVar30;
            pbVar30 = pbVar10;
            if (pbVar21 < pbVar11) break;
            if (pbVar11 < pbVar10) goto LAB_1400c86a5;
          }
        } while ((pbVar10 <= pbVar11) && (pbVar9[(longlong)pbVar21] != 0x5d));
        if (pbVar9[(longlong)pbVar21] == 0x5d) {
          pbVar8 = (byte *)0x0;
          do {
            pbVar31 = pbVar9 + (longlong)pbVar8;
            if (&DAT_0000000f < pbVar21 + -(longlong)pbVar8) {
              uVar14 = FUN_140017b30(0x3a);
              if ((uVar14 & 1) == 0) break;
              pbVar30 = pbVar31;
            }
            else {
              if (pbVar21 == pbVar8) break;
              pbVar30 = (byte *)0x0;
              while (pbVar31[(longlong)pbVar30] != 0x3a) {
                pbVar30 = pbVar30 + 1;
                if (pbVar21 + -(longlong)pbVar8 == pbVar30) goto LAB_1400c80b7;
              }
            }
            pbVar31 = pbVar30 + (longlong)pbVar8;
            pbVar10 = pbVar30 + (longlong)pbVar8;
            if ((pbVar10 < pbVar21) && (pbVar9[(longlong)pbVar10] == 0x3a)) {
              pbVar31 = pbVar10;
              pcVar12 = (char *)FUN_1403fad23(pbVar9);
              if (pbVar31 == (byte *)0x0) break;
              if (pbVar31 == (byte *)0x1) {
                cVar7 = *pcVar12;
                if ((cVar7 == '+') || (cVar7 == '-')) break;
              }
              else {
                cVar7 = *pcVar12;
              }
              pbVar27 = (byte *)(ulonglong)(cVar7 == '+');
              if (0x10 < (ulonglong)((longlong)pbVar31 - (longlong)pbVar27)) {
                lVar23 = 0;
                uVar14 = 0;
                goto LAB_1400c82a2;
              }
              if (pbVar31 != pbVar27) {
                lVar23 = 0;
                uVar14 = 0;
                goto LAB_1400c826f;
              }
              uVar14 = 0;
              goto LAB_1400c82df;
            }
            pbVar8 = pbVar31 + 1;
          } while (pbVar31 + 1 <= pbVar21);
          goto LAB_1400c80b7;
        }
      }
LAB_1400c86a5:
      pbVar8 = (byte *)FUN_1403fad23(pbVar8);
      local_d8 = (byte *)0x0;
      uStack_d0 = 1;
      local_c8 = (byte *)0x0;
      if (pbVar31 == (byte *)0x0) {
        pbVar31 = (byte *)0x0;
      }
      else {
        unaff_R12 = pbVar31 + (longlong)pbVar8;
        lVar23 = 299;
        uVar14 = 1;
        pbVar31 = (byte *)0x0;
        do {
          bVar15 = *pbVar8;
          uVar29 = (uint)bVar15;
          if ((char)bVar15 < '\0') {
            uVar16 = bVar15 & 0x1f;
            pbVar24 = pbVar8 + 1;
            if (bVar15 < 0xe0) {
              pbVar8 = pbVar8 + 2;
              uVar29 = uVar16 << 6 | *pbVar24 & 0x3f;
            }
            else {
              uVar29 = pbVar8[2] & 0x3f | (*pbVar24 & 0x3f) << 6;
              if (bVar15 < 0xf0) {
                pbVar8 = pbVar8 + 3;
                uVar29 = uVar29 | uVar16 << 0xc;
              }
              else {
                pbVar24 = pbVar8 + 3;
                pbVar8 = pbVar8 + 4;
                uVar29 = *pbVar24 & 0x3f | uVar29 << 6 | (bVar15 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar8 = pbVar8 + 1;
          }
          if (uVar29 - 0xa0 < 0xffffffdf && 0x1f < uVar29) {
            if (uVar29 < 0x80) {
              if (local_d8 == pbVar31) {
                FUN_14046c962(&local_d8,pbVar31,1,1,1);
                uVar14 = uStack_d0;
              }
              pbVar31[uVar14] = (byte)uVar29;
              lVar18 = 1;
            }
            else {
              uVar26 = 4 - (ulonglong)(uVar29 < 0x10000);
              if (uVar29 < 0x800) {
                uVar26 = 2;
              }
              if ((ulonglong)((longlong)local_d8 - (longlong)pbVar31) < uVar26) {
                FUN_14046c962(&local_d8,pbVar31,uVar26,1,1);
                uVar14 = uStack_d0;
              }
              bVar15 = (byte)uVar29 & 0x3f | 0x80;
              bVar19 = (byte)(uVar29 >> 6);
              if (uVar29 < 0x800) {
                pbVar31[uVar14] = bVar19 | 0xc0;
                pbVar31[uVar14 + 1] = bVar15;
                lVar18 = 2;
              }
              else {
                bVar19 = bVar19 & 0x3f | 0x80;
                bVar25 = (byte)(uVar29 >> 0xc);
                if (uVar29 < 0x10000) {
                  pbVar31[uVar14] = bVar25 | 0xe0;
                  pbVar31[uVar14 + 1] = bVar19;
                  pbVar31[uVar14 + 2] = bVar15;
                  lVar18 = 3;
                }
                else {
                  pbVar31[uVar14] = (byte)(uVar29 >> 0x12) | 0xf0;
                  pbVar31[uVar14 + 1] = bVar25 & 0x3f | 0x80;
                  pbVar31[uVar14 + 2] = bVar19;
                  pbVar31[uVar14 + 3] = bVar15;
                  lVar18 = 4;
                }
              }
            }
            pbVar31 = pbVar31 + lVar18;
            bVar32 = lVar23 == 0;
            lVar23 = lVar23 + -1;
            local_c8 = pbVar31;
            if (bVar32) break;
          }
        } while (pbVar8 != unaff_R12);
        pbVar24 = local_a0;
      }
      pbVar11 = local_a8;
      unaff_RSI = uStack_d0;
      pbVar8 = local_d8;
      local_c0 = local_b0;
      if (pbVar24 != (byte *)0x0) {
        unaff_R12 = (byte *)((longlong)pbVar24 << 3);
        lVar23 = local_78 * 0x20;
        pbVar24 = (byte *)0x0;
        do {
          uVar14 = local_78;
          uVar2 = *(undefined8 *)(pbVar11 + (longlong)pbVar24);
          FUN_140004610(&local_d8,unaff_RSI,pbVar31);
          if (uVar14 == local_88) {
            FUN_140023bcf(&local_88);
          }
          lVar18 = local_80 + lVar23;
          *(byte **)(lVar18 + 0x10 + (longlong)pbVar24 * 4) = local_c8;
          puVar1 = (undefined4 *)(lVar18 + (longlong)pbVar24 * 4);
          *puVar1 = (undefined4)local_d8;
          puVar1[1] = local_d8._4_4_;
          puVar1[2] = (undefined4)uStack_d0;
          puVar1[3] = uStack_d0._4_4_;
          *(undefined8 *)(lVar18 + 0x18 + (longlong)pbVar24 * 4) = uVar2;
          local_78 = uVar14 + 1;
          pbVar24 = pbVar24 + 8;
        } while (unaff_R12 != pbVar24);
      }
      FUN_1400011d8(local_c0,pbVar11,8,8);
      FUN_1400011d8(pbVar8,unaff_RSI,1,1);
      uVar14 = local_50;
      unaff_R15 = local_48;
    } while ((char)local_b4 == '\0');
    uVar26 = local_78;
    uVar14 = local_80;
    if (1 < local_78) {
      if (local_78 < 0x15) {
        FUN_1400c99a9();
      }
      else {
        FUN_1400c98a5(local_80,local_78);
      }
    }
    uVar20 = local_88;
    if (local_88 == 0xffffffffffffffff) goto LAB_1400c8a03;
  }
  lVar23 = *(longlong *)(param_2 + 0x28);
  if (lVar23 == -1) {
LAB_1400c8ac0:
    bVar15 = *(byte *)(param_2 + 0x40);
    if (uVar26 == 0 && (bVar15 & 1) == 0) {
      *local_98 = 0xffffffffffffffff;
      FUN_1400011d8(uVar20,uVar14,8,0x20);
      goto LAB_1400c8b26;
    }
    pbVar31 = (byte *)0xffffffffffffffff;
  }
  else {
    pbVar8 = *(byte **)(param_2 + 0x30);
    local_a8 = pbVar8 + *(longlong *)(param_2 + 0x38);
    local_a0 = (byte *)0x4e20;
    local_d8 = (byte *)0x0;
    uStack_d0 = 1;
    local_c8 = (byte *)0x0;
    local_b0 = pbVar8;
    FUN_1400c9a3d(&local_d8);
    unaff_R12 = local_c8;
    unaff_R15 = uStack_d0;
    pbVar31 = local_d8;
    FUN_1400011d8(lVar23,pbVar8,1,1);
    if (pbVar31 == (byte *)0xffffffffffffffff) goto LAB_1400c8ac0;
    pbVar8 = unaff_R12;
    FUN_1403fad23(unaff_R15);
    if (pbVar8 == (byte *)0x0) {
      FUN_1400011d8(pbVar31,unaff_R15,1,1);
      goto LAB_1400c8ac0;
    }
    bVar15 = *(byte *)(param_2 + 0x40);
  }
  *local_98 = uVar20;
  local_98[1] = uVar14;
  local_98[2] = uVar26;
  local_98[3] = (ulonglong)pbVar31;
  local_98[4] = unaff_R15;
  local_98[5] = (ulonglong)unaff_R12;
  *(byte *)(local_98 + 6) = bVar15;
LAB_1400c8b26:
  if (*(longlong *)(param_2 + 0x10) == -1) {
    return;
  }
  FUN_1400011d8(*(longlong *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),1,1);
  return;
  while( true ) {
    uVar29 = (byte)(pcVar12 + (longlong)pbVar27)[lVar23] - 0x30;
    uVar14 = uVar26 + uVar29;
    if (9 < uVar29) break;
    lVar23 = lVar23 + 1;
    if (CARRY8(uVar26,(ulonglong)uVar29)) break;
LAB_1400c82a2:
    if (lVar23 == (longlong)pbVar31 + -(longlong)pbVar27) goto LAB_1400c82df;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar14;
    uVar26 = SUB168(auVar3 * ZEXT816(10),0);
    if (SUB168(auVar3 * ZEXT816(10),8) != 0) break;
  }
  goto LAB_1400c80b7;
  while( true ) {
    uVar14 = (ulonglong)uVar29 + uVar14 * 10;
    lVar23 = lVar23 + 1;
    if (lVar23 == (longlong)pbVar31 + -(longlong)pbVar27) break;
LAB_1400c826f:
    uVar29 = (byte)(pcVar12 + (longlong)pbVar27)[lVar23] - 0x30;
    if (9 < uVar29) goto LAB_1400c80b7;
  }
LAB_1400c82df:
  pbVar31 = (byte *)0x0;
  pbVar27 = pbVar21 + -(longlong)(pbVar30 + (longlong)pbVar8 + 1);
  pbVar17 = pbVar30 + (longlong)pbVar8 + 1 + (longlong)pbVar9;
  pbVar30 = pbVar21 + (~(ulonglong)pbVar8 - (longlong)pbVar30);
  local_68 = pbVar9 + (longlong)pbVar10 + 1;
  pbVar8 = (byte *)0x0;
  local_c0 = pbVar27;
  local_70 = uVar14;
  do {
    pbVar10 = pbVar27 + -(longlong)pbVar8;
    if (&DAT_0000000f < pbVar10) {
      pbVar31 = pbVar17 + (longlong)pbVar8;
      uVar14 = FUN_140017b30(CONCAT71((int7)((ulonglong)pbVar17 >> 8),0x2e));
      pbVar27 = local_c0;
      if ((uVar14 & 1) == 0) {
        pbVar8 = (byte *)0x0;
        goto LAB_1400c838e;
      }
    }
    else {
      if (pbVar27 == pbVar8) break;
      pbVar10 = local_68 + (longlong)pbVar8;
      pbVar31 = (byte *)0x0;
      while (pbVar10[(longlong)pbVar31] != 0x2e) {
        pbVar31 = pbVar31 + 1;
        if (pbVar30 + -(longlong)pbVar8 == pbVar31) goto LAB_1400c838c;
      }
    }
    pbVar10 = pbVar31 + (longlong)pbVar8 + 1;
    pbVar31 = pbVar31 + (longlong)pbVar8;
    if ((pbVar31 < pbVar27) && (pbVar17[(longlong)pbVar31] == 0x2e)) {
      pbVar30 = pbVar27 + -(longlong)pbVar10;
      pbVar10 = pbVar10 + (longlong)pbVar17;
      pbVar8 = pbVar17;
      goto LAB_1400c838e;
    }
    pbVar8 = pbVar10;
  } while (pbVar10 <= pbVar27);
LAB_1400c838c:
  pbVar8 = (byte *)0x0;
LAB_1400c838e:
  if (pbVar8 == (byte *)0x0) {
    pbVar10 = &DAT_14054f760;
    pbVar30 = (byte *)0x1;
    pbVar31 = pbVar27;
    pbVar8 = pbVar17;
  }
  pcVar12 = (char *)FUN_1403fad23(pbVar8);
  if (pbVar31 != (byte *)0x0) {
    if (pbVar31 == (byte *)0x1) {
      cVar7 = *pcVar12;
      if ((cVar7 == '+') || (cVar7 == '-')) goto LAB_1400c80b7;
    }
    else {
      cVar7 = *pcVar12;
    }
    pbVar8 = (byte *)(ulonglong)(cVar7 == '+');
    if ((ulonglong)((longlong)pbVar31 - (longlong)pbVar8) < 0x11) {
      if (pbVar31 == pbVar8) {
        uVar14 = 0;
      }
      else {
        lVar23 = 0;
        uVar14 = 0;
        do {
          uVar29 = (byte)(pcVar12 + (longlong)pbVar8)[lVar23] - 0x30;
          if (9 < uVar29) goto LAB_1400c80b7;
          uVar14 = (ulonglong)uVar29 + uVar14 * 10;
          lVar23 = lVar23 + 1;
        } while (lVar23 != (longlong)pbVar31 + -(longlong)pbVar8);
      }
LAB_1400c8486:
      if ((uVar14 < 0x3c) && ((byte *)0xfffffffffffffffc < pbVar30 + -4)) {
        pbVar8 = pbVar10;
        do {
          if (pbVar8 == pbVar10 + (longlong)pbVar30) {
            if (pbVar30 != (byte *)0x0) {
              if (pbVar30 != (byte *)0x1) {
                if (pbVar30 == (byte *)0x2) {
                  uVar26 = (ulonglong)(*pbVar10 == 0x2b);
                  pbVar10 = pbVar10 + uVar26;
                  lVar23 = 0;
                  goto LAB_1400c856a;
                }
                uVar20 = (ulonglong)(*pbVar10 == 0x2b);
                if ((longlong)pbVar30 - uVar20 < 0x11) {
                  lVar23 = 0;
                  uVar26 = 0;
                  goto LAB_1400c85f8;
                }
                lVar23 = 0;
                uVar26 = 0;
                goto LAB_1400c8669;
              }
              bVar15 = *pbVar10;
              if (((bVar15 != 0x2b) && (bVar15 != 0x2d)) && (bVar15 - 0x30 < 10)) {
                uVar26 = (ulonglong)((bVar15 - 0x30) * 100);
                goto LAB_1400c861e;
              }
            }
            break;
          }
          bVar15 = *pbVar8;
          uVar29 = (uint)bVar15;
          if ((char)bVar15 < '\0') {
            pbVar31 = pbVar8 + 1;
            if (bVar15 < 0xe0) {
              pbVar8 = pbVar8 + 2;
              uVar29 = (uVar29 & 0x1f) << 6 | *pbVar31 & 0x3f;
            }
            else {
              uVar16 = pbVar8[2] & 0x3f | (*pbVar31 & 0x3f) << 6;
              if (bVar15 < 0xf0) {
                pbVar8 = pbVar8 + 3;
                uVar29 = uVar16 | (uVar29 & 0x1f) << 0xc;
              }
              else {
                pbVar31 = pbVar8 + 3;
                pbVar8 = pbVar8 + 4;
                uVar29 = *pbVar31 & 0x3f | uVar16 << 6 | (uVar29 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar8 = pbVar8 + 1;
          }
        } while (0xfffffff5 < uVar29 - 0x3a);
      }
    }
    else {
      lVar23 = 0;
      uVar14 = 0;
      do {
        if (lVar23 == (longlong)pbVar31 + -(longlong)pbVar8) goto LAB_1400c8486;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar14;
        uVar26 = SUB168(auVar4 * ZEXT816(10),0);
        if (SUB168(auVar4 * ZEXT816(10),8) != 0) break;
        uVar29 = (byte)(pcVar12 + (longlong)pbVar8)[lVar23] - 0x30;
        uVar14 = uVar26 + uVar29;
        if (9 < uVar29) break;
        lVar23 = lVar23 + 1;
      } while (!CARRY8(uVar26,(ulonglong)uVar29));
    }
  }
  goto LAB_1400c80b7;
  while( true ) {
    pbVar10 = pbVar10 + 1;
    lVar23 = (ulonglong)(bVar15 - 0x30) + lVar23 * 10;
    cVar7 = (char)uVar26;
    uVar26 = 1;
    if (cVar7 != '\0') break;
LAB_1400c856a:
    bVar15 = *pbVar10;
    if (9 < bVar15 - 0x30) goto LAB_1400c80b7;
  }
  uVar26 = lVar23 * 10;
  goto LAB_1400c861e;
LAB_1400c8669:
  if (lVar23 == (longlong)pbVar30 - uVar20) goto LAB_1400c861e;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar26;
  uVar13 = SUB168(auVar5 * ZEXT816(10),0);
  if (SUB168(auVar5 * ZEXT816(10),8) != 0) goto LAB_1400c80b7;
  uVar29 = pbVar10[lVar23 + uVar20] - 0x30;
  uVar26 = uVar13 + uVar29;
  if ((9 < uVar29) || (lVar23 = lVar23 + 1, CARRY8(uVar13,(ulonglong)uVar29))) goto LAB_1400c80b7;
  goto LAB_1400c8669;
  while( true ) {
    uVar26 = (ulonglong)(pbVar10[lVar23 + uVar20] - 0x30) + uVar26 * 10;
    lVar23 = lVar23 + 1;
    if (lVar23 == (longlong)pbVar30 - uVar20) break;
LAB_1400c85f8:
    if (9 < pbVar10[lVar23 + uVar20] - 0x30) goto LAB_1400c80b7;
  }
LAB_1400c861e:
  if (pbVar24 == local_b0) {
    FUN_1400b7e17(&local_b0);
    local_e0 = local_a8;
  }
  *(ulonglong *)(local_e0 + (longlong)pbVar24 * 8) = uVar14 * 1000 + local_70 * 60000 + uVar26;
  pbVar24 = pbVar24 + 1;
  local_a0 = pbVar24;
LAB_1400c80b7:
  pbVar21 = pbVar21 + 1;
  if (pbVar21 < pbVar11) {
    if ((char)pbVar9[(longlong)pbVar21] < -0x40) {
      FUN_14046c1c0(pbVar9,pbVar11,pbVar21,pbVar11,&PTR_s_src_lyrics_rs_140541168);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
  }
  else {
    pbVar21 = pbVar11;
  }
  pbVar8 = pbVar9 + (longlong)pbVar21;
  pbVar31 = pbVar11 + -(longlong)pbVar21;
  if (pbVar31 == (byte *)0x0) {
    pbVar11 = (byte *)0x0;
  }
  else {
    pbVar9 = pbVar9 + (longlong)pbVar11;
    pbVar11 = (byte *)0x0;
    pbVar30 = pbVar8;
    do {
      bVar15 = *pbVar30;
      uVar29 = (uint)bVar15;
      if ((char)bVar15 < '\0') {
        uVar16 = bVar15 & 0x1f;
        if (bVar15 < 0xe0) {
          pbVar10 = pbVar30 + 2;
          uVar29 = uVar16 << 6 | pbVar30[1] & 0x3f;
        }
        else {
          uVar29 = pbVar30[2] & 0x3f | (pbVar30[1] & 0x3f) << 6;
          if (bVar15 < 0xf0) {
            pbVar10 = pbVar30 + 3;
            uVar29 = uVar29 | uVar16 << 0xc;
          }
          else {
            pbVar10 = pbVar30 + 4;
            uVar29 = pbVar30[3] & 0x3f | uVar29 << 6 | (bVar15 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar10 = pbVar30 + 1;
      }
      if ((4 < uVar29 - 9) && (uVar29 != 0x20)) {
        if (uVar29 < 0x85) goto LAB_1400c81fd;
        uVar16 = uVar29 >> 8;
        if (uVar16 < 0x20) {
          if (uVar16 == 0) {
            bVar15 = (&DAT_140574d4a)[uVar29 & 0xff];
          }
          else {
            if (uVar16 != 0x16) goto LAB_1400c81fd;
            bVar15 = uVar29 == 0x1680;
          }
        }
        else if (uVar16 == 0x20) {
          bVar15 = (byte)(&DAT_140574d4a)[uVar29 & 0xff] >> 1;
        }
        else {
          if (uVar16 != 0x30) goto LAB_1400c81fd;
          bVar15 = uVar29 == 0x3000;
        }
        if ((bVar15 & 1) == 0) goto LAB_1400c81fd;
      }
      pbVar11 = pbVar10 + ((longlong)pbVar11 - (longlong)pbVar30);
      pbVar30 = pbVar10;
    } while (pbVar10 != pbVar9);
    pbVar11 = pbVar31;
  }
LAB_1400c81fd:
  pbVar31 = pbVar31 + -(longlong)pbVar11;
  pbVar8 = pbVar8 + (longlong)pbVar11;
  unaff_R12 = pbVar9;
  goto LAB_1400c7fc1;
}


