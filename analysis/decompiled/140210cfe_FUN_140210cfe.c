// FUN_140210cfe @ 140210cfe size=1789

void FUN_140210cfe(longlong *param_1,ulonglong param_2,longlong *param_3,ulonglong param_4,
                  int param_5,longlong param_6)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  longlong *plVar22;
  bool bVar23;
  longlong local_c0;
  longlong local_90 [10];
  
  if (0x20 < param_2) {
    local_c0 = param_6;
    do {
      uVar13 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_1402106f4(param_1,uVar13,param_3,param_4,1);
          return;
        }
        plVar8 = param_1 + (uVar13 >> 3) * 0x28;
        plVar12 = param_1 + (uVar13 >> 3) * 0x46;
        if (uVar13 < 0x40) {
          cVar3 = FUN_140210631(param_1,plVar8);
          cVar4 = FUN_140210631(param_1,plVar12);
          plVar22 = param_1;
          if (cVar3 == cVar4) {
            cVar4 = FUN_140210631(plVar8,plVar12);
            plVar22 = plVar8;
            if (cVar3 != cVar4) {
              plVar22 = plVar12;
            }
          }
        }
        else {
          plVar22 = (longlong *)FUN_1402113fb(param_1,plVar8,plVar12);
        }
        param_5 = param_5 + -1;
        uVar9 = ((ulonglong)((longlong)plVar22 - (longlong)param_1) >> 4) * -0x3333333333333333;
        plVar12 = plVar22;
        plVar8 = local_90;
        for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
          *plVar8 = *plVar12;
          plVar12 = plVar12 + 1;
          plVar8 = plVar8 + 1;
        }
        if ((local_c0 != 0) && (cVar3 = FUN_140210631(local_c0,plVar22), cVar3 == '\0')) break;
        if (param_4 < uVar13) goto LAB_1402113de;
        plVar12 = param_3 + uVar13 * 10;
        param_2 = 0;
        uVar20 = uVar9;
        plVar8 = param_1;
        while( true ) {
          for (; plVar8 < param_1 + uVar20 * 10; plVar8 = plVar8 + 10) {
            bVar5 = FUN_140210631(plVar8,plVar22);
            plVar12 = plVar12 + -10;
            plVar6 = plVar12;
            if (bVar5 != 0) {
              plVar6 = param_3;
            }
            plVar17 = plVar8;
            plVar6 = plVar6 + param_2 * 10;
            for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
              *plVar6 = *plVar17;
              plVar17 = plVar17 + 1;
              plVar6 = plVar6 + 1;
            }
            param_2 = bVar5 + param_2;
          }
          if (uVar20 == uVar13) break;
          plVar17 = plVar12 + param_2 * 10 + -10;
          plVar12 = plVar12 + -10;
          plVar6 = plVar8;
          for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
            *plVar17 = *plVar6;
            plVar6 = plVar6 + 1;
            plVar17 = plVar17 + 1;
          }
          plVar8 = plVar8 + 10;
          uVar20 = uVar13;
        }
        FUN_140469a10(param_1,param_3,param_2 * 0x50);
        lVar11 = uVar13 - param_2;
        if (lVar11 != 0) {
          plVar12 = param_1 + param_2 * 10;
          plVar8 = param_3 + uVar13 * 10 + -10;
          lVar7 = lVar11;
          do {
            plVar6 = plVar8;
            plVar17 = plVar12;
            for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
              *plVar17 = *plVar6;
              plVar6 = plVar6 + 1;
              plVar17 = plVar17 + 1;
            }
            plVar12 = plVar12 + 10;
            plVar8 = plVar8 + -10;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
        if (param_2 == 0) break;
        if (uVar13 < param_2) {
          FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
          goto LAB_1402113de;
        }
        FUN_140210cfe(param_1 + param_2 * 10,lVar11,param_3,param_4,param_5,local_90);
        uVar13 = param_2;
        if (param_2 < 0x21) goto LAB_140210d25;
      }
      if (param_4 < uVar13) goto LAB_1402113de;
      plVar12 = param_3 + uVar13 * 10;
      uVar20 = 0;
      plVar8 = param_1;
      while( true ) {
        for (; plVar8 < param_1 + uVar9 * 10; plVar8 = plVar8 + 10) {
          bVar5 = FUN_140210631(plVar22,plVar8);
          plVar12 = plVar12 + -10;
          plVar6 = param_3;
          if (bVar5 != 0) {
            plVar6 = plVar12;
          }
          plVar17 = plVar8;
          plVar6 = plVar6 + uVar20 * 10;
          for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
            *plVar6 = *plVar17;
            plVar17 = plVar17 + 1;
            plVar6 = plVar6 + 1;
          }
          uVar20 = (bVar5 ^ 1) + uVar20;
        }
        if (uVar9 == uVar13) break;
        plVar12 = plVar12 + -10;
        plVar6 = plVar8;
        plVar17 = param_3 + uVar20 * 10;
        for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
          *plVar17 = *plVar6;
          plVar6 = plVar6 + 1;
          plVar17 = plVar17 + 1;
        }
        uVar20 = uVar20 + 1;
        plVar8 = plVar8 + 10;
        uVar9 = uVar13;
      }
      FUN_140469a10(param_1,param_3,uVar20 * 0x50);
      param_2 = uVar13 - uVar20;
      if (param_2 == 0) {
        return;
      }
      plVar12 = param_1 + uVar20 * 10;
      plVar8 = param_3 + uVar13 * 10 + -10;
      uVar9 = param_2;
      do {
        plVar22 = plVar8;
        plVar6 = plVar12;
        for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
          *plVar6 = *plVar22;
          plVar22 = plVar22 + 1;
          plVar6 = plVar6 + 1;
        }
        plVar12 = plVar12 + 10;
        plVar8 = plVar8 + -10;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      if (uVar13 < uVar20) {
        FUN_14046c060(uVar20,uVar13,uVar13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      param_1 = param_1 + uVar20 * 10;
      local_c0 = 0;
    } while (0x20 < param_2);
  }
