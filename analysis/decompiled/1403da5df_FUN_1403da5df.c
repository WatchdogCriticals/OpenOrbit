// FUN_1403da5df @ 1403da5df size=3071

void FUN_1403da5df(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  byte bVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  undefined **ppuVar25;
  uint uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  longlong lVar30;
  undefined8 local_70;
  undefined8 local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  uVar15 = param_3 + 3 >> 2;
  uVar14 = uVar15 * 3;
  if (uVar15 != 0) {
    uVar5 = FUN_140361f10(8,uVar14);
    uVar17 = uVar14;
    if (uVar5 != 0) goto LAB_1403da636;
LAB_1403da624:
    uVar8 = 1;
    local_60 = uVar14;
LAB_1403db04a:
    FUN_14046a627(uVar8,local_60);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar5 = 1;
  uVar17 = 0;
LAB_1403da636:
  uVar4 = (uint)param_3 & 3;
  uVar6 = (ulonglong)uVar4;
  if (uVar4 == 1) {
    bVar21 = *(byte *)(param_2 + -1 + param_3);
    if (((ulonglong)bVar21 == 0x3d) || ((&DAT_140565120)[bVar21] != -1)) goto LAB_1403da65f;
    uVar14 = param_3 - 1;
LAB_1403daf42:
    uVar4 = (uint)bVar21;
    uVar15 = 0;
  }
  else {
LAB_1403da65f:
    uVar22 = param_3 - uVar6;
    if (param_3 < uVar6) {
      uVar22 = 0;
    }
    uVar11 = uVar22 - 4;
    if (uVar22 < 4) {
      uVar11 = 0;
    }
    if (uVar6 != 0) {
      uVar11 = uVar22;
    }
    local_58 = uVar11 >> 2;
    if (uVar15 < local_58) {
LAB_1403db1a2:
      FUN_14046bfb0("internal error: entered unreachable code: Vec is sized conservatively",0x8b,
                    &PTR_s____cargo_registry_src_index_crat_140546820);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar6 = uVar11 & 0xffffffffffffffe0;
    if (param_3 < uVar6) {
      ppuVar25 = &PTR_s____cargo_registry_src_index_crat_14048f590;
      uVar9 = 0;
      uVar22 = uVar6;
LAB_1403db19b:
      FUN_14046c060(uVar9,uVar22,param_3,ppuVar25);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (uVar6 != 0) {
      local_50 = param_3 + 3 >> 5;
      uVar9 = 0;
      uVar22 = 0;
      uVar23 = 0;
      do {
        if (local_50 == uVar23) {
          uVar22 = local_50 * 0x18 + 0x18;
          ppuVar25 = &PTR_s____cargo_registry_src_index_crat_14048f5d8;
          goto LAB_1403db108;
        }
        bVar21 = *(byte *)(param_2 + uVar22);
        uVar16 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar16] == 0xff) {
          uVar14 = uVar23 << 5;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(param_2 + 1 + uVar22);
        uVar18 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar18] == 0xff) {
          uVar14 = uVar23 * 0x20 + 1;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(param_2 + 2 + uVar22);
        uVar20 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar20] == 0xff) {
          uVar14 = uVar23 << 5 | 2;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(param_2 + 3 + uVar22);
        uVar27 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar27] == 0xff) {
          uVar14 = uVar23 << 5 | 3;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(param_2 + 4 + uVar22);
        uVar19 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar19] == 0xff) {
          uVar14 = uVar23 << 5 | 4;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(param_2 + 5 + uVar22);
        uVar28 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar28] == 0xff) {
          uVar14 = uVar23 << 5 | 5;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(param_2 + 6 + uVar22);
        uVar29 = (ulonglong)bVar21;
        if ((&DAT_140565120)[uVar29] == 0xff) {
          uVar14 = uVar23 << 5 | 6;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(param_2 + 7 + uVar22);
        bVar2 = (&DAT_140565120)[bVar21];
        if (bVar2 == 0xff) {
          uVar14 = uVar23 << 5 | 7;
          goto LAB_1403daf42;
        }
        uVar16 = (ulonglong)(byte)(&DAT_140565120)[uVar18] << 0x34 |
                 (ulonglong)(byte)(&DAT_140565120)[uVar16] << 0x3a;
        uVar18 = (ulonglong)(byte)(&DAT_140565120)[uVar29] << 0x16;
        uVar19 = uVar18 | (ulonglong)(byte)(&DAT_140565120)[uVar28] << 0x1c |
                          (ulonglong)(byte)(&DAT_140565120)[uVar19] << 0x22;
        uVar20 = uVar19 | (ulonglong)(byte)(&DAT_140565120)[uVar27] << 0x28 |
                          (ulonglong)(byte)(&DAT_140565120)[uVar20] << 0x2e | uVar16;
        *(uint *)(uVar5 + uVar9) =
             (uint)(byte)(uVar16 >> 0x38) | ((uint)(uVar20 >> 0x20) & 0xff0000) >> 8 |
             (uint)(uVar20 >> 0x18) & 0xff0000 | (uint)(uVar19 >> 8) & 0xff000000;
        *(ushort *)(uVar5 + 4 + uVar9) =
             (ushort)(uVar19 >> 0x18) & 0xff |
             (ushort)(((ulonglong)bVar2 << 0x10) >> 8) | (ushort)(uVar18 >> 8);
        bVar21 = *(byte *)(param_2 + 8 + uVar22);
        uVar16 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar16] == 0xff) {
          uVar14 = 8;
LAB_1403daf2a:
          uVar14 = uVar23 << 5 | uVar14;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(param_2 + 9 + uVar22);
        uVar18 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar18] == 0xff) {
          uVar14 = 9;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 10 + uVar22);
        uVar20 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar20] == 0xff) {
          uVar14 = 10;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0xb + uVar22);
        uVar27 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar27] == 0xff) {
          uVar14 = 0xb;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0xc + uVar22);
        uVar19 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar19] == 0xff) {
          uVar14 = 0xc;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0xd + uVar22);
        uVar28 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar28] == 0xff) {
          uVar14 = 0xd;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0xe + uVar22);
        uVar29 = (ulonglong)bVar21;
        if ((&DAT_140565120)[uVar29] == 0xff) {
          uVar14 = 0xe;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0xf + uVar22);
        bVar2 = (&DAT_140565120)[bVar21];
        if (bVar2 == 0xff) {
          uVar14 = 0xf;
          goto LAB_1403daf2a;
        }
        uVar16 = (ulonglong)(byte)(&DAT_140565120)[uVar18] << 0x34 |
                 (ulonglong)(byte)(&DAT_140565120)[uVar16] << 0x3a;
        uVar18 = (ulonglong)(byte)(&DAT_140565120)[uVar29] << 0x16;
        uVar19 = uVar18 | (ulonglong)(byte)(&DAT_140565120)[uVar28] << 0x1c |
                          (ulonglong)(byte)(&DAT_140565120)[uVar19] << 0x22;
        uVar20 = uVar19 | (ulonglong)(byte)(&DAT_140565120)[uVar27] << 0x28 |
                          (ulonglong)(byte)(&DAT_140565120)[uVar20] << 0x2e | uVar16;
        *(uint *)(uVar5 + 6 + uVar9) =
             (uint)(byte)(uVar16 >> 0x38) | ((uint)(uVar20 >> 0x20) & 0xff0000) >> 8 |
             (uint)(uVar20 >> 0x18) & 0xff0000 | (uint)(uVar19 >> 8) & 0xff000000;
        *(ushort *)(uVar5 + 10 + uVar9) =
             (ushort)(uVar19 >> 0x18) & 0xff |
             (ushort)(((ulonglong)bVar2 << 0x10) >> 8) | (ushort)(uVar18 >> 8);
        bVar21 = *(byte *)(param_2 + 0x10 + uVar22);
        uVar16 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar16] == 0xff) {
          uVar14 = 0x10;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x11 + uVar22);
        uVar18 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar18] == 0xff) {
          uVar14 = 0x11;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x12 + uVar22);
        uVar20 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar20] == 0xff) {
          uVar14 = 0x12;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x13 + uVar22);
        uVar27 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar27] == 0xff) {
          uVar14 = 0x13;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x14 + uVar22);
        uVar19 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar19] == 0xff) {
          uVar14 = 0x14;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x15 + uVar22);
        uVar28 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar28] == 0xff) {
          uVar14 = 0x15;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x16 + uVar22);
        uVar29 = (ulonglong)bVar21;
        if ((&DAT_140565120)[uVar29] == 0xff) {
          uVar14 = 0x16;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x17 + uVar22);
        bVar2 = (&DAT_140565120)[bVar21];
        if (bVar2 == 0xff) {
          uVar14 = 0x17;
          goto LAB_1403daf2a;
        }
        uVar16 = (ulonglong)(byte)(&DAT_140565120)[uVar18] << 0x34 |
                 (ulonglong)(byte)(&DAT_140565120)[uVar16] << 0x3a;
        uVar18 = (ulonglong)(byte)(&DAT_140565120)[uVar29] << 0x16;
        uVar19 = uVar18 | (ulonglong)(byte)(&DAT_140565120)[uVar28] << 0x1c |
                          (ulonglong)(byte)(&DAT_140565120)[uVar19] << 0x22;
        uVar20 = uVar19 | (ulonglong)(byte)(&DAT_140565120)[uVar27] << 0x28 |
                          (ulonglong)(byte)(&DAT_140565120)[uVar20] << 0x2e | uVar16;
        *(uint *)(uVar5 + 0xc + uVar9) =
             (uint)(byte)(uVar16 >> 0x38) | ((uint)(uVar20 >> 0x20) & 0xff0000) >> 8 |
             (uint)(uVar20 >> 0x18) & 0xff0000 | (uint)(uVar19 >> 8) & 0xff000000;
        *(ushort *)(uVar5 + 0x10 + uVar9) =
             (ushort)(uVar19 >> 0x18) & 0xff |
             (ushort)(((ulonglong)bVar2 << 0x10) >> 8) | (ushort)(uVar18 >> 8);
        bVar21 = *(byte *)(param_2 + 0x18 + uVar22);
        uVar16 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar16] == 0xff) {
          uVar14 = 0x18;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x19 + uVar22);
        uVar18 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar18] == 0xff) {
          uVar14 = 0x19;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x1a + uVar22);
        uVar20 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar20] == 0xff) {
          uVar14 = 0x1a;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x1b + uVar22);
        uVar27 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar27] == 0xff) {
          uVar14 = 0x1b;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x1c + uVar22);
        uVar19 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar19] == 0xff) {
          uVar14 = 0x1c;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x1d + uVar22);
        uVar28 = (ulonglong)bVar21;
        if ((ulonglong)(byte)(&DAT_140565120)[uVar28] == 0xff) {
          uVar14 = 0x1d;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x1e + uVar22);
        uVar29 = (ulonglong)bVar21;
        if ((&DAT_140565120)[uVar29] == 0xff) {
          uVar14 = 0x1e;
          goto LAB_1403daf2a;
        }
        bVar21 = *(byte *)(param_2 + 0x1f + uVar22);
        bVar2 = (&DAT_140565120)[bVar21];
        if (bVar2 == 0xff) {
          uVar14 = 0x1f;
          goto LAB_1403daf2a;
        }
        uVar16 = (ulonglong)(byte)(&DAT_140565120)[uVar18] << 0x34 |
                 (ulonglong)(byte)(&DAT_140565120)[uVar16] << 0x3a;
        uVar18 = (ulonglong)(byte)(&DAT_140565120)[uVar29] << 0x16;
        uVar19 = uVar18 | (ulonglong)(byte)(&DAT_140565120)[uVar28] << 0x1c |
                          (ulonglong)(byte)(&DAT_140565120)[uVar19] << 0x22;
        uVar20 = uVar19 | (ulonglong)(byte)(&DAT_140565120)[uVar27] << 0x28 |
                          (ulonglong)(byte)(&DAT_140565120)[uVar20] << 0x2e | uVar16;
        *(uint *)(uVar5 + 0x12 + uVar9) =
             (uint)(byte)(uVar16 >> 0x38) | ((uint)(uVar20 >> 0x20) & 0xff0000) >> 8 |
             (uint)(uVar20 >> 0x18) & 0xff0000 | (uint)(uVar19 >> 8) & 0xff000000;
        *(ushort *)(uVar5 + 0x16 + uVar9) =
             (ushort)(uVar19 >> 0x18) & 0xff |
             (ushort)(((ulonglong)bVar2 << 0x10) >> 8) | (ushort)(uVar18 >> 8);
        uVar22 = uVar22 + 0x20;
        uVar9 = uVar9 + 0x18;
        uVar23 = uVar23 + 1;
      } while (uVar6 != uVar22);
    }
    if (param_3 < uVar11) {
      ppuVar25 = &PTR_s____cargo_registry_src_index_crat_14048f5a8;
      uVar9 = uVar6;
      uVar22 = uVar11;
      goto LAB_1403db19b;
    }
    if ((uVar11 & 0x1c) != 0) {
      lVar12 = param_2 + uVar6;
      lVar13 = -(ulonglong)(((uint)local_58 & 7) << 2);
      lVar30 = 0;
      uVar9 = (local_58 & 0xfffffffffffffff8) * 3;
      do {
        uVar22 = uVar9 + 3;
        if (uVar14 < uVar22) {
          ppuVar25 = &PTR_s____cargo_registry_src_index_crat_14048f5c0;
LAB_1403db108:
          param_3 = uVar14;
          goto LAB_1403db19b;
        }
        bVar21 = *(byte *)(lVar12 + lVar30 * 4);
        uVar23 = (ulonglong)bVar21;
        if ((byte)(&DAT_140565120)[uVar23] == 0xff) {
          uVar14 = uVar6 + lVar30 * 4;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(lVar12 + 1 + lVar30 * 4);
        uVar16 = (ulonglong)bVar21;
        if ((&DAT_140565120)[uVar16] == 0xff) {
          uVar14 = uVar6 + lVar30 * 4 + 1;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(lVar12 + 2 + lVar30 * 4);
        uVar18 = (ulonglong)bVar21;
        if ((&DAT_140565120)[uVar18] == 0xff) {
          uVar14 = uVar6 + lVar30 * 4 + 2;
          goto LAB_1403daf42;
        }
        bVar21 = *(byte *)(lVar12 + 3 + lVar30 * 4);
        if ((&DAT_140565120)[bVar21] == 0xff) {
          uVar14 = uVar6 + lVar30 * 4 + 3;
          goto LAB_1403daf42;
        }
        iVar7 = (uint)(byte)(&DAT_140565120)[uVar16] << 0x14;
        uVar4 = (uint)(byte)(&DAT_140565120)[bVar21] << 8 |
                (uint)(byte)(&DAT_140565120)[uVar18] << 0xe;
        *(ushort *)(uVar5 + uVar9) =
             (ushort)(byte)((byte)((uint)iVar7 >> 0x18) |
                           (byte)(((uint)(byte)(&DAT_140565120)[uVar23] << 0x1a) >> 0x18)) |
             (ushort)(uVar4 >> 8) & 0xff00 | (ushort)((uint)iVar7 >> 8);
        *(char *)(uVar5 + 2 + uVar9) = (char)(uVar4 >> 8);
        lVar30 = lVar30 + 1;
        lVar13 = lVar13 + 4;
        uVar9 = uVar22;
      } while (lVar13 != 0);
    }
    local_70 = local_70 & 0xffffffff00000000;
    if (uVar11 == param_3) {
      bVar21 = 0;
      uVar26 = 0;
      uVar22 = 0;
      iVar7 = 0;
    }
    else {
      lVar12 = param_2 + param_3;
      lVar13 = param_2 + uVar11;
      uVar22 = 0;
      uVar6 = 0;
      uVar9 = 0;
      bVar21 = 0;
      lVar30 = 0;
      do {
        uVar26 = (uint)uVar9;
        lVar24 = 0;
        while( true ) {
          uVar23 = lVar30 + lVar24;
          bVar2 = *(byte *)(lVar13 + lVar24);
          uVar9 = (ulonglong)bVar2;
          uVar4 = (uint)bVar2;
          if (uVar9 != 0x3d) break;
          if (uVar23 < 2) {
            uVar4 = 0x3d;
            goto LAB_1403dad4b;
          }
          if (lVar24 == 0) {
            uVar6 = uVar23;
          }
          lVar1 = lVar13 + lVar24;
          lVar24 = lVar24 + 1;
          if (lVar1 + 1 == lVar12) {
            iVar7 = (int)lVar12 - (int)lVar13;
            goto LAB_1403dad62;
          }
        }
        if (lVar24 != 0) {
          uVar4 = 0x3d;
LAB_1403dad50:
          uVar14 = uVar6 + uVar11;
          uVar15 = 0;
          goto LAB_1403daf44;
        }
        bVar21 = (&DAT_140565120)[uVar9];
        if (bVar21 == 0xff) {
LAB_1403dad4b:
          uVar6 = uVar23;
          goto LAB_1403dad50;
        }
        if (uVar22 == 4) {
          FUN_14046c139(4,4,&PTR_s____cargo_registry_src_index_crat_14048f578);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        lVar13 = lVar13 + 1;
        lVar30 = lVar30 + 1;
        *(byte *)((longlong)&local_70 + uVar22) = bVar21;
        uVar22 = uVar22 + 1;
      } while (lVar13 != lVar12);
      uVar26 = (uint)bVar2;
      iVar7 = 0;
    }
LAB_1403dad62:
    if (uVar22 < 2 && param_3 != 0) {
      uVar14 = uVar22 + uVar11;
      uVar15 = 1;
      uVar4 = 0;
    }
    else if ((iVar7 + (int)uVar22 & 3U) == 0) {
      uVar4 = (int)local_70 << 0x1a;
      uVar4 = (uint)local_70._3_1_ << 8 | (uint)local_70._2_1_ << 0xe |
              (uint)local_70._1_1_ << 0x14 | uVar4;
      if (uVar4 << ((byte)(uVar22 * 6) & 0x18) == 0) {
        uVar6 = local_58 * 3;
        uVar22 = uVar22 * 6 >> 3;
        if (uVar22 != 0) {
          uVar11 = uVar14;
          if (uVar6 < uVar14) {
            uVar11 = uVar6;
          }
          lVar12 = 0;
          do {
            if (uVar11 + uVar15 * -3 == lVar12) goto LAB_1403db1a2;
            *(char *)(uVar5 + uVar6) = (char)(uVar4 >> 0x18);
            uVar6 = uVar6 + 1;
            lVar12 = lVar12 + -1;
            uVar4 = uVar4 << 8;
          } while (-lVar12 != uVar22);
        }
        if (uVar6 < uVar14) {
          uVar14 = uVar6;
        }
        if (uVar17 == 0xffffffffffffffff) goto LAB_1403daf90;
        FUN_140014410(&local_70,uVar5,uVar14);
        if ((int)local_70 != 1) {
          if ((longlong)local_60 < 0) {
            uVar8 = 0;
            goto LAB_1403db04a;
          }
          if (local_60 == 0) {
            lVar12 = 1;
            uVar14 = 0;
          }
          else {
            lVar12 = FUN_140361f10(0,local_60);
            if (lVar12 == 0) {
              uVar8 = 1;
              goto LAB_1403db04a;
            }
            FUN_140469a10(lVar12,local_68,local_60);
            uVar14 = local_60;
          }
          param_1[1] = uVar14;
          param_1[2] = lVar12;
          param_1[3] = local_60;
          *param_1 = 0xffffffffffffffff;
          goto LAB_1403db176;
        }
        if ((longlong)param_3 < 0) {
          uVar8 = 0;
          local_60 = param_3;
          goto LAB_1403db04a;
        }
        if (param_3 == 0) {
          lVar12 = 1;
          uVar14 = 0;
        }
        else {
          lVar12 = FUN_140361f10(0,param_3);
          uVar14 = param_3;
          if (lVar12 == 0) goto LAB_1403da624;
          FUN_140469a10(lVar12,param_2,param_3);
        }
        *param_1 = 0x8000000000000038;
        param_1[1] = uVar14;
        param_1[2] = lVar12;
        param_1[3] = param_3;
LAB_1403db176:
        FUN_1400011d8(uVar17,uVar5,1,1);
        return;
      }
      uVar14 = (uVar11 + uVar22) - 1;
      uVar4 = (uint)bVar21 << 8 | uVar26;
      uVar15 = 2;
    }
    else {
      uVar15 = 3;
      uVar4 = 0;
    }
  }
LAB_1403daf44:
  if (uVar17 == 0) {
    puVar10 = &local_70;
    uVar17 = 0;
  }
  else {
    local_70 = 1;
    puVar10 = &local_48;
  }
  *puVar10 = uVar17;
  if ((local_70 != 0) && (local_48 != 0)) {
    FUN_140006e1f(uVar5);
  }
  uVar5 = uVar4 << 8 | uVar15;
LAB_1403daf90:
  param_1[1] = uVar5;
  param_1[2] = uVar14;
  *param_1 = 0x8000000000000037;
  return;
}


