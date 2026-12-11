// FUN_14020ccc1 @ 14020ccc1 size=758

void FUN_14020ccc1(longlong *param_1,ulonglong *param_2,ulonglong param_3,uint param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong *plVar10;
  longlong ***ppplVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  bool bVar18;
  longlong **local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  uint local_b8;
  longlong **local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong *local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (longlong *)0x0;
  lStack_60 = 0;
  local_48 = 0;
  lVar17 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar10 = (longlong *)(lVar17 + 0x108);
  local_c0 = param_3;
  local_b8 = param_4;
LAB_14020cd28:
  uVar8 = *param_2;
  iVar15 = 1;
  iVar16 = 0;
  uVar9 = 0;
  do {
    uVar3 = local_b8;
    uVar1 = local_c0;
    uVar7 = 6;
    if (uVar9 < 6) {
      uVar7 = uVar9;
    }
    uVar7 = uVar7 * uVar7;
    uVar14 = param_2[0x32] - 1 & uVar8;
    lVar13 = uVar14 * 0x58;
    uVar6 = *(ulonglong *)(param_2[0x33] + 0x50 + lVar13);
    if (uVar8 + 1 == uVar6) {
      if (param_2[0x30] <= uVar14 + 1) {
        uVar6 = (-param_2[0x31] & uVar8) + param_2[0x31];
      }
      LOCK();
      uVar1 = *param_2;
      if (uVar8 == uVar1) {
        *param_2 = uVar6;
      }
      UNLOCK();
      uVar3 = uVar9;
      if (uVar8 != uVar1) {
        while (uVar3 != 0) {
          uVar7 = uVar7 - 1;
          uVar3 = uVar7;
        }
        goto LAB_14020cdee;
      }
      plVar12 = (longlong *)(param_2[0x33] + lVar13);
      uVar1 = param_2[0x31];
      lVar17 = *plVar12;
      ppplVar11 = &local_b0;
      plVar10 = plVar12;
      local_68 = plVar12;
      lStack_60 = uVar8 + uVar1;
      for (lVar13 = 9; plVar10 = plVar10 + 1, lVar13 != 0; lVar13 = lVar13 + -1) {
        *ppplVar11 = (longlong **)*plVar10;
        ppplVar11 = ppplVar11 + 1;
      }
      plVar12[10] = uVar8 + uVar1;
      FUN_140068b06(param_2 + 0x20);
      if (lVar17 != -1) {
        ppplVar11 = &local_b0;
        plVar10 = param_1;
        for (lVar13 = 9; plVar10 = plVar10 + 1, lVar13 != 0; lVar13 = lVar13 + -1) {
          *plVar10 = (longlong)*ppplVar11;
          ppplVar11 = ppplVar11 + 1;
        }
        goto LAB_14020cf93;
      }
      goto LAB_14020cf88;
    }
    if (uVar6 == uVar8) {
      LOCK();
      UNLOCK();
      uVar4 = uVar9;
      if ((~param_2[0x32] & param_2[0x10]) == uVar8) break;
      while (uVar4 != 0) {
        uVar7 = uVar7 - 1;
        uVar4 = uVar7;
      }
    }
    else if (uVar9 < 7) {
      if (uVar9 != 0) {
        iVar5 = iVar16;
        do {
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else {
      SwitchToThread();
    }
LAB_14020cdee:
    uVar8 = *param_2;
    uVar9 = uVar9 + 1;
    iVar16 = iVar16 + iVar15;
    iVar15 = iVar15 + 2;
  } while( true );
  if ((param_2[0x32] & param_2[0x10]) != 0) {
LAB_14020cf88:
    *(undefined1 *)(param_1 + 1) = 1;
    lVar17 = -1;
LAB_14020cf93:
    *param_1 = lVar17;
    return;
  }
  if (local_b8 != 0xffffffff) {
    uVar6 = FUN_1403646e0();
    bVar18 = uVar6 < uVar1;
    if (uVar6 == uVar1) {
      bVar18 = (uint)uVar8 < uVar3;
    }
    if (!bVar18) {
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = -1;
      return;
    }
  }
  uStack_c8 = &local_c0;
  plVar12 = plVar10;
  local_d8 = &local_68;
  local_d0 = param_2;
  if ((*(char *)(lVar17 + 0x110) == '\x01') ||
     (plVar12 = (longlong *)FUN_140489617(plVar10), plVar12 != (longlong *)0x0)) {
    lVar13 = *plVar12;
    *plVar12 = 0;
    if (lVar13 == 0) {
      plVar12 = (longlong *)FUN_14047eea0();
      local_d8 = (longlong **)0x0;
      local_a8 = (undefined4)local_d0;
      uStack_a4 = local_d0._4_4_;
      uStack_a0 = (undefined4)uStack_c8;
      uStack_9c = uStack_c8._4_4_;
      local_b0 = &local_68;
      FUN_1401049df(&local_b0,plVar12);
      LOCK();
      *plVar12 = *plVar12 + -1;
      UNLOCK();
      if (*plVar12 == 0) {
        FUN_140022a5e(plVar12);
      }
    }
    else {
      *(undefined8 *)(lVar13 + 0x18) = 0;
      *(undefined8 *)(lVar13 + 0x20) = 0;
      local_d8 = (longlong **)0x0;
      local_a8 = (undefined4)local_d0;
      uStack_a4 = local_d0._4_4_;
      uStack_a0 = (undefined4)uStack_c8;
      uStack_9c = uStack_c8._4_4_;
      local_b0 = &local_68;
      FUN_1401049df(&local_b0,lVar13);
      plVar2 = (longlong *)*plVar12;
      *plVar12 = lVar13;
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
    FUN_14047517f(&local_d8);
  }
  goto LAB_14020cd28;
}


