// FUN_1401e9038 @ 1401e9038 size=654

undefined8 FUN_1401e9038(ulonglong *param_1,ulonglong param_2,uint param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  longlong **local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong **local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  uint local_70;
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
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar3 + 0x108);
  local_78 = param_2;
  local_70 = param_3;
LAB_1401e9094:
  uVar10 = *param_1;
  iVar16 = 1;
  iVar15 = 0;
  uVar13 = 0;
  do {
    uVar6 = local_70;
    uVar2 = local_78;
    uVar12 = 6;
    if (uVar13 < 6) {
      uVar12 = uVar13;
    }
    uVar12 = uVar12 * uVar12;
    uVar14 = param_1[0x32] - 1 & uVar10;
    uVar9 = *(ulonglong *)(param_1[0x33] + uVar14 * 8);
    if (uVar10 + 1 == uVar9) {
      if (param_1[0x30] <= uVar14 + 1) {
        uVar9 = (-param_1[0x31] & uVar10) + param_1[0x31];
      }
      LOCK();
      uVar2 = *param_1;
      if (uVar10 == uVar2) {
        *param_1 = uVar9;
      }
      UNLOCK();
      uVar6 = uVar13;
      if (uVar10 == uVar2) {
        local_68 = (longlong *)(param_1[0x33] + uVar14 * 8);
        lStack_60 = uVar10 + param_1[0x31];
        *local_68 = lStack_60;
        FUN_140068b06(param_1 + 0x20);
        return 2;
      }
      while (uVar6 != 0) {
        uVar12 = uVar12 - 1;
        uVar6 = uVar12;
      }
    }
    else if (uVar9 == uVar10) {
      LOCK();
      UNLOCK();
      uVar7 = uVar13;
      if ((~param_1[0x32] & param_1[0x10]) == uVar10) break;
      while (uVar7 != 0) {
        uVar12 = uVar12 - 1;
        uVar7 = uVar12;
      }
    }
    else if (uVar13 < 7) {
      if (uVar13 != 0) {
        iVar8 = iVar15;
        do {
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    else {
      SwitchToThread();
    }
    uVar10 = *param_1;
    uVar13 = uVar13 + 1;
    iVar15 = iVar15 + iVar16;
    iVar16 = iVar16 + 2;
  } while( true );
  if ((param_1[0x32] & param_1[0x10]) != 0) {
    return 1;
  }
  if (local_70 != 0xffffffff) {
    uVar10 = FUN_1403646e0();
    bVar17 = uVar10 < uVar2;
    if (uVar10 == uVar2) {
      bVar17 = uVar12 < uVar6;
    }
    if (!bVar17) {
      return 0;
    }
  }
  plVar11 = plVar1;
  local_a8 = &local_68;
  local_a0 = param_1;
  uStack_98 = &local_78;
  if ((*(char *)(lVar3 + 0x110) == '\x01') ||
     (plVar11 = (longlong *)FUN_140489617(plVar1), plVar11 != (longlong *)0x0)) {
    lVar4 = *plVar11;
    *plVar11 = 0;
    if (lVar4 == 0) {
      plVar11 = (longlong *)FUN_14047eea0();
      local_a8 = (longlong **)0x0;
      local_88 = (undefined4)local_a0;
      uStack_84 = local_a0._4_4_;
      uStack_80 = (undefined4)uStack_98;
      uStack_7c = uStack_98._4_4_;
      local_90 = &local_68;
      FUN_1401049df(&local_90,plVar11);
      LOCK();
      *plVar11 = *plVar11 + -1;
      UNLOCK();
      if (*plVar11 == 0) {
        FUN_140022a5e(plVar11);
      }
    }
    else {
      *(undefined8 *)(lVar4 + 0x18) = 0;
      *(undefined8 *)(lVar4 + 0x20) = 0;
      local_a8 = (longlong **)0x0;
      local_88 = (undefined4)local_a0;
      uStack_84 = local_a0._4_4_;
      uStack_80 = (undefined4)uStack_98;
      uStack_7c = uStack_98._4_4_;
      local_90 = &local_68;
      FUN_1401049df(&local_90,lVar4);
      plVar5 = (longlong *)*plVar11;
      *plVar11 = lVar4;
      if (plVar5 != (longlong *)0x0) {
        LOCK();
        *plVar5 = *plVar5 + -1;
        UNLOCK();
        if (*plVar5 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047517f(&local_a8);
  }
  goto LAB_1401e9094;
}


