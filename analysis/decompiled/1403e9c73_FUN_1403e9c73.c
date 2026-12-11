// FUN_1403e9c73 @ 1403e9c73 size=2281

void FUN_1403e9c73(longlong *param_1,ulonglong param_2,longlong *param_3,ulonglong param_4,
                  int param_5,longlong *param_6)

{
  void *pvVar1;
  void *_Buf2;
  void *_Buf2_00;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  bool bVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined4 *puVar17;
  bool bVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined4 *puVar24;
  longlong *local_70;
  longlong local_60;
  longlong local_58;
  longlong local_50 [2];
  
  if (param_2 < 0x21) {
LAB_1403e9c9a:
    if (1 < param_2) {
      if (param_4 < param_2 + 0x10) {
LAB_1403ea546:
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar14 = param_2 >> 1;
      if (param_2 < 0x10) {
        plVar16 = param_1 + uVar14 * 2;
        plVar11 = param_3 + uVar14 * 2;
        if (param_2 < 8) {
          lVar12 = param_1[1];
          *param_3 = *param_1;
          param_3[1] = lVar12;
          uVar3 = *(undefined4 *)((longlong)plVar16 + 4);
          lVar12 = plVar16[1];
          uVar4 = *(undefined4 *)((longlong)plVar16 + 0xc);
          *(int *)plVar11 = (int)*plVar16;
          *(undefined4 *)((longlong)plVar11 + 4) = uVar3;
          *(int *)(plVar11 + 1) = (int)lVar12;
          *(undefined4 *)((longlong)plVar11 + 0xc) = uVar4;
          uVar13 = 1;
        }
        else {
          FUN_1403ea6c9(param_1,param_3);
          FUN_1403ea6c9(plVar16,plVar11);
          uVar13 = 4;
        }
      }
      else {
        FUN_1403ea68a(param_1,param_3,param_3 + param_2 * 2);
        FUN_1403ea68a(param_1 + uVar14 * 2,param_3 + uVar14 * 2,param_3 + param_2 * 2 + 0x10);
        uVar13 = 8;
      }
      local_50[0] = 0;
      local_50[1] = uVar14;
      uVar22 = (ulonglong)(uint)((int)uVar13 << 4);
      bVar18 = false;
      lVar12 = 0;
      do {
        lVar12 = local_50[lVar12];
        uVar10 = param_2 - uVar14;
        if (lVar12 == 0) {
          uVar10 = uVar14;
        }
        if (uVar13 < uVar10) {
          puVar24 = (undefined4 *)((longlong)param_3 + lVar12 * 0x10 + uVar22);
          puVar17 = (undefined4 *)((longlong)param_1 + lVar12 * 0x10 + uVar22);
          lVar23 = uVar10 - uVar13;
          do {
            uVar3 = puVar17[1];
            uVar4 = puVar17[2];
            uVar5 = puVar17[3];
            *puVar24 = *puVar17;
            puVar24[1] = uVar3;
            puVar24[2] = uVar4;
            puVar24[3] = uVar5;
            FUN_1403ea9df(param_3 + lVar12 * 2,puVar24);
            puVar24 = puVar24 + 4;
            puVar17 = puVar17 + 4;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
        }
        lVar12 = 1;
        bVar7 = !bVar18;
        bVar18 = true;
      } while (bVar7);
      FUN_1403ea866(param_3,param_2,param_1);
    }
    return;
  }
  local_70 = param_6;
LAB_1403e9d1a:
  uVar14 = param_2;
  do {
    if (param_5 == 0) {
      FUN_1403e9619(param_1,uVar14,param_3,param_4,1);
      return;
    }
    plVar16 = param_1 + (uVar14 >> 3) * 8;
    plVar11 = param_1 + (uVar14 >> 3) * 0xe;
    if (uVar14 < 0x40) {
      pvVar1 = *(void **)(*param_1 + 8);
      uVar13 = *(ulonglong *)(*param_1 + 0x10);
      _Buf2 = *(void **)(*plVar16 + 8);
      uVar22 = *(ulonglong *)(*plVar16 + 0x10);
      uVar10 = uVar22;
      if (uVar13 < uVar22) {
        uVar10 = uVar13;
      }
      iVar8 = memcmp(pvVar1,_Buf2,uVar10);
      uVar10 = uVar13 - uVar22;
      if (iVar8 != 0) {
        uVar10 = (longlong)iVar8;
      }
      _Buf2_00 = *(void **)(*plVar11 + 8);
      uVar19 = *(ulonglong *)(*plVar11 + 0x10);
      uVar20 = uVar13;
      if (uVar19 <= uVar13) {
        uVar20 = uVar19;
      }
      iVar8 = memcmp(pvVar1,_Buf2_00,uVar20);
      uVar13 = uVar13 - uVar19;
      if (iVar8 != 0) {
        uVar13 = (longlong)iVar8;
      }
      plVar9 = param_1;
      if (-1 < (longlong)(uVar13 ^ uVar10)) {
        uVar13 = uVar19;
        if (uVar22 < uVar19) {
          uVar13 = uVar22;
        }
        iVar8 = memcmp(_Buf2,_Buf2_00,uVar13);
        uVar13 = uVar22 - uVar19;
        if (iVar8 != 0) {
          uVar13 = (longlong)iVar8;
        }
        plVar9 = plVar16;
        if ((longlong)(uVar13 ^ uVar10) < 0) {
          plVar9 = plVar11;
        }
      }
    }
    else {
      plVar9 = (longlong *)FUN_1403ea55c(param_1,plVar16,plVar11);
    }
    param_5 = param_5 + -1;
    uVar13 = (longlong)plVar9 - (longlong)param_1;
    local_60 = *plVar9;
    local_58 = plVar9[1];
    if (local_70 != (longlong *)0x0) {
      uVar22 = *(ulonglong *)(*local_70 + 0x10);
      uVar10 = *(ulonglong *)(local_60 + 0x10);
      uVar19 = uVar10;
      if (uVar22 < uVar10) {
        uVar19 = uVar22;
      }
      iVar8 = memcmp(*(void **)(*local_70 + 8),*(void **)(local_60 + 8),uVar19);
      lVar12 = uVar22 - uVar10;
      if (iVar8 != 0) {
        lVar12 = (longlong)iVar8;
      }
      if (-1 < lVar12) break;
    }
    if (param_4 < uVar14) goto LAB_1403ea546;
    plVar11 = param_3 + uVar14 * 2;
    param_2 = 0;
    uVar22 = uVar13 >> 4;
    plVar16 = param_1;
    while( true ) {
      lVar12 = 0;
      if (2 < uVar22) {
        lVar12 = uVar22 - 3;
      }
      if (plVar16 < param_1 + lVar12 * 2) {
        pvVar1 = *(void **)(*(longlong *)((longlong)param_1 + uVar13) + 8);
        uVar10 = *(ulonglong *)(*(longlong *)((longlong)param_1 + uVar13) + 0x10);
        do {
          uVar19 = *(ulonglong *)(*plVar16 + 0x10);
          uVar20 = uVar19;
          if (uVar10 <= uVar19) {
            uVar20 = uVar10;
          }
          iVar8 = memcmp(*(void **)(*plVar16 + 8),pvVar1,uVar20);
          lVar23 = uVar19 - uVar10;
          if (iVar8 != 0) {
            lVar23 = (longlong)iVar8;
          }
          plVar9 = plVar11 + -2;
          if (lVar23 < 0) {
            plVar9 = param_3;
          }
          lVar15 = plVar16[1];
          plVar9[param_2 * 2] = *plVar16;
          (plVar9 + param_2 * 2)[1] = lVar15;
          lVar23 = param_2 - (lVar23 >> 0x3f);
          uVar19 = *(ulonglong *)(plVar16[2] + 0x10);
          uVar20 = uVar19;
          if (uVar10 <= uVar19) {
            uVar20 = uVar10;
          }
          iVar8 = memcmp(*(void **)(plVar16[2] + 8),pvVar1,uVar20);
          lVar15 = uVar19 - uVar10;
          if (iVar8 != 0) {
            lVar15 = (longlong)iVar8;
          }
          plVar9 = plVar11 + -4;
          if (lVar15 < 0) {
            plVar9 = param_3;
          }
          lVar6 = plVar16[3];
          plVar9[lVar23 * 2] = plVar16[2];
          (plVar9 + lVar23 * 2)[1] = lVar6;
          lVar23 = lVar23 - (lVar15 >> 0x3f);
          uVar19 = *(ulonglong *)(plVar16[4] + 0x10);
          uVar20 = uVar19;
          if (uVar10 <= uVar19) {
            uVar20 = uVar10;
          }
          iVar8 = memcmp(*(void **)(plVar16[4] + 8),pvVar1,uVar20);
          lVar15 = uVar19 - uVar10;
          if (iVar8 != 0) {
            lVar15 = (longlong)iVar8;
          }
          plVar9 = plVar11 + -6;
          if (lVar15 < 0) {
            plVar9 = param_3;
          }
          lVar6 = plVar16[5];
          plVar9[lVar23 * 2] = plVar16[4];
          (plVar9 + lVar23 * 2)[1] = lVar6;
          lVar23 = lVar23 - (lVar15 >> 0x3f);
          uVar19 = *(ulonglong *)(plVar16[6] + 0x10);
          uVar20 = uVar19;
          if (uVar10 <= uVar19) {
            uVar20 = uVar10;
          }
          iVar8 = memcmp(*(void **)(plVar16[6] + 8),pvVar1,uVar20);
          lVar15 = uVar19 - uVar10;
          if (iVar8 != 0) {
            lVar15 = (longlong)iVar8;
          }
          plVar11 = plVar11 + -8;
          plVar9 = plVar11;
          if (lVar15 < 0) {
            plVar9 = param_3;
          }
          lVar6 = plVar16[7];
          plVar9[lVar23 * 2] = plVar16[6];
          (plVar9 + lVar23 * 2)[1] = lVar6;
          param_2 = lVar23 - (lVar15 >> 0x3f);
          plVar16 = plVar16 + 8;
        } while (plVar16 < param_1 + lVar12 * 2);
      }
      for (; plVar16 < param_1 + uVar22 * 2; plVar16 = plVar16 + 2) {
        uVar10 = *(ulonglong *)(*plVar16 + 0x10);
        uVar19 = *(ulonglong *)(*(longlong *)((longlong)param_1 + uVar13) + 0x10);
        uVar20 = uVar19;
        if (uVar10 < uVar19) {
          uVar20 = uVar10;
        }
        iVar8 = memcmp(*(void **)(*plVar16 + 8),
                       *(void **)(*(longlong *)((longlong)param_1 + uVar13) + 8),uVar20);
        lVar12 = uVar10 - uVar19;
        if (iVar8 != 0) {
          lVar12 = (longlong)iVar8;
        }
        plVar11 = plVar11 + -2;
        plVar9 = plVar11;
        if (lVar12 < 0) {
          plVar9 = param_3;
        }
        lVar23 = plVar16[1];
        plVar9[param_2 * 2] = *plVar16;
        (plVar9 + param_2 * 2)[1] = lVar23;
        param_2 = param_2 - (lVar12 >> 0x3f);
      }
      if (uVar22 == uVar14) break;
      lVar12 = plVar16[1];
      plVar11[param_2 * 2 + -2] = *plVar16;
      (plVar11 + param_2 * 2 + -2)[1] = lVar12;
      plVar11 = plVar11 + -2;
      plVar16 = plVar16 + 2;
      uVar22 = uVar14;
    }
    FUN_140469a10(param_1,param_3,param_2 * 0x10);
    lVar12 = uVar14 - param_2;
    if (lVar12 != 0) {
      plVar11 = param_1 + param_2 * 2;
      plVar16 = param_3 + uVar14 * 2 + -2;
      lVar23 = lVar12;
      do {
        uVar3 = *(undefined4 *)((longlong)plVar16 + 4);
        lVar15 = plVar16[1];
        uVar4 = *(undefined4 *)((longlong)plVar16 + 0xc);
        *(int *)plVar11 = (int)*plVar16;
        *(undefined4 *)((longlong)plVar11 + 4) = uVar3;
        *(int *)(plVar11 + 1) = (int)lVar15;
        *(undefined4 *)((longlong)plVar11 + 0xc) = uVar4;
        plVar11 = plVar11 + 2;
        plVar16 = plVar16 + -2;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
    if (param_2 == 0) break;
    if (uVar14 < param_2) {
      FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
      goto LAB_1403ea546;
    }
    FUN_1403e9c73(param_1 + param_2 * 2,lVar12,param_3,param_4,param_5,&local_60);
    uVar14 = param_2;
    if (param_2 < 0x21) goto LAB_1403e9c9a;
  } while( true );
  if (param_4 < uVar14) goto LAB_1403ea546;
  plVar11 = param_3 + uVar14 * 2;
  uVar22 = 0;
  uVar10 = uVar13 >> 4;
  plVar16 = param_1;
  while( true ) {
    lVar12 = 0;
    if (2 < uVar10) {
      lVar12 = uVar10 - 3;
    }
    if (plVar16 < param_1 + lVar12 * 2) {
      pvVar1 = *(void **)(*(longlong *)((longlong)param_1 + uVar13) + 8);
      uVar19 = *(ulonglong *)(*(longlong *)((longlong)param_1 + uVar13) + 0x10);
      do {
        uVar20 = *(ulonglong *)(*plVar16 + 0x10);
        uVar21 = uVar20;
        if (uVar19 < uVar20) {
          uVar21 = uVar19;
        }
        iVar8 = memcmp(pvVar1,*(void **)(*plVar16 + 8),uVar21);
        lVar23 = uVar19 - uVar20;
        if (iVar8 != 0) {
          lVar23 = (longlong)iVar8;
        }
        plVar9 = plVar11 + -2;
        if (-1 < lVar23) {
          plVar9 = param_3;
        }
        lVar15 = plVar16[1];
        plVar9[uVar22 * 2] = *plVar16;
        (plVar9 + uVar22 * 2)[1] = lVar15;
        lVar23 = (-1 < lVar23) + uVar22;
        uVar22 = *(ulonglong *)(plVar16[2] + 0x10);
        uVar20 = uVar22;
        if (uVar19 < uVar22) {
          uVar20 = uVar19;
        }
        iVar8 = memcmp(pvVar1,*(void **)(plVar16[2] + 8),uVar20);
        lVar15 = uVar19 - uVar22;
        if (iVar8 != 0) {
          lVar15 = (longlong)iVar8;
        }
        plVar9 = plVar11 + -4;
        if (-1 < lVar15) {
          plVar9 = param_3;
        }
        lVar6 = plVar16[3];
        plVar9[lVar23 * 2] = plVar16[2];
        (plVar9 + lVar23 * 2)[1] = lVar6;
        lVar23 = (ulonglong)(-1 < lVar15) + lVar23;
        uVar22 = *(ulonglong *)(plVar16[4] + 0x10);
        uVar20 = uVar22;
        if (uVar19 < uVar22) {
          uVar20 = uVar19;
        }
        iVar8 = memcmp(pvVar1,*(void **)(plVar16[4] + 8),uVar20);
        lVar15 = uVar19 - uVar22;
        if (iVar8 != 0) {
          lVar15 = (longlong)iVar8;
        }
        plVar9 = plVar11 + -6;
        if (-1 < lVar15) {
          plVar9 = param_3;
        }
        lVar6 = plVar16[5];
        plVar9[lVar23 * 2] = plVar16[4];
        (plVar9 + lVar23 * 2)[1] = lVar6;
        lVar23 = (ulonglong)(-1 < lVar15) + lVar23;
        uVar22 = *(ulonglong *)(plVar16[6] + 0x10);
        uVar20 = uVar22;
        if (uVar19 < uVar22) {
          uVar20 = uVar19;
        }
        iVar8 = memcmp(pvVar1,*(void **)(plVar16[6] + 8),uVar20);
        lVar15 = uVar19 - uVar22;
        if (iVar8 != 0) {
          lVar15 = (longlong)iVar8;
        }
        plVar11 = plVar11 + -8;
        plVar9 = plVar11;
        if (-1 < lVar15) {
          plVar9 = param_3;
        }
        lVar6 = plVar16[7];
        plVar9[lVar23 * 2] = plVar16[6];
        (plVar9 + lVar23 * 2)[1] = lVar6;
        uVar22 = (ulonglong)(-1 < lVar15) + lVar23;
        plVar16 = plVar16 + 8;
      } while (plVar16 < param_1 + lVar12 * 2);
    }
    for (; plVar16 < param_1 + uVar10 * 2; plVar16 = plVar16 + 2) {
      uVar19 = *(ulonglong *)(*(longlong *)((longlong)param_1 + uVar13) + 0x10);
      uVar20 = *(ulonglong *)(*plVar16 + 0x10);
      uVar21 = uVar20;
      if (uVar19 < uVar20) {
        uVar21 = uVar19;
      }
      iVar8 = memcmp(*(void **)(*(longlong *)((longlong)param_1 + uVar13) + 8),
                     *(void **)(*plVar16 + 8),uVar21);
      lVar12 = uVar19 - uVar20;
      if (iVar8 != 0) {
        lVar12 = (longlong)iVar8;
      }
      plVar11 = plVar11 + -2;
      plVar9 = plVar11;
      if (-1 < lVar12) {
        plVar9 = param_3;
      }
      lVar23 = plVar16[1];
      plVar9[uVar22 * 2] = *plVar16;
      (plVar9 + uVar22 * 2)[1] = lVar23;
      uVar22 = uVar22 + (-1 < lVar12);
    }
    if (uVar10 == uVar14) break;
    plVar11 = plVar11 + -2;
    lVar12 = plVar16[1];
    param_3[uVar22 * 2] = *plVar16;
    (param_3 + uVar22 * 2)[1] = lVar12;
    uVar22 = uVar22 + 1;
    plVar16 = plVar16 + 2;
    uVar10 = uVar14;
  }
  FUN_140469a10(param_1,param_3,uVar22 * 0x10);
  param_2 = uVar14 - uVar22;
  if (param_2 == 0) {
    return;
  }
  plVar11 = param_1 + uVar22 * 2;
  plVar16 = param_3 + uVar14 * 2 + -2;
  uVar13 = param_2;
  do {
    uVar3 = *(undefined4 *)((longlong)plVar16 + 4);
    lVar12 = plVar16[1];
    uVar4 = *(undefined4 *)((longlong)plVar16 + 0xc);
    *(int *)plVar11 = (int)*plVar16;
    *(undefined4 *)((longlong)plVar11 + 4) = uVar3;
    *(int *)(plVar11 + 1) = (int)lVar12;
    *(undefined4 *)((longlong)plVar11 + 0xc) = uVar4;
    plVar11 = plVar11 + 2;
    plVar16 = plVar16 + -2;
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
  if (uVar14 < uVar22) {
    FUN_14046c060(uVar22,uVar14,uVar14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  param_1 = param_1 + uVar22 * 2;
  local_70 = (longlong *)0x0;
  if (param_2 < 0x21) goto LAB_1403e9c9a;
  goto LAB_1403e9d1a;
}


