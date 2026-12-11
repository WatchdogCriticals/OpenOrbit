// FUN_1401e0f56 @ 1401e0f56 size=753

void FUN_1401e0f56(longlong *param_1,ulonglong *param_2,ulonglong param_3,uint param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  longlong **local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulonglong *puStack_a8;
  longlong *local_98;
  longlong **local_90;
  undefined8 local_88;
  ulonglong *puStack_80;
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
  local_98 = (longlong *)
             (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x108
             );
  local_78 = param_3;
  local_70 = param_4;
LAB_1401e0fba:
  uVar7 = *param_2;
  iVar13 = 1;
  iVar14 = 0;
  uVar11 = 0;
  do {
    uVar3 = local_70;
    uVar1 = local_78;
    uVar9 = 6;
    if (uVar11 < 6) {
      uVar9 = uVar11;
    }
    uVar9 = uVar9 * uVar9;
    uVar12 = param_2[0x32] - 1 & uVar7;
    uVar6 = *(ulonglong *)(param_2[0x33] + 0x20 + uVar12 * 0x28);
    if (uVar7 + 1 == uVar6) {
      if (param_2[0x30] <= uVar12 + 1) {
        uVar6 = (-param_2[0x31] & uVar7) + param_2[0x31];
      }
      LOCK();
      uVar1 = *param_2;
      if (uVar7 == uVar1) {
        *param_2 = uVar6;
      }
      UNLOCK();
      uVar3 = uVar11;
      if (uVar7 == uVar1) {
        local_68 = (longlong *)(param_2[0x33] + uVar12 * 0x28);
        lStack_60 = uVar7 + param_2[0x31];
        lVar10 = *local_68;
        puStack_a8 = (ulonglong *)local_68[3];
        local_b8 = (longlong **)local_68[1];
        uStack_b0 = (undefined4)local_68[2];
        uStack_ac = *(undefined4 *)((longlong)local_68 + 0x14);
        local_68[4] = lStack_60;
        FUN_140068b06(param_2 + 0x20);
        if (lVar10 == -2) goto LAB_1401e1204;
        param_1[3] = (longlong)puStack_a8;
        param_1[1] = (longlong)local_b8;
        param_1[2] = CONCAT44(uStack_ac,uStack_b0);
        goto LAB_1401e1223;
      }
      while (uVar3 != 0) {
        uVar9 = uVar9 - 1;
        uVar3 = uVar9;
      }
    }
    else if (uVar6 == uVar7) {
      LOCK();
      UNLOCK();
      uVar4 = uVar11;
      if ((~param_2[0x32] & param_2[0x10]) == uVar7) break;
      while (uVar4 != 0) {
        uVar9 = uVar9 - 1;
        uVar4 = uVar9;
      }
    }
    else if (uVar11 < 7) {
      if (uVar11 != 0) {
        iVar5 = iVar14;
        do {
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else {
      SwitchToThread();
    }
    uVar7 = *param_2;
    uVar11 = uVar11 + 1;
    iVar14 = iVar14 + iVar13;
    iVar13 = iVar13 + 2;
  } while( true );
  if ((param_2[0x32] & param_2[0x10]) != 0) {
LAB_1401e1204:
    *(undefined1 *)(param_1 + 1) = 1;
    lVar10 = -2;
LAB_1401e1223:
    *param_1 = lVar10;
    return;
  }
  if (local_70 != 0xffffffff) {
    uVar7 = FUN_1403646e0();
    bVar15 = uVar7 < uVar1;
    if (uVar7 == uVar1) {
      bVar15 = uVar9 < uVar3;
    }
    if (!bVar15) {
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = -2;
      return;
    }
  }
  puStack_80 = &local_78;
  plVar8 = local_98;
  local_90 = &local_68;
  local_88 = param_2;
  if (((char)local_98[1] == '\x01') ||
     (plVar8 = (longlong *)FUN_140489617(local_98), plVar8 != (longlong *)0x0)) {
    lVar10 = *plVar8;
    *plVar8 = 0;
    if (lVar10 == 0) {
      plVar8 = (longlong *)FUN_14047eea0();
      local_90 = (longlong **)0x0;
      uStack_b0 = (undefined4)local_88;
      uStack_ac = local_88._4_4_;
      puStack_a8 = puStack_80;
      local_b8 = &local_68;
      FUN_1401049df(&local_b8,plVar8);
      LOCK();
      *plVar8 = *plVar8 + -1;
      UNLOCK();
      if (*plVar8 == 0) {
        FUN_140022a5e(plVar8);
      }
    }
    else {
      *(undefined8 *)(lVar10 + 0x18) = 0;
      *(undefined8 *)(lVar10 + 0x20) = 0;
      local_90 = (longlong **)0x0;
      uStack_b0 = (undefined4)local_88;
      uStack_ac = local_88._4_4_;
      puStack_a8 = puStack_80;
      local_b8 = &local_68;
      FUN_1401049df(&local_b8,lVar10);
      plVar2 = (longlong *)*plVar8;
      *plVar8 = lVar10;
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
    FUN_14047517f(&local_90);
  }
  goto LAB_1401e0fba;
}


