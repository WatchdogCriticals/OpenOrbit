// FUN_14041236f @ 14041236f size=2082

void FUN_14041236f(longlong *param_1,ulonglong param_2,longlong *param_3,ulonglong param_4,
                  int param_5,longlong param_6)

{
  void *_Buf1;
  void *_Buf2;
  void *_Buf2_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  longlong lVar22;
  ulonglong uVar23;
  bool bVar24;
  longlong local_a8;
  longlong local_90 [10];
  
  if (param_2 < 0x21) {
LAB_14041239b:
    if (1 < param_2) {
      if (param_4 < param_2 + 0x10) {
LAB_140412b74:
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar17 = param_2 >> 1;
      plVar13 = param_3 + uVar17 * 10;
      if (param_2 < 8) {
        plVar10 = param_1;
        plVar4 = param_3;
        for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
          *plVar4 = *plVar10;
          plVar10 = plVar10 + 1;
          plVar4 = plVar4 + 1;
        }
        plVar10 = param_1 + uVar17 * 10;
        plVar4 = plVar13;
        for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
          *plVar4 = *plVar10;
          plVar10 = plVar10 + 1;
          plVar4 = plVar4 + 1;
        }
        uVar7 = 1;
      }
      else {
        FUN_140412cb8(param_1,param_3);
        FUN_140412cb8(param_1 + uVar17 * 10,plVar13);
        uVar7 = 4;
      }
      local_90[2] = 0;
      local_90[3] = uVar17;
      lVar9 = (ulonglong)(uint)((int)uVar7 << 4) * 5;
      bVar24 = false;
      lVar5 = 0;
      do {
        lVar5 = local_90[lVar5 + 2];
        uVar23 = param_2 - uVar17;
        if (lVar5 == 0) {
          uVar23 = uVar17;
        }
        if (uVar7 < uVar23) {
          puVar11 = (undefined8 *)((longlong)param_3 + lVar5 * 0x50 + lVar9);
          puVar21 = (undefined8 *)((longlong)param_1 + lVar5 * 0x50 + lVar9);
          lVar22 = uVar23 - uVar7;
          do {
            puVar12 = puVar21;
            puVar15 = puVar11;
            for (lVar8 = 10; lVar8 != 0; lVar8 = lVar8 + -1) {
              *puVar15 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar15 = puVar15 + 1;
            }
            FUN_140412e6f(param_3 + lVar5 * 10,puVar11);
            puVar11 = puVar11 + 10;
            puVar21 = puVar21 + 10;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
        }
        lVar5 = 1;
        bVar2 = !bVar24;
        bVar24 = true;
      } while (bVar2);
      plVar10 = plVar13 + -10;
      plVar6 = param_3 + param_2 * 10 + -10;
      plVar4 = param_1 + param_2 * 10;
      do {
        plVar4 = plVar4 + -10;
        uVar7 = plVar13[2];
        uVar23 = param_3[2];
        uVar20 = uVar23;
        if (uVar7 < uVar23) {
          uVar20 = uVar7;
        }
        iVar3 = memcmp((void *)plVar13[1],(void *)param_3[1],uVar20);
        lVar9 = uVar7 - uVar23;
        if (iVar3 != 0) {
          lVar9 = (longlong)iVar3;
        }
        plVar14 = plVar13;
        if (-1 < lVar9) {
          plVar14 = param_3;
        }
        plVar16 = param_1;
        for (lVar5 = 10; lVar5 != 0; lVar5 = lVar5 + -1) {
          *plVar16 = *plVar14;
          plVar14 = plVar14 + 1;
          plVar16 = plVar16 + 1;
        }
        plVar13 = (longlong *)((ulonglong)(uint)((int)(lVar9 >> 0x3f) * -0x50) + (longlong)plVar13);
        param_1 = param_1 + 10;
        uVar7 = plVar6[2];
        uVar23 = plVar10[2];
        param_3 = (longlong *)((ulonglong)((uint)(-1 < lVar9) * 0x50) + (longlong)param_3);
        uVar20 = uVar23;
        if (uVar7 < uVar23) {
          uVar20 = uVar7;
        }
        iVar3 = memcmp((void *)plVar6[1],(void *)plVar10[1],uVar20);
        lVar9 = uVar7 - uVar23;
        if (iVar3 != 0) {
          lVar9 = (longlong)iVar3;
        }
        plVar14 = plVar10;
        if (-1 < lVar9) {
          plVar14 = plVar6;
        }
        plVar16 = plVar4;
        for (lVar5 = 10; lVar5 != 0; lVar5 = lVar5 + -1) {
          *plVar16 = *plVar14;
          plVar14 = plVar14 + 1;
          plVar16 = plVar16 + 1;
        }
        plVar6 = plVar6 + (ulonglong)(-1 < lVar9) * -10;
        plVar10 = plVar10 + (lVar9 >> 0x3f) * 10;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
      if ((param_2 & 1) != 0) {
        bVar24 = param_3 < plVar10 + 10;
        plVar4 = plVar13;
        if (bVar24) {
          plVar4 = param_3;
        }
        for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
          *param_1 = *plVar4;
          plVar4 = plVar4 + 1;
          param_1 = param_1 + 1;
        }
        param_3 = (longlong *)((longlong)param_3 + (ulonglong)((uint)bVar24 * 0x50));
        plVar13 = (longlong *)((longlong)plVar13 + (ulonglong)((uint)!bVar24 * 0x50));
      }
      if ((param_3 != plVar10 + 10) || (plVar13 != plVar6 + 10)) {
        FUN_14046c420();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    return;
  }
  local_a8 = param_6;
LAB_140412426:
  uVar17 = param_2;
  do {
    if (param_5 == 0) {
      FUN_140411c90(param_1,uVar17,param_3,param_4,1);
      return;
    }
    plVar13 = param_1 + (uVar17 >> 3) * 0x28;
    plVar10 = param_1 + (uVar17 >> 3) * 0x46;
    if (uVar17 < 0x40) {
      _Buf1 = (void *)param_1[1];
      uVar7 = param_1[2];
      _Buf2 = (void *)plVar13[1];
      uVar23 = plVar13[2];
      uVar20 = uVar23;
      if (uVar7 < uVar23) {
        uVar20 = uVar7;
      }
      iVar3 = memcmp(_Buf1,_Buf2,uVar20);
      uVar20 = uVar7 - uVar23;
      if (iVar3 != 0) {
        uVar20 = (longlong)iVar3;
      }
      _Buf2_00 = (void *)plVar10[1];
      uVar18 = plVar10[2];
      uVar19 = uVar7;
      if (uVar18 <= uVar7) {
        uVar19 = uVar18;
      }
      iVar3 = memcmp(_Buf1,_Buf2_00,uVar19);
      uVar7 = uVar7 - uVar18;
      if (iVar3 != 0) {
        uVar7 = (longlong)iVar3;
      }
      plVar4 = param_1;
      if (-1 < (longlong)(uVar7 ^ uVar20)) {
        uVar7 = uVar18;
        if (uVar23 < uVar18) {
          uVar7 = uVar23;
        }
        iVar3 = memcmp(_Buf2,_Buf2_00,uVar7);
        uVar7 = uVar23 - uVar18;
        if (iVar3 != 0) {
          uVar7 = (longlong)iVar3;
        }
        plVar4 = plVar13;
        if ((longlong)(uVar7 ^ uVar20) < 0) {
          plVar4 = plVar10;
        }
      }
    }
    else {
      plVar4 = (longlong *)FUN_140412b91(param_1,plVar13,plVar10);
    }
    param_5 = param_5 + -1;
    uVar7 = ((ulonglong)((longlong)plVar4 - (longlong)param_1) >> 4) * -0x3333333333333333;
    plVar13 = plVar4;
    plVar10 = local_90;
    for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
      *plVar10 = *plVar13;
      plVar13 = plVar13 + 1;
      plVar10 = plVar10 + 1;
    }
    if (local_a8 != 0) {
      uVar23 = *(ulonglong *)(local_a8 + 0x10);
      uVar20 = plVar4[2];
      uVar18 = uVar20;
      if (uVar23 < uVar20) {
        uVar18 = uVar23;
      }
      iVar3 = memcmp(*(void **)(local_a8 + 8),(void *)plVar4[1],uVar18);
      lVar9 = uVar23 - uVar20;
      if (iVar3 != 0) {
        lVar9 = (longlong)iVar3;
      }
      if (-1 < lVar9) break;
    }
    if (param_4 < uVar17) goto LAB_140412b74;
    plVar13 = param_3 + uVar17 * 10;
    param_2 = 0;
    uVar23 = uVar7;
    plVar10 = param_1;
    while( true ) {
      for (; plVar10 < param_1 + uVar23 * 10; plVar10 = plVar10 + 10) {
        uVar20 = plVar10[2];
        uVar18 = plVar4[2];
        uVar19 = uVar18;
        if (uVar20 < uVar18) {
          uVar19 = uVar20;
        }
        iVar3 = memcmp((void *)plVar10[1],(void *)plVar4[1],uVar19);
        lVar9 = uVar20 - uVar18;
        if (iVar3 != 0) {
          lVar9 = (longlong)iVar3;
        }
        plVar13 = plVar13 + -10;
        plVar6 = plVar13;
        if (lVar9 < 0) {
          plVar6 = param_3;
        }
        plVar14 = plVar10;
        plVar6 = plVar6 + param_2 * 10;
        for (lVar5 = 10; lVar5 != 0; lVar5 = lVar5 + -1) {
          *plVar6 = *plVar14;
          plVar14 = plVar14 + 1;
          plVar6 = plVar6 + 1;
        }
        param_2 = param_2 - (lVar9 >> 0x3f);
      }
      if (uVar23 == uVar17) break;
      plVar14 = plVar13 + param_2 * 10 + -10;
      plVar13 = plVar13 + -10;
      plVar6 = plVar10;
      for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
        *plVar14 = *plVar6;
        plVar6 = plVar6 + 1;
        plVar14 = plVar14 + 1;
      }
      plVar10 = plVar10 + 10;
      uVar23 = uVar17;
    }
    FUN_140469a10(param_1,param_3,param_2 * 0x50);
    lVar9 = uVar17 - param_2;
    if (lVar9 != 0) {
      plVar13 = param_1 + param_2 * 10;
      plVar10 = param_3 + uVar17 * 10 + -10;
      lVar5 = lVar9;
      do {
        plVar6 = plVar10;
        plVar14 = plVar13;
        for (lVar22 = 10; lVar22 != 0; lVar22 = lVar22 + -1) {
          *plVar14 = *plVar6;
          plVar6 = plVar6 + 1;
          plVar14 = plVar14 + 1;
        }
        plVar13 = plVar13 + 10;
        plVar10 = plVar10 + -10;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    if (param_2 == 0) break;
    if (uVar17 < param_2) {
      FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
      goto LAB_140412b74;
    }
    FUN_14041236f(param_1 + param_2 * 10,lVar9,param_3,param_4,param_5,local_90);
    uVar17 = param_2;
    if (param_2 < 0x21) goto LAB_14041239b;
  } while( true );
  if (param_4 < uVar17) goto LAB_140412b74;
  plVar10 = param_3 + uVar17 * 10;
  uVar23 = 0;
  plVar13 = param_1;
  while( true ) {
    for (; plVar13 < param_1 + uVar7 * 10; plVar13 = plVar13 + 10) {
      uVar20 = plVar4[2];
      uVar18 = plVar13[2];
      uVar19 = uVar18;
      if (uVar20 < uVar18) {
        uVar19 = uVar20;
      }
      iVar3 = memcmp((void *)plVar4[1],(void *)plVar13[1],uVar19);
      lVar9 = uVar20 - uVar18;
      if (iVar3 != 0) {
        lVar9 = (longlong)iVar3;
      }
      plVar10 = plVar10 + -10;
      plVar6 = plVar10;
      if (-1 < lVar9) {
        plVar6 = param_3;
      }
      plVar14 = plVar13;
      plVar6 = plVar6 + uVar23 * 10;
      for (lVar5 = 10; lVar5 != 0; lVar5 = lVar5 + -1) {
        *plVar6 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar6 = plVar6 + 1;
      }
      uVar23 = (-1 < lVar9) + uVar23;
    }
    if (uVar7 == uVar17) break;
    plVar10 = plVar10 + -10;
    plVar6 = plVar13;
    plVar14 = param_3 + uVar23 * 10;
    for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
      *plVar14 = *plVar6;
      plVar6 = plVar6 + 1;
      plVar14 = plVar14 + 1;
    }
    uVar23 = uVar23 + 1;
    plVar13 = plVar13 + 10;
    uVar7 = uVar17;
  }
  FUN_140469a10(param_1,param_3,uVar23 * 0x50);
  param_2 = uVar17 - uVar23;
  if (param_2 == 0) {
    return;
  }
  plVar13 = param_1 + uVar23 * 10;
  plVar10 = param_3 + uVar17 * 10 + -10;
  uVar7 = param_2;
  do {
    plVar4 = plVar10;
    plVar6 = plVar13;
    for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
      *plVar6 = *plVar4;
      plVar4 = plVar4 + 1;
      plVar6 = plVar6 + 1;
    }
    plVar13 = plVar13 + 10;
    plVar10 = plVar10 + -10;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  if (uVar17 < uVar23) {
    FUN_14046c060(uVar23,uVar17,uVar17,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1 = param_1 + uVar23 * 10;
  local_a8 = 0;
  if (param_2 < 0x21) goto LAB_14041239b;
  goto LAB_140412426;
}


