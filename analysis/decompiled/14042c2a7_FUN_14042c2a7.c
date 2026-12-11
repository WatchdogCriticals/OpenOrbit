// FUN_14042c2a7 @ 14042c2a7 size=3383

void FUN_14042c2a7(longlong *param_1,longlong *param_2,longlong *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  code *pcVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  char *pcVar13;
  longlong lVar14;
  longlong lVar15;
  undefined *puVar16;
  longlong lVar17;
  longlong lVar18;
  byte bVar19;
  ulonglong uVar20;
  longlong *plVar21;
  undefined *puVar22;
  uint uVar23;
  uint uVar24;
  undefined *puVar25;
  IErrorInfo *pIVar26;
  undefined **ppuVar27;
  undefined *puVar28;
  char cVar29;
  int iVar30;
  ulonglong uVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  ulonglong uVar35;
  uint uVar36;
  longlong *plVar37;
  bool bVar38;
  IErrorInfo *local_68;
  longlong local_60;
  uint local_54;
  ulonglong local_50;
  longlong *local_48;
  
  lVar14 = 0;
  plVar37 = param_3;
  if (*param_3 == -2) {
    plVar37 = (longlong *)0x0;
  }
  uVar10 = FUN_1400130a5(param_3 + 3,plVar37);
  lVar11 = FUN_14042096b(uVar10);
  uVar10 = FUN_1400130a5(param_3 + 6,plVar37);
  lVar12 = FUN_14042096b(uVar10);
  if (param_3[9] != -3) {
    plVar21 = plVar37;
    pcVar13 = (char *)FUN_1400130a5(param_3 + 9);
    if (plVar21 == (longlong *)0x0) {
      bVar38 = false;
    }
    else {
      bVar38 = *pcVar13 == '.';
    }
    lVar14 = FUN_14042096b(pcVar13 + bVar38,(longlong)plVar21 - (ulonglong)bVar38);
  }
  if (param_3[0xc] == -3) {
    lVar15 = 0;
  }
  else {
    uVar10 = FUN_1400130a5(param_3 + 0xc,plVar37);
    lVar15 = FUN_14042096b(uVar10);
  }
  local_48 = (longlong *)0x0;
  puVar16 = &DAT_140574d48;
  puVar22 = &DAT_140574d48;
  if (lVar11 != 0) {
    puVar22 = *(undefined **)(lVar11 + 0x10);
  }
  puVar25 = &DAT_140574d48;
  if (lVar12 != 0) {
    puVar25 = *(undefined **)(lVar12 + 0x10);
  }
  puVar28 = &DAT_140574d48;
  if (lVar14 != 0) {
    puVar28 = *(undefined **)(lVar14 + 0x10);
  }
  if (lVar15 != 0) {
    puVar16 = *(undefined **)(lVar15 + 0x10);
  }
  iVar9 = (**(code **)(*param_2 + 0x18))(param_2,puVar22,puVar25,puVar28,puVar16,&local_48);
  plVar37 = local_48;
  if (iVar9 < 0) {
    local_68 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_68);
    pIVar26 = local_68;
  }
  else {
    if (local_48 != (longlong *)0x0) {
      if (*(int *)((longlong)param_3 + 0x84) == -1) {
        if ((*(char *)((longlong)param_3 + 0x8f) != '\x01') &&
           (*(char *)((longlong)param_3 + 0x8f) != -1)) {
          uVar20 = param_3[0x12];
          iVar30 = ((int)(uint)uVar20 >> 10) + 999999;
          iVar9 = (int)((ulonglong)((longlong)iVar30 * -0x51eb851f) >> 0x20);
          uVar31 = (longlong)iVar30 * 0x5b5;
          uVar35 = uVar31 + 3;
          if (-1 < (longlong)uVar31) {
            uVar35 = uVar31;
          }
          lVar18 = (((longlong)((uVar20 & 0xff000000000000) * -0x100) >> 0x38) +
                   (ulonglong)*(byte *)((longlong)param_3 + 0x8e)) * 0xe10 +
                   ((longlong)((uVar20 & 0xff00000000) * -0x1000000) >> 0x38) +
                   (ulonglong)(*(uint3 *)((longlong)param_3 + 0x8c) & 0x3f) +
                   (((longlong)((uVar20 & 0xff0000000000) * -0x10000) >> 0x38) +
                   (ulonglong)(*(ushort *)((longlong)param_3 + 0x8c) >> 8 & 0x3f)) * 0x3c +
                   (longlong)
                   (int)((((uint)uVar20 & 0x1ff) - (iVar9 >> 0x1f)) + (iVar9 >> 5) + iVar30 / 400 +
                         (int)(uVar35 >> 2) + -0x15d021bf) * 0x15180;
          goto LAB_14042cc1a;
        }
LAB_14042cc2d:
        if ((*(char *)((longlong)param_3 + 0x99) == '\x02') ||
           (iVar9 = (**(code **)(*plVar37 + 0x58))(plVar37), -1 < iVar9)) {
          bVar19 = *(byte *)((longlong)param_3 + 0x9b);
          if (bVar19 < 2) {
            uVar10 = 2;
            if (bVar19 != 0) {
              uVar10 = 1;
            }
LAB_14042cc6e:
            iVar9 = (**(code **)(*plVar37 + 0x68))(plVar37,uVar10);
            if (iVar9 < 0) goto LAB_14042cca4;
          }
          else if (bVar19 == 2) {
            uVar10 = 0;
            goto LAB_14042cc6e;
          }
          if (((char)param_3[0x13] == '\x02') ||
             (iVar9 = (**(code **)(*plVar37 + 0x78))(plVar37), -1 < iVar9)) {
            *param_1 = (longlong)plVar37;
            *(undefined4 *)(param_1 + 1) = 0;
            goto LAB_14042ccd2;
          }
        }
      }
      else {
        local_60 = param_3[0xf];
        local_50 = (ulonglong)*(uint *)(param_3 + 0x10);
        local_68 = (IErrorInfo *)0x0;
        GetSystemTimePreciseAsFileTime(&local_68);
        pIVar26 = (IErrorInfo *)(0x19db1ded53e8000 - (longlong)local_68);
        if (0x19db1ded53e8000 < (longlong)local_68) {
          pIVar26 = local_68 + -0x33b63bdaa7d000;
        }
        uVar35 = (ulonglong)pIVar26 % 10000000;
        uVar36 = (int)uVar35 * 100;
        uVar20 = ((ulonglong)pIVar26 / 10000000) % 0x3c;
        if ((longlong)local_68 < 0x19db1ded53e8000) {
          auVar1._8_8_ = 0;
          auVar1._0_8_ = (ulonglong)pIVar26 / 600000000;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = (ulonglong)pIVar26 / 36000000000;
          uVar36 = 0;
          if (uVar35 != 0) {
            uVar36 = (int)uVar35 * -100 + 1000000000;
          }
          cVar5 = (uVar35 != 0) + (char)uVar20;
          bVar6 = -cVar5;
          bVar19 = 0x3c - cVar5;
          if (-1 < (char)bVar6) {
            bVar19 = bVar6;
          }
          bVar7 = ((char)bVar6 >> 7) -
                  ((char)((ulonglong)pIVar26 / 600000000) +
                  SUB161(auVar1 * ZEXT816(0x444444444444445),8) * -0x3c);
          bVar6 = bVar7 + 0x3c;
          if (-1 < (char)bVar7) {
            bVar6 = bVar7;
          }
          bVar8 = ((char)bVar7 >> 7) -
                  ((char)((ulonglong)pIVar26 / 36000000000) +
                  SUB161(auVar2 * ZEXT816(0xaaaaaaaaaaaaaab),8) * -0x18);
          bVar7 = bVar8 + 0x18;
          if ((char)bVar8 < '\0') {
            uVar32 = 0x1ec801;
            if (0x324a9a6 < (ulonglong)pIVar26 >> 0xe) {
              if ((IErrorInfo *)0x346ac8cfb986ffff < pIVar26) {
LAB_14042ce70:
                pcVar13 = "overflow subtracting duration from date";
                ppuVar27 = &PTR_s____cargo_registry_src_index_crat_140576400;
                uVar10 = 0x27;
LAB_14042ce83:
                FUN_14046c280(pcVar13,uVar10,ppuVar27);
                    /* WARNING: Does not return */
                pcVar4 = (code *)invalidInstructionException();
                (*pcVar4)();
              }
              uVar35 = (ulonglong)(0x33d8ddd5 - (int)((ulonglong)pIVar26 / 864000000000));
              uVar20 = uVar35 * 0xe5ac1af3;
              bVar38 = (uVar20 >> 0x2f & 3) == 0 || 0x28ee953 < (uint)(uVar20 >> 0xf);
              uVar20 = (ulonglong)((uint)(uVar35 * 0x8000e5ac1af3 >> 0x2f) - (uint)(uVar20 >> 0x31))
                       * 0xb36d8398;
              uVar23 = (uint)bVar38 | (uint)(uVar20 >> 0x28) << 10;
              uVar24 = (uint)((uVar20 >> 8 & 0xffffffff) * 0x5b5 >> 0x22);
              iVar9 = (uint)((uVar20 >> 0x28 & 3) == 0 && bVar38) * 0x200 + uVar23 + uVar24;
              uVar32 = iVar9 + 0x6ec2c000;
              if ((uVar23 + uVar24 + 0x6ec2c000 & 0x1ff) != 1) {
                uVar32 = iVar9 + 0x6ec2bfff;
                goto LAB_14042c861;
              }
              if (uVar32 == 0xff63c401) {
                pcVar13 = "resulting value is out of range";
                ppuVar27 = &PTR_s____cargo_registry_src_index_crat_140576400;
                uVar10 = 0x1f;
                goto LAB_14042ce83;
              }
            }
            iVar30 = (int)uVar32 >> 10;
            iVar9 = 1 - iVar30;
            if (1 < iVar30) {
              iVar9 = iVar30 + -1;
            }
            uVar23 = (uint)((iVar9 * 0x20003d7 & 0x6007c0fU) < 0x7c01);
            uVar32 = (uVar23 + (uVar23 << 9 | uVar32 & 0xfffffc00)) - 0x293;
          }
          else {
            uVar32 = 0x1ec801;
            bVar7 = bVar8;
            if (0x324a9a6 < (ulonglong)pIVar26 >> 0xe) {
              if ((IErrorInfo *)0x346ac8cfb986ffff < pIVar26) goto LAB_14042ce70;
              uVar35 = (ulonglong)(0x33d8ddd5 - (int)((ulonglong)pIVar26 / 864000000000));
              uVar20 = uVar35 * 0xe5ac1af3;
              bVar38 = (uVar20 >> 0x2f & 3) == 0 || 0x28ee953 < (uint)(uVar20 >> 0xf);
              uVar20 = (ulonglong)((uint)(uVar35 * 0x8000e5ac1af3 >> 0x2f) - (uint)(uVar20 >> 0x31))
                       * 0xb36d8398;
              uVar32 = (uint)((uVar20 >> 0x28 & 3) == 0 && bVar38) * 0x200 +
                       ((uint)bVar38 | (uint)(uVar20 >> 0x28) << 10) +
                       (uint)((uVar20 >> 8 & 0xffffffff) * 0x5b5 >> 0x22) + 0x6ec2c000;
            }
          }
LAB_14042c861:
          uVar35 = (ulonglong)bVar6 << 0x28 | (ulonglong)bVar7 << 0x30;
          uVar20 = (ulonglong)bVar19;
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = (ulonglong)pIVar26 / 36000000000;
          iVar9 = (int)((ulonglong)pIVar26 / 864000000000);
          local_54 = uVar36;
          if (pIVar26 < (IErrorInfo *)0x11ed178c6c000) {
            uVar32 = iVar9 + 0x1ec801;
          }
          else {
            if ((IErrorInfo *)0x232aa87ffc81bfff < pIVar26) {
              pcVar13 = &DAT_140576438;
              ppuVar27 = &PTR_s____cargo_registry_src_index_crat_1405763e8;
              uVar10 = 0x20;
              goto LAB_14042ce83;
            }
            uVar35 = (ulonglong)(iVar9 + 0x33d8ddd5) * 0xe5ac1af3;
            bVar38 = (uVar35 >> 0x2f & 3) == 0 || 0x28ee953 < (uint)(uVar35 >> 0xf);
            uVar32 = (uint)(uVar35 >> 0x20);
            uVar35 = (ulonglong)((iVar9 + (uVar32 >> 0xf) + 0x33d8ddd5) - (uVar32 >> 0x11)) *
                     0xb36d8398;
            uVar32 = (uint)((uVar35 >> 0x28 & 3) == 0 && bVar38) * 0x200 +
                     ((uint)bVar38 | (uint)(uVar35 >> 0x28) << 10) +
                     (uint)((uVar35 >> 8 & 0xffffffff) * 0x5b5 >> 0x22) + 0x6ec2c000;
          }
          uVar35 = ((ulonglong)pIVar26 / 600000000) % 0x3c << 0x28 |
                   (ulonglong)pIVar26 / 36000000000 +
                   (ulonglong)(uint)(SUB164(auVar3 * ZEXT816(0xaaaaaaaaaaaaaab),8) << 3) * -3 <<
                   0x30;
        }
        lVar17 = (ulonglong)uVar36 + (uVar20 << 0x20) + uVar35;
        iVar9 = (int)local_50;
        iVar30 = iVar9 + (int)lVar17;
        cVar5 = (char)(local_60 / 0x3c);
        auVar3 = SEXT816(local_60 / 0x3c) * ZEXT816(0x8888888888888889);
        bVar19 = cVar5 + ((char)(auVar3._8_4_ >> 5) - (auVar3[0xf] >> 7)) * -0x3c +
                 (char)((ulonglong)lVar17 >> 0x28);
        lVar18 = local_60 / 0xe10;
        cVar29 = '\x01';
        if (iVar30 < 1000000000) {
          cVar29 = (char)(iVar30 >> 0x1f);
        }
        bVar6 = cVar29 + (char)local_60 + cVar5 * -0x3c + (char)((ulonglong)lVar17 >> 0x20);
        if ((char)bVar6 < '<') {
          if ((char)bVar6 < '\0') {
            bVar6 = bVar6 + 0x3c;
            bVar19 = bVar19 - 1;
          }
        }
        else {
          bVar6 = bVar6 - 0x3c;
          bVar19 = bVar19 + 1;
        }
        bVar7 = (char)((ulonglong)lVar17 >> 0x30) +
                (char)lVar18 +
                ((char)((uint)((int)(lVar18 / 6) + (int)(lVar18 >> 0x3f)) >> 2) -
                (char)(lVar18 >> 0x3f)) * -0x18;
        if ((char)bVar19 < '<') {
          if ((char)bVar19 < '\0') {
            bVar19 = bVar19 + 0x3c;
            bVar7 = bVar7 - 1;
          }
        }
        else {
          bVar19 = bVar19 - 0x3c;
          bVar7 = bVar7 + 1;
        }
        if ((char)bVar7 < '\x18') {
          bVar8 = bVar7 + 0x18;
          if (-1 < (char)bVar7) {
            bVar8 = bVar7;
          }
          bVar7 = (byte)~bVar7 >> 6 & 2;
        }
        else {
          bVar8 = bVar7 - 0x18;
          bVar7 = 1;
        }
        iVar30 = (int)(local_60 / 0x15180);
        if ((longlong)iVar30 == local_60 / 0x15180) {
          uVar23 = uVar32 & 0x1ff;
          uVar36 = uVar23 + iVar30;
          if (((SCARRY4(uVar23,iVar30)) || ((int)uVar36 < 1)) ||
             ((int)(((uVar32 >> 9 & 1) != 0) + 0x16d) < (int)uVar36)) {
            iVar33 = ((int)uVar32 >> 10) + 999999;
            iVar34 = (int)((ulonglong)((longlong)iVar33 * -0x51eb851f) >> 0x20);
            uVar35 = (longlong)iVar33 * 0x5b5;
            uVar20 = uVar35 + 3;
            if (-1 < (longlong)uVar35) {
              uVar20 = uVar35;
            }
            iVar34 = (int)(uVar20 >> 2) + uVar23 + ((iVar34 >> 5) - (iVar34 >> 0x1f)) + iVar33 / 400
                     + -0x15aae433;
            iVar33 = iVar34 + iVar30;
            if (iVar33 - 0x51fe2dU < 0xff908adc || SCARRY4(iVar34,iVar30)) goto LAB_14042cb4b;
            uVar20 = (ulonglong)(iVar33 + 0x33b3a049) * 0xe5ac1af3;
            bVar38 = (uVar20 >> 0x2f & 3) == 0 || 0x28ee953 < (uint)(uVar20 >> 0xf);
            uVar36 = (uint)(uVar20 >> 0x20);
            uVar20 = (ulonglong)((iVar33 + (uVar36 >> 0xf) + 0x33b3a049) - (uVar36 >> 0x11)) *
                     0xb36d8398;
            uVar36 = ((uint)bVar38 | (uint)(uVar20 >> 0x28) << 10) +
                     (uint)((uVar20 >> 8 & 0xffffffff) * 0x5b5 >> 0x22) +
                     (uint)((uVar20 >> 0x28 & 3) == 0 && bVar38) * 0x200 + 0x6ec2c000;
          }
          else {
            uVar36 = uVar36 | uVar32 & 0xfffffe00;
          }
          uVar20 = (ulonglong)bVar6 << 0x20 | (ulonglong)bVar19 << 0x28 | (ulonglong)bVar8 << 0x30;
          iVar30 = (int)uVar36 >> 10;
          if (bVar7 == 0) {
            if ((uVar36 & 0x1ff) == 1) {
              if (uVar36 == 0xff63c401) goto LAB_14042cb4b;
              iVar9 = 1 - iVar30;
              if (1 < iVar30) {
                iVar9 = iVar30 + -1;
              }
              uVar32 = (uint)((iVar9 * 0x20003d7 & 0x6007c0fU) < 0x7c01);
              uVar36 = (uVar32 + (uVar32 << 9 | uVar36 & 0xfffffc00)) - 0x293;
            }
            else {
              uVar36 = uVar36 - 1;
            }
          }
          else if (bVar7 == 1) {
            if (((uVar36 & 0x3ff) == 0x16d) || ((uVar36 & 0x3ff) == 0x36e)) {
              if (uVar36 == 0x9c3d6d) goto LAB_14042cb4b;
              iVar9 = -1 - iVar30;
              if (-1 < iVar30) {
                iVar9 = iVar30 + 1;
              }
              uVar36 = (uVar36 & 0xfffffc00) +
                       (uint)((iVar9 * 0x20003d7 & 0x6007c0fU) < 0x7c01) * 0x200 + 0x401;
            }
            else {
              uVar36 = uVar36 + 1;
            }
          }
        }
        else {
LAB_14042cb4b:
          uVar20 = 0x173b3b3b9ac9ff;
          if (iVar9 < 0 || local_60 < 0) {
            uVar20 = 0;
          }
          uVar36 = 0x9c3d6d;
          if (iVar9 < 0 || local_60 < 0) {
            uVar36 = 0xff63c401;
          }
        }
        iVar9 = ((int)uVar36 >> 10) + 999999;
        iVar30 = (int)((ulonglong)((longlong)iVar9 * -0x51eb851f) >> 0x20);
        uVar31 = (longlong)iVar9 * 0x5b5;
        uVar35 = uVar31 + 3;
        if (-1 < (longlong)uVar31) {
          uVar35 = uVar31;
        }
        uVar32 = (uint)(uVar20 >> 0x20);
        lVar18 = (uVar20 >> 0x30) * 0xe10 + (ulonglong)(uVar32 & 0x3f) +
                 (ulonglong)(uVar32 >> 8 & 0x3f) * 0x3c +
                 (longlong)
                 (int)((int)(uVar35 >> 2) +
                       ((uVar36 & 0x1ff) - (iVar30 >> 0x1f)) + (iVar30 >> 5) + iVar9 / 400 +
                      -0x15d021bf) * 0x15180;
LAB_14042cc1a:
        iVar9 = (**(code **)(*plVar37 + 0x48))(plVar37,(double)lVar18);
        if (-1 < iVar9) goto LAB_14042cc2d;
      }
LAB_14042cca4:
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
      *param_1 = (longlong)local_68;
      *(int *)(param_1 + 1) = iVar9;
      (**(code **)(*plVar37 + 0x10))(plVar37);
      goto LAB_14042ccd2;
    }
    iVar9 = 0x535f4f4b;
    pIVar26 = (IErrorInfo *)0x0;
  }
  *param_1 = (longlong)pIVar26;
  *(int *)(param_1 + 1) = iVar9;
LAB_14042ccd2:
  FUN_1404208c3(lVar15);
  FUN_1404208c3(lVar14);
  FUN_1404208c3(lVar12);
  FUN_1404208c3(lVar11);
  return;
}