LAB_140210d25:
  if (1 < param_2) {
    if (param_4 < param_2 + 0x10) {
LAB_1402113de:
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar13 = param_2 >> 1;
    plVar12 = param_3 + uVar13 * 10;
    if (param_2 < 8) {
      plVar8 = param_1;
      plVar22 = param_3;
      for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
        *plVar22 = *plVar8;
        plVar8 = plVar8 + 1;
        plVar22 = plVar22 + 1;
      }
      plVar8 = param_1 + uVar13 * 10;
      plVar22 = plVar12;
      for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
        *plVar22 = *plVar8;
        plVar8 = plVar8 + 1;
        plVar22 = plVar22 + 1;
      }
      uVar9 = 1;
    }
    else {
      FUN_1402114bb(param_1,param_3);
      FUN_1402114bb(param_1 + uVar13 * 10,plVar12);
      uVar9 = 4;
    }
    local_90[2] = 0;
    local_90[3] = uVar13;
    lVar11 = (ulonglong)(uint)((int)uVar9 << 4) * 5;
    bVar23 = false;
    lVar7 = 0;
    do {
      lVar7 = local_90[lVar7 + 2];
      uVar20 = param_2 - uVar13;
      if (lVar7 == 0) {
        uVar20 = uVar13;
      }
      if (uVar9 < uVar20) {
        puVar15 = (undefined8 *)((longlong)param_3 + lVar7 * 0x50 + lVar11);
        puVar21 = (undefined8 *)((longlong)param_1 + lVar7 * 0x50 + lVar11);
        lVar14 = uVar20 - uVar9;
        do {
          puVar16 = puVar21;
          puVar18 = puVar15;
          for (lVar10 = 10; lVar10 != 0; lVar10 = lVar10 + -1) {
            *puVar18 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar18 = puVar18 + 1;
          }
          FUN_14020dbc1(param_3 + lVar7 * 10,puVar15);
          puVar15 = puVar15 + 10;
          puVar21 = puVar21 + 10;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      lVar7 = 1;
      bVar2 = !bVar23;
      bVar23 = true;
    } while (bVar2);
    plVar8 = plVar12 + -10;
    plVar22 = param_3 + param_2 * 10;
    plVar6 = param_1 + param_2 * 10;
    do {
      plVar22 = plVar22 + -10;
      plVar6 = plVar6 + -10;
      bVar5 = FUN_140210631(plVar12,param_3);
      plVar17 = param_3;
      if (bVar5 != 0) {
        plVar17 = plVar12;
      }
      plVar19 = param_1;
      for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
        *plVar19 = *plVar17;
        plVar17 = plVar17 + 1;
        plVar19 = plVar19 + 1;
      }
      plVar12 = (longlong *)((ulonglong)((uint)bVar5 * 0x50) + (longlong)plVar12);
      param_1 = param_1 + 10;
      param_3 = (longlong *)((ulonglong)((uint)(bVar5 ^ 1) * 0x50) + (longlong)param_3);
      bVar5 = FUN_140210631(plVar22,plVar8);
      plVar17 = plVar22;
      if (bVar5 != 0) {
        plVar17 = plVar8;
      }
      plVar19 = plVar6;
      for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
        *plVar19 = *plVar17;
        plVar17 = plVar17 + 1;
        plVar19 = plVar19 + 1;
      }
      plVar22 = (longlong *)((longlong)plVar22 + (ulonglong)((uint)bVar5 * 0x50));
      plVar8 = plVar8 + (ulonglong)bVar5 * -10;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
    if ((param_2 & 1) != 0) {
      bVar23 = param_3 < plVar8 + 10;
      plVar6 = plVar12;
      if (bVar23) {
        plVar6 = param_3;
      }
      for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
        *param_1 = *plVar6;
        plVar6 = plVar6 + 1;
        param_1 = param_1 + 1;
      }
      param_3 = (longlong *)((longlong)param_3 + (ulonglong)((uint)bVar23 * 0x50));
      plVar12 = (longlong *)((longlong)plVar12 + (ulonglong)((uint)!bVar23 * 0x50));
    }
    if ((param_3 != plVar8 + 10) || (plVar12 != plVar22)) {
      FUN_14046c420();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  return;
}


