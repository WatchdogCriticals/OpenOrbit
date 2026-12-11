// FUN_14002472b @ 14002472b size=686

void FUN_14002472b(longlong param_1)

{
  longlong *plVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 unaff_RBX;
  undefined7 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  bool bVar15;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  longlong local_50;
  undefined8 local_48;
  
  uVar11 = *(ulonglong *)(param_1 + 0x80);
  do {
    LOCK();
    uVar5 = *(ulonglong *)(param_1 + 0x80);
    bVar15 = uVar11 == uVar5;
    if (bVar15) {
      *(ulonglong *)(param_1 + 0x80) = uVar11 | *(ulonglong *)(param_1 + 400);
    }
    else {
      uVar11 = uVar5;
    }
    UNLOCK();
  } while (!bVar15);
  if ((*(ulonglong *)(param_1 + 400) & uVar11) != 0) {
    return;
  }
  FUN_140193de0(&local_68);
  puVar10 = local_60;
  uVar12 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar11 = CONCAT71(uVar12,local_58._0_1_);
  lVar6 = *(longlong *)((longlong)local_60 + 0x18);
  if (lVar6 != 0) {
    lVar7 = *(longlong *)((longlong)local_60 + 0x10);
    lVar13 = 0;
    do {
      plVar1 = (longlong *)(*(longlong *)(lVar7 + lVar13) + 0x20);
      LOCK();
      bVar15 = *plVar1 == 0;
      if (bVar15) {
        *plVar1 = 2;
      }
      UNLOCK();
      if (bVar15) {
        lVar8 = *(longlong *)(*(longlong *)(lVar7 + lVar13) + 0x10);
        LOCK();
        pcVar2 = (char *)(lVar8 + 0x38);
        cVar4 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar4 == -1) {
          WakeByAddressSingle(lVar8 + 0x38);
        }
      }
      lVar13 = lVar13 + 0x18;
    } while (lVar6 * 0x18 != lVar13);
  }
  local_58 = (undefined8 *)((longlong)local_60 + 0x20);
  puVar9 = *(undefined8 **)((longlong)local_60 + 0x28);
  local_50 = *(longlong *)((longlong)local_60 + 0x30);
  *(undefined8 *)((longlong)local_60 + 0x30) = 0;
  puVar3 = puVar9 + local_50 * 3;
  local_48 = 0;
  local_68 = puVar9;
  local_60 = puVar3;
  if (local_50 != 0) {
    do {
      plVar1 = (longlong *)*puVar9;
      local_68 = puVar9 + 3;
      if (plVar1 == (longlong *)0x0) goto LAB_140024870;
      LOCK();
      bVar15 = plVar1[4] == 0;
      if (bVar15) {
        plVar1[4] = puVar9[1];
      }
      UNLOCK();
      if (bVar15) {
        lVar6 = plVar1[2];
        LOCK();
        pcVar2 = (char *)(lVar6 + 0x38);
        cVar4 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar4 == -1) {
          WakeByAddressSingle(lVar6 + 0x38);
        }
      }
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_140022a5e(plVar1);
      }
      puVar14 = puVar9 + 3;
      puVar9 = puVar9 + 3;
    } while (puVar14 != puVar3);
    local_68 = puVar3;
  }
LAB_140024870:
  FUN_140382791();
  if (*(longlong *)((longlong)puVar10 + 0x18) == 0) {
    bVar15 = *(longlong *)((longlong)puVar10 + 0x30) == 0;
  }
  else {
    bVar15 = false;
  }
  LOCK();
  *(bool *)(param_1 + 0x138) = bVar15;
  UNLOCK();
  FUN_1400246e3(puVar10,uVar11 & 0xffffffff);
  FUN_140193de0(&local_68);
  puVar10 = local_60;
  uVar11 = CONCAT71(uVar12,local_58._0_1_);
  lVar6 = local_60[3];
  if (lVar6 != 0) {
    lVar7 = local_60[2];
    lVar13 = 0;
    do {
      plVar1 = (longlong *)(*(longlong *)(lVar7 + lVar13) + 0x20);
      LOCK();
      bVar15 = *plVar1 == 0;
      if (bVar15) {
        *plVar1 = 2;
      }
      UNLOCK();
      if (bVar15) {
        lVar8 = *(longlong *)(*(longlong *)(lVar7 + lVar13) + 0x10);
        LOCK();
        pcVar2 = (char *)(lVar8 + 0x38);
        cVar4 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar4 == -1) {
          WakeByAddressSingle(lVar8 + 0x38);
        }
      }
      lVar13 = lVar13 + 0x18;
    } while (lVar6 * 0x18 != lVar13);
  }
  local_58 = puVar10 + 4;
  puVar9 = (undefined8 *)puVar10[5];
  local_50 = puVar10[6];
  puVar10[6] = 0;
  puVar3 = puVar9 + local_50 * 3;
  local_48 = 0;
  puVar14 = puVar9;
  local_60 = puVar3;
  if (local_50 != 0) {
    do {
      plVar1 = (longlong *)*puVar9;
      puVar14 = puVar9 + 3;
      if (plVar1 == (longlong *)0x0) goto LAB_140024999;
      LOCK();
      bVar15 = plVar1[4] == 0;
      if (bVar15) {
        plVar1[4] = puVar9[1];
      }
      UNLOCK();
      if (bVar15) {
        lVar6 = plVar1[2];
        LOCK();
        pcVar2 = (char *)(lVar6 + 0x38);
        cVar4 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar4 == -1) {
          WakeByAddressSingle(lVar6 + 0x38);
        }
      }
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_140022a5e(plVar1);
      }
      puVar14 = puVar9 + 3;
      puVar9 = puVar9 + 3;
    } while (puVar14 != puVar3);
    puVar14 = puVar3;
  }
LAB_140024999:
  local_68 = puVar14;
  FUN_140382791();
  if (puVar10[3] == 0) {
    bVar15 = puVar10[6] == 0;
  }
  else {
    bVar15 = false;
  }
  LOCK();
  *(bool *)(param_1 + 0x178) = bVar15;
  UNLOCK();
  FUN_1400246e3(puVar10,uVar11 & 0xffffffff);
  return;
}


