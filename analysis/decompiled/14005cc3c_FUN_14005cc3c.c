// FUN_14005cc3c @ 14005cc3c size=617

void FUN_14005cc3c(longlong param_1,LPVOID param_2)

{
  char *pcVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  LPVOID lpMem;
  undefined8 *puVar9;
  HANDLE pvVar10;
  longlong lVar11;
  undefined8 unaff_RBX;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  bool bVar15;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  longlong local_50;
  undefined8 local_48;
  
  if (param_1 == 0) {
    LOCK();
    plVar2 = (longlong *)((longlong)param_2 + 0x200);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 != 0) {
      return;
    }
    FUN_14002472b(param_2);
    LOCK();
    cVar5 = *(char *)((longlong)param_2 + 0x210);
    *(char *)((longlong)param_2 + 0x210) = '\x01';
    UNLOCK();
    if (cVar5 == '\0') {
      return;
    }
    FUN_140056467(param_2);
    if (*(longlong *)((longlong)param_2 + 0x1a0) != 0) {
      lpMem = *(LPVOID *)((longlong)param_2 + 0x198);
      pvVar10 = GetProcessHeap();
      HeapFree(pvVar10,0,lpMem);
    }
    FUN_140024460((longlong)param_2 + 0x108);
    lVar11 = (longlong)param_2 + 0x148;
  }
  else {
    if (param_1 != 1) {
      LOCK();
      plVar2 = (longlong *)((longlong)param_2 + 0x70);
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 != 0) {
        return;
      }
      FUN_1400244be(param_2);
      LOCK();
      cVar5 = *(char *)((longlong)param_2 + 0x80);
      *(char *)((longlong)param_2 + 0x80) = '\x01';
      UNLOCK();
      if (cVar5 == '\0') {
        return;
      }
      FUN_140024460((longlong)param_2 + 8);
      FUN_140024460((longlong)param_2 + 0x38);
      goto LAB_14005ce6f;
    }
    LOCK();
    plVar2 = (longlong *)((longlong)param_2 + 0x180);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 != 0) {
      return;
    }
    LOCK();
    puVar3 = (ulonglong *)((longlong)param_2 + 0x80);
    uVar12 = *puVar3;
    *puVar3 = *puVar3 | 1;
    UNLOCK();
    if ((uVar12 & 1) == 0) {
      FUN_140193de0(&local_68);
      puVar9 = local_60;
      uVar12 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_58._0_1_);
      lVar11 = local_60[3];
      if (lVar11 != 0) {
        lVar6 = local_60[2];
        lVar14 = 0;
        do {
          plVar2 = (longlong *)(*(longlong *)(lVar6 + lVar14) + 0x20);
          LOCK();
          bVar15 = *plVar2 == 0;
          if (bVar15) {
            *plVar2 = 2;
          }
          UNLOCK();
          if (bVar15) {
            lVar7 = *(longlong *)(*(longlong *)(lVar6 + lVar14) + 0x10);
            LOCK();
            pcVar1 = (char *)(lVar7 + 0x38);
            cVar5 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar5 == -1) {
              WakeByAddressSingle(lVar7 + 0x38);
            }
          }
          lVar14 = lVar14 + 0x18;
        } while (lVar11 * 0x18 != lVar14);
      }
      local_58 = local_60 + 4;
      puVar8 = (undefined8 *)local_60[5];
      local_50 = local_60[6];
      local_60[6] = 0;
      puVar4 = puVar8 + local_50 * 3;
      local_48 = 0;
      local_68 = puVar8;
      local_60 = puVar4;
      if (local_50 != 0) {
        do {
          plVar2 = (longlong *)*puVar8;
          local_68 = puVar8 + 3;
          if (plVar2 == (longlong *)0x0) goto LAB_14005cd79;
          LOCK();
          bVar15 = plVar2[4] == 0;
          if (bVar15) {
            plVar2[4] = puVar8[1];
          }
          UNLOCK();
          if (bVar15) {
            lVar11 = plVar2[2];
            LOCK();
            pcVar1 = (char *)(lVar11 + 0x38);
            cVar5 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar5 == -1) {
              WakeByAddressSingle(lVar11 + 0x38);
            }
          }
          LOCK();
          *plVar2 = *plVar2 + -1;
          UNLOCK();
          if (*plVar2 == 0) {
            FUN_140022a5e(plVar2);
          }
          puVar13 = puVar8 + 3;
          puVar8 = puVar8 + 3;
        } while (puVar13 != puVar4);
        local_68 = puVar4;
      }
LAB_14005cd79:
      FUN_140382791();
      if (puVar9[3] == 0) {
        bVar15 = puVar9[6] == 0;
      }
      else {
        bVar15 = false;
      }
      LOCK();
      *(bool *)((longlong)param_2 + 0x138) = bVar15;
      UNLOCK();
      FUN_1400246e3(puVar9,uVar12 & 0xffffffff);
    }
    LOCK();
    cVar5 = *(char *)((longlong)param_2 + 400);
    *(char *)((longlong)param_2 + 400) = '\x01';
    UNLOCK();
    if (cVar5 == '\0') {
      return;
    }
    FUN_1400563a8(param_2);
    lVar11 = (longlong)param_2 + 0x108;
  }
  FUN_140024460(lVar11);
  param_2 = *(LPVOID *)((longlong)param_2 + -8);
LAB_14005ce6f:
  pvVar10 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014005ce8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar10,0,param_2);
  return;
}


