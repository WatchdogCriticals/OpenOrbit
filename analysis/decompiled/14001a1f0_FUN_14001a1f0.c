// FUN_14001a1f0 @ 14001a1f0 size=1480

void FUN_14001a1f0(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  code *pcVar7;
  longlong lVar8;
  char cVar9;
  ulonglong uVar10;
  byte bVar11;
  char *pcVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined **ppuVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  longlong lVar25;
  ulonglong uVar26;
  longlong lVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  byte bVar30;
  bool bVar31;
  ulonglong local_98;
  undefined2 local_90;
  ulonglong local_88;
  longlong local_80;
  longlong local_78;
  ulonglong local_70;
  ulonglong local_68;
  longlong local_60;
  int local_54;
  ulonglong local_50;
  longlong *local_48;
  
  local_98 = *param_2;
  if (local_98 == 0) {
    pcVar12 = "assertion failed: d.mant > 0";
    ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba238;
  }
  else {
    uVar29 = param_2[1];
    if (uVar29 == 0) {
      FUN_14046c120("assertion failed: d.minus > 0",0x1d,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba270);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    uVar24 = param_2[2];
    if (uVar24 != 0) {
      uVar26 = uVar24 + local_98;
      if (CARRY8(uVar24,local_98)) {
        FUN_14046c120("assertion failed: d.mant.checked_add(d.plus).is_some()",0x36,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba3c0);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      uVar24 = local_98 - uVar29;
      if (local_98 < uVar29) {
        FUN_14046c120("assertion failed: d.mant.checked_sub(d.minus).is_some()",0x37,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba370);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      if (uVar26 >> 0x3d != 0) {
        FUN_14046c120("assertion failed: d.mant + d.plus < (1 << 61)",0x2d,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba2f0);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      uVar29 = 0x3f;
      if (uVar26 != 0) {
        for (; uVar26 >> uVar29 == 0; uVar29 = uVar29 - 1) {
        }
      }
      bVar11 = (byte)(uVar29 ^ 0x3f);
      uVar22 = uVar24 << (bVar11 & 0x3f);
      local_70 = uVar22 >> (bVar11 & 0x3f);
      local_90 = (undefined2)param_2[3];
      if (local_70 == uVar24) {
        uVar19 = local_98 << (bVar11 & 0x3f);
        local_70 = uVar19 >> (bVar11 & 0x3f);
        uVar24 = local_98;
        if (local_70 == local_98) {
          iVar16 = (int)param_2[3] - (int)(uVar29 ^ 0x3f);
          uVar13 = ((short)(-0x60 - (short)iVar16) * 0x50 + 0x153b0) / 0x84e;
          if (0x50 < uVar13) {
            FUN_14046c139((longlong)(int)uVar13,0x51,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba1f0);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          lVar25 = (longlong)(int)uVar13 * 0x10;
          uVar29 = *(ulonglong *)(&DAT_1404b9c48 + lVar25);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = uVar29;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar26 << (bVar11 & 0x3f);
          local_80 = SUB168(auVar1 * auVar4,8);
          lVar8 = SUB168(auVar1 * auVar4,0) >> 0x3f;
          local_78 = -lVar8;
          uVar26 = local_80 + local_78 + 1;
          bVar11 = -((char)*(undefined2 *)(&DAT_1404b9c50 + lVar25) + (char)iVar16) & 0x3f;
          uVar24 = uVar26 >> bVar11;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar29;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar22;
          lVar14 = SUB168(auVar2 * auVar5,8);
          lVar27 = SUB168(auVar2 * auVar5,0) >> 0x3f;
          local_50 = 1L << bVar11;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar29;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar19;
          local_88 = local_50 - 1;
          uVar13 = (uint)uVar24;
          if (uVar13 < 10000) {
            if (uVar13 < 100) {
              bVar30 = 9 < uVar13;
              uVar18 = (uint)bVar30 * 9 + 1;
            }
            else {
              uVar18 = 1000;
              if (uVar13 < 1000) {
                uVar18 = 100;
              }
              bVar30 = uVar13 < 1000 ^ 3;
            }
          }
          else if (uVar13 < 1000000) {
            uVar18 = 100000;
            if (uVar13 < 100000) {
              uVar18 = 10000;
            }
            bVar30 = uVar13 < 100000 ^ 5;
          }
          else if (uVar13 < 100000000) {
            uVar18 = 10000000;
            if (uVar13 < 10000000) {
              uVar18 = 1000000;
            }
            bVar30 = uVar13 < 10000000 ^ 7;
          }
          else {
            uVar18 = 1000000000;
            if (uVar13 < 1000000000) {
              uVar18 = 100000000;
            }
            bVar30 = uVar13 < 1000000000 ^ 9;
          }
          local_60 = SUB168(auVar3 * auVar6,8) - (SUB168(auVar3 * auVar6,0) >> 0x3f);
          uVar29 = uVar26 & local_88;
          local_54 = ((uint)bVar30 - (uint)*(ushort *)(&DAT_1404b9c52 + lVar25)) + 1;
          lVar25 = (lVar27 - lVar14) + uVar26;
          local_68 = lVar25 + 1;
          uVar22 = local_68 & local_88;
          uVar19 = 0;
          while( true ) {
            uVar10 = uVar24 & 0xffffffff;
            uVar24 = uVar10 % (ulonglong)uVar18;
            cVar9 = (char)(uVar10 / uVar18) + '0';
            *(char *)(param_3 + uVar19) = cVar9;
            lVar20 = uVar24 << bVar11;
            uVar10 = lVar20 + uVar29;
            if (uVar10 < local_68) {
              uVar26 = (ulonglong)uVar18 << bVar11;
              lVar23 = (local_78 + local_80 + 1) - local_60;
              uVar24 = lVar23 + 1;
              uVar22 = lVar23 - 1;
              bVar31 = local_68 - uVar10 < uVar26;
              if ((uVar22 <= uVar10) || (local_68 - uVar10 < uVar26)) goto LAB_14001a630;
              uVar17 = ((local_78 + local_80) - local_60) - uVar10;
              uVar15 = ((local_60 + uVar29 + uVar26 + lVar8) - local_80) + lVar20;
              uVar28 = (((lVar27 + local_78 + local_80) - lVar14) - (uVar29 + uVar26 + lVar20)) + 2;
              uVar29 = uVar10;
              goto LAB_14001a510;
            }
            local_48 = param_1;
            if (bVar30 == uVar19) break;
            bVar31 = uVar18 < 10;
            uVar18 = uVar18 / 10;
            uVar19 = uVar19 + 1;
            if (bVar31) {
              FUN_14046c3c0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba308);
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
          }
          lVar8 = 1;
          lVar14 = uVar19 + 1;
          do {
            lVar27 = lVar14;
            lVar25 = lVar8;
            if (lVar27 == 0x11) {
              FUN_14046c139(0x11,0x11,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba320);
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
            uVar24 = uVar29 * 10;
            uVar29 = uVar24 & local_88;
            lVar8 = lVar25 * 10;
            uVar22 = uVar22 * 10;
            cVar9 = (char)(uVar24 >> bVar11);
            *(char *)(param_3 + lVar27) = cVar9 + '0';
            lVar14 = lVar27 + 1;
          } while (uVar22 <= uVar29);
          lVar14 = (uVar26 - local_60) * lVar8;
          uVar24 = lVar14 + lVar8;
          uVar19 = lVar14 + lVar25 * -10;
          bVar31 = uVar22 - uVar29 < local_50;
          uVar26 = uVar19 - uVar29;
          if ((!(uVar19 < uVar29 || uVar26 == 0)) && (local_50 <= uVar22 - uVar29)) {
            cVar9 = cVar9 + '/';
            uVar15 = (uVar22 - local_50) - uVar29;
            uVar10 = uVar29;
            do {
              uVar29 = uVar10 + local_50;
              if ((uVar19 <= uVar29) && (uVar26 < (local_50 - uVar19) + uVar10)) {
                bVar31 = false;
                uVar29 = uVar10;
                break;
              }
              *(char *)(param_3 + lVar27) = cVar9;
              bVar31 = uVar15 < local_50;
              uVar15 = uVar15 - local_50;
              if (uVar19 <= uVar29) break;
              cVar9 = cVar9 + -1;
              uVar26 = uVar26 - local_50;
              uVar10 = uVar29;
            } while (!bVar31);
          }
          if ((((uVar24 <= uVar29) || (bVar31)) ||
              ((uVar24 <= local_50 + uVar29 && (uVar24 - uVar29 < (local_50 + uVar29) - uVar24))))
             && (((ulonglong)(lVar25 * 0x14) <= uVar29 && (uVar29 <= uVar22 + lVar25 * -0x28)))) {
            *param_1 = param_3;
            param_1[1] = lVar27 + 1;
            goto LAB_14001a6ce;
          }
          goto LAB_14001a6ba;
        }
      }
      local_98 = uVar24;
      FUN_14046c01e(&local_70,&local_98);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    pcVar12 = "assertion failed: d.plus > 0";
    ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba2a8;
  }
  FUN_14046c120(pcVar12,0x1c,ppuVar21);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
  while( true ) {
    cVar9 = cVar9 + -1;
    *(char *)(param_3 + uVar19) = cVar9;
    bVar31 = uVar28 < uVar26;
    uVar28 = uVar28 - uVar26;
    if (uVar22 <= uVar10) break;
    uVar17 = uVar17 - uVar26;
    uVar15 = uVar15 + uVar26;
    uVar29 = uVar10;
    if (bVar31) break;
LAB_14001a510:
    uVar10 = uVar29 + uVar26;
    if ((uVar22 <= uVar10) && (uVar17 < uVar15)) {
      bVar31 = false;
      uVar10 = uVar29;
      break;
    }
  }
LAB_14001a630:
  if ((((uVar10 < uVar24) && (!bVar31)) &&
      ((uVar26 + uVar10 < uVar24 || ((uVar26 + uVar10) - uVar24 <= uVar24 - uVar10)))) ||
     ((uVar10 < 2 || (lVar25 - 3U < uVar10)))) {
LAB_14001a6ba:
    *param_1 = 0;
  }
  else {
    *param_1 = param_3;
    param_1[1] = uVar19 + 1;
LAB_14001a6ce:
    *(short *)(param_1 + 2) = (short)local_54;
  }
  return;
}


