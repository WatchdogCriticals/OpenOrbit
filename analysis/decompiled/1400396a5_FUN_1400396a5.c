// FUN_1400396a5 @ 1400396a5 size=2350

void FUN_1400396a5(undefined8 *param_1,longlong param_2,char *param_3)

{
  longlong lVar1;
  byte *pbVar2;
  byte *pbVar3;
  ushort *puVar4;
  ushort *puVar5;
  ulonglong uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  longlong lVar11;
  char *pcVar12;
  byte bVar13;
  ushort uVar14;
  ulonglong uVar15;
  ushort uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ushort uVar20;
  ushort uVar21;
  longlong lVar22;
  ulonglong uVar23;
  uint uVar24;
  char *pcVar25;
  ushort uVar26;
  longlong lVar27;
  ushort uVar28;
  ushort uVar29;
  bool bVar30;
  bool bVar31;
  ushort local_e0 [8];
  ushort local_d0 [8];
  ulonglong local_c0;
  ulonglong local_b8;
  longlong local_b0;
  ulonglong local_a8;
  undefined8 *local_a0;
  uint local_92;
  uint uStack_8e;
  undefined4 uStack_8a;
  undefined4 uStack_86;
  byte local_82;
  longlong local_80;
  longlong local_78;
  ulonglong local_70;
  char *local_68;
  byte local_59;
  longlong local_58;
  longlong local_50;
  
  uVar15 = *(ulonglong *)(param_3 + 0x20);
  if ((uVar15 == 0) || (lVar11 = FUN_14002df86(*(undefined8 *)(param_3 + 0x18)), lVar11 == 0)) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  local_a0 = param_1;
  local_68 = param_3;
  lVar11 = FUN_140039fd3(lVar11);
  FUN_14001c950(&local_59,lVar11,uVar15);
  if (local_59 == 2) {
    if (*(longlong *)(param_2 + 0x28) != 0) {
      local_c0 = *(ulonglong *)(param_2 + 0x20) + *(longlong *)(param_2 + 0x28) * 0x18;
      lVar1 = lVar11 + uVar15;
      uVar6 = *(ulonglong *)(param_2 + 0x20);
      do {
        local_b8 = uVar6;
        pcVar12 = *(char **)(local_b8 + 8);
        uVar6 = *(ulonglong *)(local_b8 + 0x10);
        if (uVar6 == uVar15) {
          if (uVar15 < 0x10) {
            uVar23 = 0;
            do {
              if (uVar15 == uVar23) goto LAB_140039b0e;
              pbVar2 = (byte *)(pcVar12 + uVar23);
              pbVar3 = (byte *)(lVar11 + uVar23);
              uVar23 = uVar23 + 1;
            } while ((byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2) ==
                     (byte)(((byte)(*pbVar3 + 0xbf) < 0x1a) << 5 | *pbVar3));
          }
          else {
            uVar23 = 0;
            lVar22 = lVar11;
            pcVar25 = pcVar12;
            do {
              bVar31 = true;
              lVar27 = 0;
              do {
                bVar31 = (bool)(bVar31 & (byte)(((byte)(pcVar25[lVar27] + 0xbfU) < 0x1a) << 5 |
                                               pcVar25[lVar27]) ==
                                         (byte)(((byte)(*(byte *)(lVar22 + lVar27) + 0xbf) < 0x1a)
                                                << 5 | *(byte *)(lVar22 + lVar27)));
                lVar27 = lVar27 + 1;
              } while (lVar27 != 0x10);
              if (!bVar31) goto LAB_140039873;
              uVar23 = uVar23 + 1;
              lVar22 = lVar22 + 0x10;
              pcVar25 = pcVar25 + 0x10;
            } while (uVar23 != uVar15 >> 4);
            if ((uVar15 & 0xf) == 0) {
LAB_140039b0e:
              *local_a0 = 0xffffffffffffffff;
              return;
            }
            bVar31 = true;
            lVar22 = -0x10;
            do {
              bVar31 = (bool)(bVar31 & (byte)(((byte)(pcVar12[lVar22 + uVar15] + 0xbfU) < 0x1a) << 5
                                             | pcVar12[lVar22 + uVar15]) ==
                                       (byte)(((byte)(*(byte *)(lVar1 + lVar22) + 0xbf) < 0x1a) << 5
                                             | *(byte *)(lVar1 + lVar22)));
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0);
            if (bVar31) goto LAB_140039b0e;
          }
        }
LAB_140039873:
        if (((uVar6 != 0) && (*pcVar12 == '.')) && (uVar6 - 1 == uVar15)) {
          pcVar25 = pcVar12 + 1;
          if (uVar15 < 0x10) {
            uVar23 = 0;
            do {
              if (uVar15 == uVar23) goto LAB_140039b0e;
              pbVar2 = (byte *)(pcVar25 + uVar23);
              pbVar3 = (byte *)(lVar11 + uVar23);
              uVar23 = uVar23 + 1;
            } while ((byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2) ==
                     (byte)(((byte)(*pbVar3 + 0xbf) < 0x1a) << 5 | *pbVar3));
          }
          else {
            uVar23 = 0;
            lVar22 = lVar11;
            do {
              bVar31 = true;
              lVar27 = 0;
              do {
                bVar31 = (bool)(bVar31 & (byte)(((byte)(pcVar25[lVar27] + 0xbfU) < 0x1a) << 5 |
                                               pcVar25[lVar27]) ==
                                         (byte)(((byte)(*(byte *)(lVar22 + lVar27) + 0xbf) < 0x1a)
                                                << 5 | *(byte *)(lVar22 + lVar27)));
                lVar27 = lVar27 + 1;
              } while (lVar27 != 0x10);
              if (!bVar31) goto LAB_140039993;
              uVar23 = uVar23 + 1;
              lVar22 = lVar22 + 0x10;
              pcVar25 = pcVar25 + 0x10;
            } while (uVar23 != uVar15 >> 4);
            if ((uVar15 & 0xf) == 0) goto LAB_140039b0e;
            bVar31 = true;
            lVar22 = -0x10;
            do {
              bVar31 = (bool)(bVar31 & (byte)(((byte)(pcVar12[lVar22 + uVar6] + 0xbfU) < 0x1a) << 5
                                             | pcVar12[lVar22 + uVar6]) ==
                                       (byte)(((byte)(*(byte *)(lVar1 + lVar22) + 0xbf) < 0x1a) << 5
                                             | *(byte *)(lVar1 + lVar22)));
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0);
            if (bVar31) goto LAB_140039b0e;
          }
        }
LAB_140039993:
        uVar23 = 0;
        if (uVar6 <= uVar15) {
          uVar23 = uVar15 - uVar6;
        }
        if ((((uVar6 <= uVar15 && uVar15 - uVar6 != 0) && (uVar23 < uVar15)) &&
            (*(char *)(lVar11 + uVar23) < -0x40)) || (uVar15 - uVar23 != uVar6)) {
LAB_140039acf:
          if ((uVar6 == 1) && (*pcVar12 == '*')) goto LAB_140039b0e;
        }
        else {
          lVar22 = uVar23 + lVar11;
          if (uVar6 < 0x10) {
            uVar23 = 0;
            do {
              if (uVar6 == uVar23) goto LAB_140039af4;
              pbVar2 = (byte *)(lVar22 + uVar23);
              pbVar3 = (byte *)(pcVar12 + uVar23);
              uVar23 = uVar23 + 1;
            } while ((byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2) ==
                     (byte)(((byte)(*pbVar3 + 0xbf) < 0x1a) << 5 | *pbVar3));
            goto LAB_140039acf;
          }
          uVar23 = 0;
          pcVar25 = pcVar12;
          do {
            bVar31 = true;
            lVar27 = 0;
            do {
              bVar31 = (bool)(bVar31 & (byte)(((byte)(*(byte *)(lVar22 + lVar27) + 0xbf) < 0x1a) <<
                                              5 | *(byte *)(lVar22 + lVar27)) ==
                                       (byte)(((byte)(pcVar25[lVar27] + 0xbfU) < 0x1a) << 5 |
                                             pcVar25[lVar27]));
              lVar27 = lVar27 + 1;
            } while (lVar27 != 0x10);
            if (!bVar31) goto LAB_140039acf;
            uVar23 = uVar23 + 1;
            pcVar25 = pcVar25 + 0x10;
            lVar22 = lVar22 + 0x10;
          } while (uVar23 != uVar6 >> 4);
          if ((uVar6 & 0xf) == 0) {
LAB_140039af4:
            if (uVar6 != 0) goto LAB_140039af9;
          }
          else {
            bVar31 = true;
            lVar22 = -0x10;
            do {
              bVar31 = (bool)(bVar31 & (byte)(((byte)(*(byte *)(lVar1 + lVar22) + 0xbf) < 0x1a) << 5
                                             | *(byte *)(lVar1 + lVar22)) ==
                                       (byte)(((byte)(pcVar12[lVar22 + uVar6] + 0xbfU) < 0x1a) << 5
                                             | pcVar12[lVar22 + uVar6]));
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0);
            if (!bVar31) goto LAB_140039acf;
LAB_140039af9:
            if (*pcVar12 == '.') goto LAB_140039b0e;
          }
          if ((CARRY8(~uVar6,uVar15)) && (*(char *)(lVar11 + ~uVar6 + uVar15) == '.'))
          goto LAB_140039b0e;
        }
        uVar6 = local_b8 + 0x18;
      } while (local_b8 + 0x18 != local_c0);
    }
  }
  else if (*(longlong *)(param_2 + 0x10) != 0) {
    pcVar25 = *(char **)(param_2 + 8);
    pcVar12 = pcVar25 + *(longlong *)(param_2 + 0x10) * 0x12;
    uVar24 = (uint)local_58;
    uVar16 = (ushort)local_58 << 8 | (ushort)local_58 >> 8;
    uVar8 = (ushort)((ulonglong)local_58 >> 0x10);
    uVar29 = uVar8 << 8 | uVar8 >> 8;
    uVar7 = (ushort)((ulonglong)local_58 >> 0x20);
    uVar8 = (ushort)((ulonglong)local_58 >> 0x30);
    uVar7 = uVar7 << 8 | uVar7 >> 8;
    local_b8 = (ulonglong)CONCAT22(uVar8,uVar7);
    uVar20 = uVar8 << 8 | uVar8 >> 8;
    local_a8 = (ulonglong)uVar20;
    uVar8 = (ushort)local_50 << 8 | (ushort)local_50 >> 8;
    uVar14 = (ushort)((ulonglong)local_50 >> 0x10);
    uVar28 = uVar14 << 8 | uVar14 >> 8;
    uVar14 = (ushort)((ulonglong)local_50 >> 0x20);
    uVar26 = uVar14 << 8 | uVar14 >> 8;
    uVar14 = (ushort)((ulonglong)local_50 >> 0x30);
    uVar14 = uVar14 << 8 | uVar14 >> 8;
    local_c0 = (ulonglong)uVar14;
    do {
      if (*pcVar25 == '\x02') {
        if (local_59 == pcVar25[1]) {
          if (local_59 == 1) {
            if (*(longlong *)(pcVar25 + 10) == local_50 && *(longlong *)(pcVar25 + 2) == local_58)
            goto LAB_140039b0e;
          }
          else if (*(uint *)(pcVar25 + 2) == uVar24) goto LAB_140039b0e;
        }
      }
      else {
        local_82 = pcVar25[0x11];
        local_92 = (uint)*(ulonglong *)(pcVar25 + 1);
        uStack_8e = *(uint *)(pcVar25 + 5);
        uVar15 = *(ulonglong *)(pcVar25 + 1);
        uStack_8a = (undefined4)*(ulonglong *)(pcVar25 + 9);
        uStack_86 = *(undefined4 *)(pcVar25 + 0xd);
        uVar6 = *(ulonglong *)(pcVar25 + 9);
        local_78 = local_50;
        local_80 = local_58;
        if (*pcVar25 == '\x01') {
          if ((local_59 & 1) != 0) {
            bVar13 = 0x80 - local_82;
            uVar18 = -1L << (bVar13 & 0x3f);
            uVar19 = uVar18;
            uVar23 = 0xffffffffffffffff;
            if ((bVar13 & 0x40) != 0) {
              uVar19 = 0;
              uVar23 = uVar18;
            }
            uVar19 = uVar19 >> 0x38 | (uVar19 & 0xff000000000000) >> 0x28 |
                     (uVar19 & 0xff0000000000) >> 0x18 | (uVar19 & 0xff00000000) >> 8 |
                     (uVar19 & 0xff000000) << 8 | (uVar19 & 0xff0000) << 0x18 |
                     (uVar19 & 0xff00) << 0x28 | uVar19 << 0x38;
            uVar23 = uVar23 >> 0x38 | (uVar23 & 0xff000000000000) >> 0x28 |
                     (uVar23 & 0xff0000000000) >> 0x18 | (uVar23 & 0xff00000000) >> 8 |
                     (uVar23 & 0xff000000) << 8 | (uVar23 & 0xff0000) << 0x18 |
                     (uVar23 & 0xff00) << 0x28 | uVar23 << 0x38;
            if ((char)bVar13 < '\0') {
              uVar23 = 0;
              uVar19 = 0;
            }
            uVar23 = uVar23 & uVar15;
            local_e0[0] = (ushort)uVar23 << 8 | (ushort)uVar23 >> 8;
            uVar19 = uVar19 & uVar6;
            uVar9 = (ushort)(uVar23 >> 0x10);
            uVar21 = (ushort)(uVar23 >> 0x20);
            local_e0[1] = uVar9 << 8 | uVar9 >> 8;
            local_e0[2] = uVar21 << 8 | uVar21 >> 8;
            uVar9 = (ushort)(uVar23 >> 0x30);
            local_e0[3] = uVar9 << 8 | uVar9 >> 8;
            local_e0[4] = (ushort)uVar19 << 8 | (ushort)uVar19 >> 8;
            uVar9 = (ushort)(uVar19 >> 0x10);
            local_e0[5] = uVar9 << 8 | uVar9 >> 8;
            uVar9 = (ushort)(uVar19 >> 0x20);
            local_e0[6] = uVar9 << 8 | uVar9 >> 8;
            uVar9 = (ushort)(uVar19 >> 0x30);
            local_e0[7] = uVar9 << 8 | uVar9 >> 8;
            local_d0[0] = uVar16;
            local_d0[1] = uVar29;
            local_d0[2] = uVar7;
            local_d0[3] = uVar20;
            local_d0[4] = uVar8;
            local_d0[5] = uVar28;
            local_d0[6] = uVar26;
            local_d0[7] = uVar14;
            lVar11 = 0;
            do {
              local_70 = uVar15;
              if (lVar11 == 8) goto LAB_140039e00;
              puVar4 = local_d0 + lVar11;
              puVar5 = local_e0 + lVar11;
              lVar11 = lVar11 + 1;
            } while (*puVar5 == *puVar4);
            if (*puVar5 <= *puVar4) {
LAB_140039e00:
              uVar23 = 0xffffffffffffffff >> (local_82 & 0x3f);
              if ((local_82 & 0x40) == 0) {
                uVar19 = 0xffffffffffffffff;
              }
              else {
                uVar19 = uVar23;
                uVar23 = 0;
              }
              uVar19 = uVar19 >> 0x38 | (uVar19 & 0xff000000000000) >> 0x28 |
                       (uVar19 & 0xff0000000000) >> 0x18 | (uVar19 & 0xff00000000) >> 8 |
                       (uVar19 & 0xff000000) << 8 | (uVar19 & 0xff0000) << 0x18 |
                       (uVar19 & 0xff00) << 0x28 | uVar19 << 0x38;
              uVar23 = uVar23 >> 0x38 | (uVar23 & 0xff000000000000) >> 0x28 |
                       (uVar23 & 0xff0000000000) >> 0x18 | (uVar23 & 0xff00000000) >> 8 |
                       (uVar23 & 0xff000000) << 8 | (uVar23 & 0xff0000) << 0x18 |
                       (uVar23 & 0xff00) << 0x28 | uVar23 << 0x38;
              if ((char)local_82 < '\0') {
                uVar23 = 0;
                uVar19 = 0;
              }
              uVar19 = uVar19 | uVar6;
              uVar23 = uVar23 | uVar15;
              local_d0[0] = (ushort)uVar23 << 8 | (ushort)uVar23 >> 8;
              uVar9 = (ushort)(uVar23 >> 0x10);
              uVar21 = (ushort)(uVar23 >> 0x20);
              local_d0[1] = uVar9 << 8 | uVar9 >> 8;
              local_d0[2] = uVar21 << 8 | uVar21 >> 8;
              uVar9 = (ushort)(uVar23 >> 0x30);
              local_d0[3] = uVar9 << 8 | uVar9 >> 8;
              local_d0[4] = (ushort)uVar19 << 8 | (ushort)uVar19 >> 8;
              uVar9 = (ushort)(uVar19 >> 0x10);
              local_d0[5] = uVar9 << 8 | uVar9 >> 8;
              uVar9 = (ushort)(uVar19 >> 0x20);
              local_d0[6] = uVar9 << 8 | uVar9 >> 8;
              local_e0[0] = uVar16;
              local_e0[1] = uVar29;
              local_e0[2] = uVar7;
              local_e0[3] = uVar20;
              local_e0[4] = uVar8;
              local_e0[5] = uVar28;
              local_e0[6] = uVar26;
              local_e0[7] = uVar14;
              uVar9 = (ushort)(uVar19 >> 0x30);
              local_d0[7] = uVar9 << 8 | uVar9 >> 8;
              lVar11 = 0;
              do {
                if (lVar11 == 8) goto LAB_140039b0e;
                puVar4 = local_d0 + lVar11;
                puVar5 = local_e0 + lVar11;
                bVar30 = *puVar5 < *puVar4;
                lVar11 = lVar11 + 1;
                bVar31 = false;
              } while (*puVar5 == *puVar4);
LAB_140039f10:
              if (bVar30 || bVar31) goto LAB_140039b0e;
            }
          }
        }
        else if ((local_59 & 1) == 0) {
          uVar17 = -1 << (-(byte)uStack_8e & 0x1f);
          uVar17 = uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 |
                   uVar17 << 0x18;
          if (0x1f < 0x20 - (uStack_8e & 0xff)) {
            uVar17 = 0;
          }
          uVar17 = uVar17 & local_92;
          if ((uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 | uVar17 << 0x18)
              <= (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                 uVar24 << 0x18)) {
            uVar17 = 0xffffffff >> ((byte)uStack_8e & 0x1f);
            uVar17 = uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 |
                     uVar17 << 0x18;
            if (0x1f < (byte)uStack_8e) {
              uVar17 = 0;
            }
            uVar17 = uVar17 | local_92;
            uVar10 = uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                     uVar24 << 0x18;
            uVar17 = uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 |
                     uVar17 << 0x18;
            bVar30 = uVar10 < uVar17;
            bVar31 = uVar10 == uVar17;
            goto LAB_140039f10;
          }
        }
      }
      pcVar25 = pcVar25 + 0x12;
    } while (pcVar25 != pcVar12);
  }
  if (*local_68 == '\0') goto LAB_140039f9c;
  if (*local_68 == '\x02') {
    pcVar12 = *(char **)(*(longlong *)(local_68 + 8) + 8);
    if ((int *)pcVar12 == (int *)0x0) goto LAB_140039f9c;
    lVar11 = *(longlong *)(*(longlong *)(local_68 + 8) + 0x10);
    if (lVar11 != 5) {
      if (lVar11 != 4) goto LAB_140039f9c;
      goto LAB_140039f94;
    }
  }
  else {
    if (local_68[1] == '\0') {
      pcVar12 = "http";
LAB_140039f94:
      if (*(int *)pcVar12 == 0x70747468) {
        lVar11 = param_2 + 0x30;
        goto LAB_140039fbb;
      }
      goto LAB_140039f9c;
    }
    pcVar12 = "http";
  }
  if ((char)*(int *)((longlong)pcVar12 + 4) == 's' && *(int *)pcVar12 == 0x70747468) {
    lVar11 = param_2 + 0xb8;
LAB_140039fbb:
    local_b0 = param_2;
    FUN_14003915a(local_a0,lVar11);
    return;
  }
LAB_140039f9c:
  *local_a0 = 0xffffffffffffffff;
  return;
}


