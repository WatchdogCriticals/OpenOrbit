// FUN_1403e9619 @ 1403e9619 size=1626

void FUN_1403e9619(longlong param_1,ulonglong param_2,longlong *param_3,ulonglong param_4,
                  char param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  byte bVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong lVar20;
  ulonglong uVar21;
  void *_Buf1;
  ulonglong uVar22;
  ulonglong local_310;
  ulonglong local_2f8;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar5 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar16 = param_2 - (param_2 >> 1);
    local_2f8 = 0x40;
    if (uVar16 < 0x40) {
      local_2f8 = uVar16;
    }
  }
  else {
    uVar16 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar16 == 0; uVar16 = uVar16 - 1) {
      }
    }
    bVar8 = (char)uVar16 - (char)(uVar16 >> 1);
    local_2f8 = (param_2 >> (bVar8 & 0x3f)) + (1L << (bVar8 & 0x3f)) >> 1;
  }
  uVar22 = 0;
  uVar17 = 0;
  uVar16 = 1;
  do {
    local_310 = param_2 - uVar22;
    if (param_2 < uVar22 || local_310 == 0) {
      bVar8 = 0;
      local_310 = 1;
    }
    else {
      lVar12 = uVar22 * 0x10;
      plVar7 = (longlong *)(param_1 + lVar12);
      if (local_310 < local_2f8) {
LAB_1403e96f5:
        if (param_5 == '\0') {
          if (local_2f8 < local_310) {
            local_310 = local_2f8;
          }
          local_310 = local_310 * 2;
        }
        else {
          if (0x1f < local_310) {
            local_310 = 0x20;
          }
          FUN_1403e9c73(plVar7,local_310,param_3,param_4,0,0);
          local_310 = (local_310 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        if (local_310 < 2) {
          uVar15 = local_310;
        }
        else {
          _Buf1 = *(void **)(plVar7[2] + 8);
          uVar6 = *(ulonglong *)(plVar7[2] + 0x10);
          uVar15 = *(ulonglong *)(*plVar7 + 0x10);
          uVar10 = uVar15;
          if (uVar6 < uVar15) {
            uVar10 = uVar6;
          }
          iVar4 = memcmp(_Buf1,*(void **)(*plVar7 + 8),uVar10);
          lVar13 = uVar6 - uVar15;
          if (iVar4 != 0) {
            lVar13 = (longlong)iVar4;
          }
          if (lVar13 < 0) {
            if (local_310 == 2) {
              uVar15 = 2;
              uVar6 = 1;
            }
            else {
              plVar18 = (longlong *)(param_1 + 0x20 + lVar12);
              uVar15 = 2;
              do {
                pvVar1 = *(void **)(*plVar18 + 8);
                uVar10 = *(ulonglong *)(*plVar18 + 0x10);
                uVar21 = uVar6;
                if (uVar10 < uVar6) {
                  uVar21 = uVar10;
                }
                iVar4 = memcmp(pvVar1,_Buf1,uVar21);
                lVar20 = uVar10 - uVar6;
                if (iVar4 != 0) {
                  lVar20 = (longlong)iVar4;
                }
                if (-1 < lVar20) goto LAB_1403e9893;
                uVar15 = uVar15 + 1;
                plVar18 = plVar18 + 2;
                uVar6 = uVar10;
                _Buf1 = pvVar1;
              } while (local_310 != uVar15);
LAB_1403e9889:
              uVar15 = local_310;
LAB_1403e9893:
              if (uVar15 < local_2f8) goto LAB_1403e96f5;
              if ((-1 < lVar13) || (uVar6 = uVar15 >> 1, uVar6 == 0)) goto LAB_1403e98e9;
            }
            plVar18 = (longlong *)(uVar15 * 0x10 + lVar12 + param_1 + -0x10);
            do {
              lVar12 = *plVar7;
              lVar13 = plVar7[1];
              lVar20 = plVar18[1];
              *plVar7 = *plVar18;
              plVar7[1] = lVar20;
              *plVar18 = lVar12;
              plVar18[1] = lVar13;
              plVar7 = plVar7 + 2;
              plVar18 = plVar18 + -2;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          else {
            uVar15 = 2;
            if (local_310 != 2) {
              plVar18 = (longlong *)(param_1 + 0x20 + lVar12);
              do {
                pvVar1 = *(void **)(*plVar18 + 8);
                uVar10 = *(ulonglong *)(*plVar18 + 0x10);
                uVar21 = uVar6;
                if (uVar10 < uVar6) {
                  uVar21 = uVar10;
                }
                iVar4 = memcmp(pvVar1,_Buf1,uVar21);
                lVar20 = uVar10 - uVar6;
                if (iVar4 != 0) {
                  lVar20 = (longlong)iVar4;
                }
                if (lVar20 < 0) goto LAB_1403e9893;
                uVar15 = uVar15 + 1;
                plVar18 = plVar18 + 2;
                uVar6 = uVar10;
                _Buf1 = pvVar1;
              } while (local_310 != uVar15);
              goto LAB_1403e9889;
            }
          }
        }
LAB_1403e98e9:
        local_310 = uVar15 * 2 + 1;
      }
      uVar6 = ((local_310 >> 1) + uVar22 * 2) * uVar5 ^ (uVar22 * 2 - (uVar16 >> 1)) * uVar5;
      lVar12 = 0x3f;
      if (uVar6 != 0) {
        for (; uVar6 >> lVar12 == 0; lVar12 = lVar12 + -1) {
        }
      }
      bVar8 = (byte)lVar12 ^ 0x3f;
    }
    if (1 < uVar17) {
      lVar12 = uVar22 * 0x10;
      do {
        if (abStack_293[uVar17] < bVar8) goto LAB_1403e9bf4;
        uVar17 = uVar17 - 1;
        uVar15 = auStack_250[uVar17];
        uVar10 = uVar15 >> 1;
        uVar21 = uVar16 >> 1;
        uVar6 = uVar10 + uVar21;
        if ((param_4 < uVar6) || ((((uint)uVar15 | (uint)uVar16) & 1) != 0)) {
          lVar13 = (uVar22 - uVar6) * 0x10;
          plVar7 = (longlong *)(param_1 + lVar13);
          if ((uVar15 & 1) == 0) {
            lVar20 = 0x3f;
            if ((uVar10 | 1) != 0) {
              for (; (uVar10 | 1) >> lVar20 == 0; lVar20 = lVar20 + -1) {
              }
            }
            FUN_1403e9c73(plVar7,uVar10,param_3,param_4,((uint)lVar20 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar16 & 1) == 0) {
            lVar20 = 0x3f;
            if ((uVar21 | 1) != 0) {
              for (; (uVar21 | 1) >> lVar20 == 0; lVar20 = lVar20 + -1) {
              }
            }
            FUN_1403e9c73(plVar7 + uVar10 * 2,uVar21,param_3,param_4,
                          ((uint)lVar20 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar10 != 0) && (uVar21 != 0)) {
            uVar16 = uVar21;
            if (uVar10 < uVar21) {
              uVar16 = uVar10;
            }
            if (uVar16 <= param_4) {
              plVar18 = plVar7 + uVar10 * 2;
              plVar11 = plVar7;
              if (uVar21 < uVar10) {
                plVar11 = plVar18;
              }
              FUN_140469a10(param_3,plVar11,uVar16 * 0x10);
              plVar19 = param_3 + uVar16 * 2;
              plVar9 = param_3;
              if (uVar21 < uVar10) {
                puVar14 = (undefined4 *)(param_1 + -0x10 + lVar12);
                do {
                  uVar16 = *(ulonglong *)(plVar19[-2] + 0x10);
                  uVar15 = *(ulonglong *)(plVar11[-2] + 0x10);
                  uVar10 = uVar16;
                  if (uVar15 <= uVar16) {
                    uVar10 = uVar15;
                  }
                  iVar4 = memcmp(*(void **)(plVar19[-2] + 8),*(void **)(plVar11[-2] + 8),uVar10);
                  lVar13 = uVar16 - uVar15;
                  if (iVar4 != 0) {
                    lVar13 = (longlong)iVar4;
                  }
                  plVar18 = plVar11;
                  if (-1 < lVar13) {
                    plVar18 = plVar19;
                  }
                  uVar2 = *(undefined4 *)((longlong)plVar18 + -0xc);
                  lVar20 = plVar18[-1];
                  uVar3 = *(undefined4 *)((longlong)plVar18 + -4);
                  *puVar14 = (int)plVar18[-2];
                  puVar14[1] = uVar2;
                  puVar14[2] = (int)lVar20;
                  puVar14[3] = uVar3;
                  plVar11 = plVar11 + (ulonglong)(-1 < lVar13) * 2 + -2;
                  plVar19 = (longlong *)
                            ((longlong)plVar19 +
                            ((ulonglong)((uint)((ulonglong)lVar13 >> 0x3f) << 4) - 0x10));
                } while ((plVar11 != plVar7) && (puVar14 = puVar14 + -4, plVar19 != param_3));
              }
              else if (lVar13 + uVar10 * 0x10 != lVar12) {
                do {
                  uVar16 = *(ulonglong *)(*plVar18 + 0x10);
                  uVar15 = *(ulonglong *)(*plVar9 + 0x10);
                  uVar10 = uVar15;
                  if (uVar16 < uVar15) {
                    uVar10 = uVar16;
                  }
                  iVar4 = memcmp(*(void **)(*plVar18 + 8),*(void **)(*plVar9 + 8),uVar10);
                  lVar13 = uVar16 - uVar15;
                  if (iVar4 != 0) {
                    lVar13 = (longlong)iVar4;
                  }
                  plVar7 = plVar18;
                  if (-1 < lVar13) {
                    plVar7 = plVar9;
                  }
                  uVar2 = *(undefined4 *)((longlong)plVar7 + 4);
                  lVar20 = plVar7[1];
                  uVar3 = *(undefined4 *)((longlong)plVar7 + 0xc);
                  *(int *)plVar11 = (int)*plVar7;
                  *(undefined4 *)((longlong)plVar11 + 4) = uVar2;
                  *(int *)(plVar11 + 1) = (int)lVar20;
                  *(undefined4 *)((longlong)plVar11 + 0xc) = uVar3;
                  plVar9 = plVar9 + (ulonglong)(-1 < lVar13) * 2;
                  plVar11 = plVar11 + 2;
                } while ((plVar9 != plVar19) &&
                        (plVar18 = (longlong *)
                                   ((longlong)plVar18 +
                                   (ulonglong)((uint)((ulonglong)lVar13 >> 0x3f) << 4)),
                        plVar18 != (longlong *)(param_1 + lVar12)));
              }
              FUN_140469a10(plVar11,plVar9,(longlong)plVar19 - (longlong)plVar9);
            }
          }
          uVar16 = uVar6 * 2 + 1;
        }
        else {
          uVar16 = uVar6 * 2;
        }
      } while (1 < uVar17);
      uVar17 = 1;
    }
LAB_1403e9bf4:
    auStack_250[uVar17] = uVar16;
    abStack_293[uVar17 + 1] = bVar8;
    if (param_2 <= uVar22) {
      if ((uVar16 & 1) == 0) {
        lVar12 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar12 == 0; lVar12 = lVar12 + -1) {
          }
        }
        FUN_1403e9c73(param_1,param_2,param_3,param_4,((uint)lVar12 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar17 = uVar17 + 1;
    uVar22 = uVar22 + (local_310 >> 1);
    uVar16 = local_310;
  } while( true );
}


