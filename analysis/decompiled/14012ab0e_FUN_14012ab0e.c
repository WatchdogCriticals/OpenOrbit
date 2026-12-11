// FUN_14012ab0e @ 14012ab0e size=1025

void FUN_14012ab0e(longlong param_1,ulonglong *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  LPVOID lpMem;
  code *pcVar4;
  int iVar5;
  HANDLE pvVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  uint uVar11;
  int iVar12;
  undefined8 unaff_RBP;
  undefined8 *lpMem_00;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  bool bVar16;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  if (param_1 == 0) {
    LOCK();
    puVar10 = param_2 + 0x41;
    *puVar10 = *puVar10 - 1;
    UNLOCK();
    if (*puVar10 != 0) {
      return;
    }
    uVar7 = param_2[0x10];
    do {
      LOCK();
      uVar15 = param_2[0x10];
      bVar16 = uVar7 == uVar15;
      if (bVar16) {
        param_2[0x10] = uVar7 | param_2[0x32];
      }
      else {
        uVar7 = uVar15;
      }
      UNLOCK();
    } while (!bVar16);
    uVar15 = param_2[0x32];
    if ((uVar15 & uVar7) == 0) {
      FUN_140193de0(local_68,param_2 + 0x20);
      if (local_68[0] == 1) {
        local_50 = local_60;
        local_48 = local_58;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,
                      &PTR_LAB_14053eb88,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      FUN_140068a09(local_60 + 8);
      if (*(longlong *)(local_60 + 0x18) == 0) {
        bVar16 = *(longlong *)(local_60 + 0x30) == 0;
      }
      else {
        bVar16 = false;
      }
      LOCK();
      *(bool *)(param_2 + 0x27) = bVar16;
      UNLOCK();
      FUN_1400246e3(local_60,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_58) & 0xffffffff);
      uVar15 = param_2[0x32];
    }
    uVar13 = *param_2;
    uVar9 = ~uVar15;
    uVar11 = 0;
    do {
      uVar8 = uVar15 - 1 & uVar13;
      uVar15 = *(ulonglong *)(param_2[0x33] + 0x40 + uVar8 * 0x48);
      if (uVar13 + 1 == uVar15) {
        if (param_2[0x30] <= uVar8 + 1) {
          uVar15 = (uVar13 & -param_2[0x31]) + param_2[0x31];
        }
        plVar1 = (longlong *)(param_2[0x33] + uVar8 * 0x48);
        lVar3 = *plVar1;
        if ((lVar3 != -2) && (lVar3 != -1)) {
          FUN_1400011d8(lVar3,plVar1[1],1,1);
        }
        uVar13 = uVar15;
      }
      else {
        if ((uVar7 & uVar9) == uVar13) goto LAB_14012ae51;
        if (uVar11 < 7) {
          if (uVar11 != 0) {
            iVar12 = uVar11 * uVar11;
            do {
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar11 = uVar11 + 1;
      }
      uVar15 = param_2[0x32];
    } while( true );
  }
  if (param_1 != 1) {
    LOCK();
    puVar10 = param_2 + 0xf;
    *puVar10 = *puVar10 - 1;
    UNLOCK();
    if (*puVar10 != 0) {
      return;
    }
    FUN_1403a9073(param_2);
    LOCK();
    uVar7 = param_2[0x10];
    *(char *)(param_2 + 0x10) = '\x01';
    UNLOCK();
    if ((char)uVar7 == '\0') {
      return;
    }
    FUN_140024460(param_2 + 1);
    FUN_140024460(param_2 + 7);
    goto LAB_14012ae9e;
  }
  LOCK();
  puVar10 = param_2 + 0x31;
  *puVar10 = *puVar10 - 1;
  UNLOCK();
  if (*puVar10 != 0) {
    return;
  }
  LOCK();
  puVar10 = param_2 + 0x10;
  uVar7 = *puVar10;
  *puVar10 = *puVar10 | 1;
  UNLOCK();
  if ((uVar7 & 1) == 0) {
    uVar7 = param_2[0x10];
    uVar11 = 0;
    if ((~(uint)uVar7 & 0x3e) == 0) {
      iVar12 = 1;
      iVar14 = 0;
      uVar11 = 0;
      do {
        if (uVar11 < 7) {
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
        uVar11 = uVar11 + 1;
        uVar7 = param_2[0x10];
        iVar14 = iVar14 + iVar12;
        iVar12 = iVar12 + 2;
      } while ((~(uint)uVar7 & 0x3e) == 0);
    }
    uVar15 = *param_2;
    LOCK();
    lpMem_00 = (undefined8 *)param_2[1];
    param_2[1] = 0;
    UNLOCK();
    uVar13 = uVar15 >> 1;
    if (lpMem_00 == (undefined8 *)0x0 && uVar13 != uVar7 >> 1) {
      iVar14 = uVar11 * uVar11;
      iVar12 = uVar11 * 2 + 1;
      do {
        if (uVar11 < 7) {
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
        LOCK();
        lpMem_00 = (undefined8 *)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar11 = uVar11 + 1;
        iVar14 = iVar14 + iVar12;
        iVar12 = iVar12 + 2;
      } while (lpMem_00 == (undefined8 *)0x0);
    }
    while (uVar13 != uVar7 >> 1) {
      uVar13 = (ulonglong)((uint)uVar13 & 0x1f);
      if (uVar13 == 0x1f) {
        FUN_140247965(lpMem_00);
        puVar2 = (undefined8 *)*lpMem_00;
        pvVar6 = GetProcessHeap();
        HeapFree(pvVar6,0,lpMem_00);
        lpMem_00 = puVar2;
      }
      else {
        FUN_14012af0f(lpMem_00 + uVar13 * 9 + 1);
        lVar3 = lpMem_00[uVar13 * 9 + 1];
        if ((lVar3 != -2) && (lVar3 != -1)) {
          FUN_1400011d8(lVar3,lpMem_00[uVar13 * 9 + 2],1,1);
        }
      }
      uVar15 = uVar15 + 2;
      uVar13 = uVar15 >> 1;
    }
    if (lpMem_00 != (undefined8 *)0x0) {
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,lpMem_00);
    }
    *param_2 = uVar15 & 0xfffffffffffffffe;
  }
  LOCK();
  uVar7 = param_2[0x32];
  *(char *)(param_2 + 0x32) = '\x01';
  UNLOCK();
  if ((char)uVar7 == '\0') {
    return;
  }
  FUN_1403a857a(param_2);
  puVar10 = param_2 + 0x21;
LAB_14012ae95:
  FUN_140024460(puVar10);
  param_2 = (ulonglong *)param_2[-1];
LAB_14012ae9e:
  pvVar6 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014012aebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar6,0,param_2);
  return;
LAB_14012ae51:
  LOCK();
  uVar7 = param_2[0x42];
  *(char *)(param_2 + 0x42) = '\x01';
  UNLOCK();
  if ((char)uVar7 == '\0') {
    return;
  }
  if (param_2[0x34] != 0) {
    lpMem = (LPVOID)param_2[0x33];
    pvVar6 = GetProcessHeap();
    HeapFree(pvVar6,0,lpMem);
  }
  FUN_140024460(param_2 + 0x21);
  puVar10 = param_2 + 0x29;
  goto LAB_14012ae95;
}


