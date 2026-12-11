// FUN_1401fd2d3 @ 1401fd2d3 size=757

void FUN_1401fd2d3(longlong *param_1,ulonglong *param_2,ulonglong param_3,uint param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong *plVar11;
  longlong ***ppplVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  bool bVar18;
  longlong **local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  uint local_e0;
  longlong *local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  longlong **local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (longlong *)0x0;
  lStack_d0 = 0;
  local_b8 = 0;
  lVar17 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar11 = (longlong *)(lVar17 + 0x108);
  local_e8 = param_3;
  local_e0 = param_4;
LAB_1401fd337:
  uVar9 = *param_2;
  iVar15 = 1;
  iVar16 = 0;
  uVar10 = 0;
  do {
    uVar3 = local_e0;
    uVar1 = local_e8;
    uVar8 = 6;
    if (uVar10 < 6) {
      uVar8 = uVar10;
    }
    uVar8 = uVar8 * uVar8;
    uVar14 = param_2[0x32] - 1 & uVar9;
    lVar13 = uVar14 * 0x80;
    uVar6 = *(ulonglong *)(param_2[0x33] + lVar13);
    if (uVar9 + 1 == uVar6) {
      if (param_2[0x30] <= uVar14 + 1) {
        uVar6 = (-param_2[0x31] & uVar9) + param_2[0x31];
      }
      LOCK();
      uVar1 = *param_2;
      if (uVar9 == uVar1) {
        *param_2 = uVar6;
      }
      UNLOCK();
      uVar3 = uVar10;
      if (uVar9 != uVar1) {
        while (uVar3 != 0) {
          uVar8 = uVar8 - 1;
          uVar3 = uVar8;
        }
        goto LAB_1401fd3ff;
      }
      local_d8 = (longlong *)(param_2[0x33] + lVar13);
      lStack_d0 = uVar9 + param_2[0x31];
      lVar17 = local_d8[1];
      plVar11 = local_d8 + 2;
      ppplVar12 = &local_b0;
      for (lVar13 = 0xe; lVar13 != 0; lVar13 = lVar13 + -1) {
        *ppplVar12 = (longlong **)*plVar11;
        plVar11 = plVar11 + 1;
        ppplVar12 = ppplVar12 + 1;
      }
      *local_d8 = lStack_d0;
      FUN_140068b06(param_2 + 0x20);
      if (lVar17 != -2) {
        ppplVar12 = &local_b0;
        plVar11 = param_1;
        for (lVar13 = 0xe; plVar11 = plVar11 + 1, lVar13 != 0; lVar13 = lVar13 + -1) {
          *plVar11 = (longlong)*ppplVar12;
          ppplVar12 = ppplVar12 + 1;
        }
        goto LAB_1401fd5a4;
      }
      goto LAB_1401fd586;
    }
    if (uVar6 == uVar9) {
      LOCK();
      UNLOCK();
      uVar4 = uVar10;
      if ((~param_2[0x32] & param_2[0x10]) == uVar9) break;
      while (uVar4 != 0) {
        uVar8 = uVar8 - 1;
        uVar4 = uVar8;
      }
    }
    else if (uVar10 < 7) {
      if (uVar10 != 0) {
        iVar5 = iVar16;
        do {
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else {
      SwitchToThread();
    }
LAB_1401fd3ff:
    uVar9 = *param_2;
    uVar10 = uVar10 + 1;
    iVar16 = iVar16 + iVar15;
    iVar15 = iVar15 + 2;
  } while( true );
  if ((param_2[0x32] & param_2[0x10]) != 0) {
LAB_1401fd586:
    *(undefined1 *)(param_1 + 1) = 1;
    lVar17 = -2;
LAB_1401fd5a4:
    *param_1 = lVar17;
    return;
  }
  if (local_e0 != 0xffffffff) {
    uVar6 = FUN_1403646e0();
    bVar18 = uVar6 < uVar1;
    if (uVar6 == uVar1) {
      bVar18 = (uint)uVar9 < uVar3;
    }
    if (!bVar18) {
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = -2;
      return;
    }
  }
  uStack_f0 = &local_e8;
  plVar7 = plVar11;
  local_100 = &local_d8;
  local_f8 = param_2;
  if ((*(char *)(lVar17 + 0x110) == '\x01') ||
     (plVar7 = (longlong *)FUN_140489617(plVar11), plVar7 != (longlong *)0x0)) {
    lVar13 = *plVar7;
    *plVar7 = 0;
    if (lVar13 == 0) {
      plVar7 = (longlong *)FUN_14047eea0();
      local_100 = (longlong **)0x0;
      local_a8 = (undefined4)local_f8;
      uStack_a4 = local_f8._4_4_;
      uStack_a0 = (undefined4)uStack_f0;
      uStack_9c = uStack_f0._4_4_;
      local_b0 = &local_d8;
      FUN_1401049df(&local_b0,plVar7);
      LOCK();
      *plVar7 = *plVar7 + -1;
      UNLOCK();
      if (*plVar7 == 0) {
        FUN_140022a5e(plVar7);
      }
    }
    else {
      *(undefined8 *)(lVar13 + 0x18) = 0;
      *(undefined8 *)(lVar13 + 0x20) = 0;
      local_100 = (longlong **)0x0;
      local_a8 = (undefined4)local_f8;
      uStack_a4 = local_f8._4_4_;
      uStack_a0 = (undefined4)uStack_f0;
      uStack_9c = uStack_f0._4_4_;
      local_b0 = &local_d8;
      FUN_1401049df(&local_b0,lVar13);
      plVar2 = (longlong *)*plVar7;
      *plVar7 = lVar13;
      if (plVar2 != (longlong *)0x0) {
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047517f(&local_100);
  }
  goto LAB_1401fd337;
}


