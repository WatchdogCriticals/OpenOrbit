// FUN_1403e6b7d @ 1403e6b7d size=1732

void FUN_1403e6b7d(longlong param_1,ulonglong param_2,undefined4 *param_3,ulonglong param_4,
                  char param_5)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  byte bVar15;
  longlong lVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  longlong lVar20;
  undefined4 *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  longlong lVar25;
  undefined4 *puVar26;
  longlong lVar27;
  ulonglong uVar28;
  void *_Buf1;
  ulonglong uVar29;
  ulonglong local_320;
  ulonglong local_300;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar11 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar13 = param_2 - (param_2 >> 1);
    local_300 = 0x40;
    if (uVar13 < 0x40) {
      local_300 = uVar13;
    }
  }
  else {
    uVar13 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar13 == 0; uVar13 = uVar13 - 1) {
      }
    }
    bVar15 = (char)uVar13 - (char)(uVar13 >> 1);
    local_300 = (param_2 >> (bVar15 & 0x3f)) + (1L << (bVar15 & 0x3f)) >> 1;
  }
  uVar29 = 0;
  uVar23 = 0;
  uVar13 = 1;
  do {
    local_320 = param_2 - uVar29;
    if (param_2 < uVar29 || local_320 == 0) {
      bVar15 = 0;
      local_320 = 1;
    }
    else {
      lVar20 = uVar29 * 0x38;
      lVar25 = param_1 + lVar20;
      if (local_320 < local_300) {
LAB_1403e6c53:
        if (param_5 == '\0') {
          if (local_300 < local_320) {
            local_320 = local_300;
          }
          local_320 = local_320 * 2;
        }
        else {
          if (0x1f < local_320) {
            local_320 = 0x20;
          }
          FUN_1403e7241(lVar25,local_320,param_3,param_4,0,0);
          local_320 = (local_320 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        if (local_320 < 2) {
          uVar22 = local_320;
        }
        else {
          _Buf1 = *(void **)(lVar25 + 0x40);
          uVar12 = *(ulonglong *)(lVar25 + 0x48);
          uVar22 = *(ulonglong *)(lVar25 + 0x10);
          uVar18 = uVar22;
          if (uVar12 < uVar22) {
            uVar18 = uVar12;
          }
          iVar10 = memcmp(_Buf1,*(void **)(lVar25 + 8),uVar18);
          lVar16 = uVar12 - uVar22;
          if (iVar10 != 0) {
            lVar16 = (longlong)iVar10;
          }
          if (lVar16 < 0) {
            if (local_320 != 2) {
              puVar24 = (ulonglong *)(param_1 + 0x80 + lVar20);
              uVar22 = 2;
              do {
                pvVar1 = (void *)puVar24[-1];
                uVar18 = *puVar24;
                uVar28 = uVar12;
                if (uVar18 < uVar12) {
                  uVar28 = uVar18;
                }
                iVar10 = memcmp(pvVar1,_Buf1,uVar28);
                lVar27 = uVar18 - uVar12;
                if (iVar10 != 0) {
                  lVar27 = (longlong)iVar10;
                }
                if (-1 < lVar27) goto LAB_1403e6df2;
                uVar22 = uVar22 + 1;
                puVar24 = puVar24 + 7;
                uVar12 = uVar18;
                _Buf1 = pvVar1;
              } while (local_320 != uVar22);
              goto LAB_1403e6ded;
            }
            uVar22 = 2;
            uVar12 = 1;
LAB_1403e6e26:
            lVar20 = lVar20 + uVar22 * 0x38 + param_1 + -0x38;
            uVar18 = 0;
            do {
              lVar16 = 0;
              do {
                uVar2 = *(undefined8 *)(lVar25 + lVar16 * 8);
                *(undefined8 *)(lVar25 + lVar16 * 8) = *(undefined8 *)(lVar20 + lVar16 * 8);
                *(undefined8 *)(lVar20 + lVar16 * 8) = uVar2;
                lVar16 = lVar16 + 1;
              } while (lVar16 != 7);
              uVar18 = uVar18 + 1;
              lVar20 = lVar20 + -0x38;
              lVar25 = lVar25 + 0x38;
            } while (uVar18 != uVar12);
          }
          else {
            uVar22 = 2;
            if (local_320 != 2) {
              puVar24 = (ulonglong *)(param_1 + 0x80 + lVar20);
              do {
                pvVar1 = (void *)puVar24[-1];
                uVar18 = *puVar24;
                uVar28 = uVar12;
                if (uVar18 < uVar12) {
                  uVar28 = uVar18;
                }
                iVar10 = memcmp(pvVar1,_Buf1,uVar28);
                lVar27 = uVar18 - uVar12;
                if (iVar10 != 0) {
                  lVar27 = (longlong)iVar10;
                }
                if (lVar27 < 0) goto LAB_1403e6df2;
                uVar22 = uVar22 + 1;
                puVar24 = puVar24 + 7;
                uVar12 = uVar18;
                _Buf1 = pvVar1;
              } while (local_320 != uVar22);
LAB_1403e6ded:
              uVar22 = local_320;
LAB_1403e6df2:
              if (uVar22 < local_300) goto LAB_1403e6c53;
              if ((lVar16 < 0) && (uVar12 = uVar22 >> 1, uVar12 != 0)) goto LAB_1403e6e26;
            }
          }
        }
        local_320 = uVar22 * 2 + 1;
      }
      uVar12 = ((local_320 >> 1) + uVar29 * 2) * uVar11 ^ (uVar29 * 2 - (uVar13 >> 1)) * uVar11;
      lVar20 = 0x3f;
      if (uVar12 != 0) {
        for (; uVar12 >> lVar20 == 0; lVar20 = lVar20 + -1) {
        }
      }
      bVar15 = (byte)lVar20 ^ 0x3f;
    }
    if (1 < uVar23) {
      lVar20 = uVar29 * 0x38;
      do {
        if (abStack_293[uVar23] < bVar15) goto LAB_1403e71c8;
        uVar23 = uVar23 - 1;
        uVar22 = auStack_250[uVar23];
        uVar18 = uVar22 >> 1;
        uVar28 = uVar13 >> 1;
        uVar12 = uVar18 + uVar28;
        if ((param_4 < uVar12) || ((((uint)uVar22 | (uint)uVar13) & 1) != 0)) {
          lVar25 = (uVar29 - uVar12) * 0x38;
          puVar14 = (undefined4 *)(lVar25 + param_1);
          if ((uVar22 & 1) == 0) {
            lVar16 = 0x3f;
            if ((uVar18 | 1) != 0) {
              for (; (uVar18 | 1) >> lVar16 == 0; lVar16 = lVar16 + -1) {
              }
            }
            FUN_1403e7241(puVar14,uVar18,param_3,param_4,((uint)lVar16 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar13 & 1) == 0) {
            lVar16 = 0x3f;
            if ((uVar28 | 1) != 0) {
              for (; (uVar28 | 1) >> lVar16 == 0; lVar16 = lVar16 + -1) {
              }
            }
            FUN_1403e7241(puVar14 + uVar18 * 0xe,uVar28,param_3,param_4,
                          ((uint)lVar16 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar18 != 0) && (uVar28 != 0)) {
            uVar13 = uVar28;
            if (uVar18 < uVar28) {
              uVar13 = uVar18;
            }
            if (uVar13 <= param_4) {
              puVar21 = puVar14 + uVar18 * 0xe;
              puVar19 = puVar14;
              if (uVar28 < uVar18) {
                puVar19 = puVar21;
              }
              FUN_140469a10(param_3,puVar19,uVar13 * 0x38);
              puVar26 = param_3 + uVar13 * 0xe;
              puVar17 = param_3;
              if (uVar28 < uVar18) {
                puVar21 = (undefined4 *)(param_1 + -0x38 + lVar20);
                do {
                  uVar13 = *(ulonglong *)(puVar26 + -10);
                  uVar22 = *(ulonglong *)(puVar19 + -10);
                  uVar18 = uVar13;
                  if (uVar22 <= uVar13) {
                    uVar18 = uVar22;
                  }
                  iVar10 = memcmp(*(void **)(puVar26 + -0xc),*(void **)(puVar19 + -0xc),uVar18);
                  lVar25 = uVar13 - uVar22;
                  if (iVar10 != 0) {
                    lVar25 = (longlong)iVar10;
                  }
                  puVar3 = puVar19;
                  if (-1 < lVar25) {
                    puVar3 = puVar26;
                  }
                  uVar4 = puVar3[-0xd];
                  uVar5 = puVar3[-0xc];
                  uVar6 = puVar3[-0xb];
                  uVar2 = *(undefined8 *)(puVar3 + -10);
                  uVar7 = *(undefined8 *)(puVar3 + -8);
                  uVar8 = *(undefined8 *)(puVar3 + -6);
                  uVar9 = *(undefined8 *)(puVar3 + -4);
                  *puVar21 = puVar3[-0xe];
                  puVar21[1] = uVar4;
                  puVar21[2] = uVar5;
                  puVar21[3] = uVar6;
                  *(undefined8 *)(puVar21 + 4) = uVar2;
                  *(undefined8 *)(puVar21 + 6) = uVar7;
                  *(undefined8 *)(puVar21 + 8) = uVar8;
                  *(undefined8 *)(puVar21 + 10) = uVar9;
                  *(undefined8 *)(puVar21 + 0xc) = *(undefined8 *)(puVar3 + -2);
                  puVar19 = puVar19 + (ulonglong)(-1 < lVar25) * 0xe + -0xe;
                  puVar26 = puVar26 + (lVar25 >> 0x3f) * -0xe + -0xe;
                } while ((puVar19 != puVar14) && (puVar21 = puVar21 + -0xe, puVar26 != param_3));
              }
              else if (lVar25 + uVar18 * 0x38 != lVar20) {
                do {
                  uVar13 = *(ulonglong *)(puVar21 + 4);
                  uVar22 = *(ulonglong *)(puVar17 + 4);
                  uVar18 = uVar22;
                  if (uVar13 < uVar22) {
                    uVar18 = uVar13;
                  }
                  iVar10 = memcmp(*(void **)(puVar21 + 2),*(void **)(puVar17 + 2),uVar18);
                  lVar25 = uVar13 - uVar22;
                  if (iVar10 != 0) {
                    lVar25 = (longlong)iVar10;
                  }
                  puVar14 = puVar21;
                  if (-1 < lVar25) {
                    puVar14 = puVar17;
                  }
                  uVar4 = puVar14[1];
                  uVar5 = puVar14[2];
                  uVar6 = puVar14[3];
                  uVar2 = *(undefined8 *)(puVar14 + 4);
                  uVar7 = *(undefined8 *)(puVar14 + 6);
                  uVar8 = *(undefined8 *)(puVar14 + 8);
                  uVar9 = *(undefined8 *)(puVar14 + 10);
                  *puVar19 = *puVar14;
                  puVar19[1] = uVar4;
                  puVar19[2] = uVar5;
                  puVar19[3] = uVar6;
                  *(undefined8 *)(puVar19 + 4) = uVar2;
                  *(undefined8 *)(puVar19 + 6) = uVar7;
                  *(undefined8 *)(puVar19 + 8) = uVar8;
                  *(undefined8 *)(puVar19 + 10) = uVar9;
                  *(undefined8 *)(puVar19 + 0xc) = *(undefined8 *)(puVar14 + 0xc);
                  puVar17 = puVar17 + (ulonglong)(-1 < lVar25) * 0xe;
                  puVar19 = puVar19 + 0xe;
                } while ((puVar17 != puVar26) &&
                        (puVar21 = puVar21 + (lVar25 >> 0x3f) * -0xe,
                        puVar21 != (undefined4 *)(lVar20 + param_1)));
              }
              FUN_140469a10(puVar19,puVar17,(longlong)puVar26 - (longlong)puVar17);
            }
          }
          uVar13 = uVar12 * 2 + 1;
        }
        else {
          uVar13 = uVar12 * 2;
        }
      } while (1 < uVar23);
      uVar23 = 1;
    }
LAB_1403e71c8:
    auStack_250[uVar23] = uVar13;
    abStack_293[uVar23 + 1] = bVar15;
    if (param_2 <= uVar29) {
      if ((uVar13 & 1) == 0) {
        lVar20 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar20 == 0; lVar20 = lVar20 + -1) {
          }
        }
        FUN_1403e7241(param_1,param_2,param_3,param_4,((uint)lVar20 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar23 = uVar23 + 1;
    uVar29 = uVar29 + (local_320 >> 1);
    uVar13 = local_320;
  } while( true );
}


