// FUN_1400fe95c @ 1400fe95c size=1011

void FUN_1400fe95c(longlong param_1,ulonglong *param_2)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong *puVar9;
  int iVar10;
  undefined8 unaff_RBP;
  LPVOID pvVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  bool bVar16;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  if (param_1 == 0) {
    LOCK();
    puVar9 = param_2 + 0x41;
    *puVar9 = *puVar9 - 1;
    UNLOCK();
    if (*puVar9 != 0) {
      return;
    }
    uVar5 = param_2[0x10];
    do {
      LOCK();
      uVar14 = param_2[0x10];
      bVar16 = uVar5 == uVar14;
      if (bVar16) {
        param_2[0x10] = uVar5 | param_2[0x32];
      }
      else {
        uVar5 = uVar14;
      }
      UNLOCK();
    } while (!bVar16);
    uVar14 = param_2[0x32];
    if ((uVar14 & uVar5) == 0) {
      FUN_140193de0(local_68,param_2 + 0x20);
      if (local_68[0] == 1) {
        local_50 = local_60;
        local_48 = local_58;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,
                      &PTR_LAB_14053eb88,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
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
      uVar14 = param_2[0x32];
    }
    uVar12 = *param_2;
    uVar7 = ~uVar14;
    uVar15 = 0;
    do {
      uVar6 = uVar14 - 1 & uVar12;
      lVar8 = uVar6 * 0x20;
      uVar14 = *(ulonglong *)(param_2[0x33] + lVar8);
      if (uVar12 + 1 == uVar14) {
        if (param_2[0x30] <= uVar6 + 1) {
          uVar14 = (uVar12 & -param_2[0x31]) + param_2[0x31];
        }
        lVar8 = param_2[0x33] + lVar8;
        FUN_1400011d8(*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10),1,1);
        uVar12 = uVar14;
      }
      else {
        if ((uVar5 & uVar7) == uVar12) goto LAB_1400fec91;
        if (uVar15 < 7) {
          if (uVar15 != 0) {
            iVar10 = uVar15 * uVar15;
            do {
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar15 = uVar15 + 1;
      }
      uVar14 = param_2[0x32];
    } while( true );
  }
  if (param_1 != 1) {
    LOCK();
    puVar9 = param_2 + 0xf;
    *puVar9 = *puVar9 - 1;
    UNLOCK();
    if (*puVar9 != 0) {
      return;
    }
    FUN_1403a9073(param_2);
    LOCK();
    uVar5 = param_2[0x10];
    *(char *)(param_2 + 0x10) = '\x01';
    UNLOCK();
    if ((char)uVar5 == '\0') {
      return;
    }
    FUN_140024460(param_2 + 1);
    FUN_140024460(param_2 + 7);
    goto LAB_1400fecde;
  }
  LOCK();
  puVar9 = param_2 + 0x31;
  *puVar9 = *puVar9 - 1;
  UNLOCK();
  if (*puVar9 != 0) {
    return;
  }
  LOCK();
  puVar9 = param_2 + 0x10;
  uVar5 = *puVar9;
  *puVar9 = *puVar9 | 1;
  UNLOCK();
  if ((uVar5 & 1) == 0) {
    uVar5 = param_2[0x10];
    uVar15 = 0;
    if ((~(uint)uVar5 & 0x3e) == 0) {
      iVar10 = 1;
      iVar13 = 0;
      uVar15 = 0;
      do {
        if (uVar15 < 7) {
          if (uVar15 != 0) {
            iVar3 = iVar13;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar15 = uVar15 + 1;
        uVar5 = param_2[0x10];
        iVar13 = iVar13 + iVar10;
        iVar10 = iVar10 + 2;
      } while ((~(uint)uVar5 & 0x3e) == 0);
    }
    uVar14 = *param_2;
    LOCK();
    pvVar11 = (LPVOID)param_2[1];
    param_2[1] = 0;
    UNLOCK();
    uVar12 = uVar14 >> 1;
    if (pvVar11 == (LPVOID)0x0 && uVar12 != uVar5 >> 1) {
      iVar13 = uVar15 * uVar15;
      iVar10 = uVar15 * 2 + 1;
      do {
        if (uVar15 < 7) {
          if (uVar15 != 0) {
            iVar3 = iVar13;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        LOCK();
        pvVar11 = (LPVOID)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar15 = uVar15 + 1;
        iVar13 = iVar13 + iVar10;
        iVar10 = iVar10 + 2;
      } while (pvVar11 == (LPVOID)0x0);
    }
    while (uVar12 != uVar5 >> 1) {
      uVar15 = (uint)uVar12 & 0x1f;
      if (uVar15 == 0x1f) {
        FUN_14016b25f(pvVar11);
        pvVar1 = *(LPVOID *)((longlong)pvVar11 + 0x3e0);
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar11);
        pvVar11 = pvVar1;
      }
      else {
        uVar12 = (ulonglong)(uVar15 << 5);
        FUN_14016b20a((longlong)pvVar11 + uVar12);
        FUN_1400011d8(*(undefined8 *)((longlong)pvVar11 + uVar12),
                      *(undefined8 *)((longlong)pvVar11 + uVar12 + 8),1,1);
      }
      uVar14 = uVar14 + 2;
      uVar12 = uVar14 >> 1;
    }
    if (pvVar11 != (LPVOID)0x0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar11);
    }
    *param_2 = uVar14 & 0xfffffffffffffffe;
  }
  LOCK();
  uVar5 = param_2[0x32];
  *(char *)(param_2 + 0x32) = '\x01';
  UNLOCK();
  if ((char)uVar5 == '\0') {
    return;
  }
  FUN_1403a8b7f(param_2);
  puVar9 = param_2 + 0x21;
LAB_1400fecd5:
  FUN_140024460(puVar9);
  param_2 = (ulonglong *)param_2[-1];
LAB_1400fecde:
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400fecfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,param_2);
  return;
LAB_1400fec91:
  LOCK();
  uVar5 = param_2[0x42];
  *(char *)(param_2 + 0x42) = '\x01';
  UNLOCK();
  if ((char)uVar5 == '\0') {
    return;
  }
  if (param_2[0x34] != 0) {
    pvVar11 = (LPVOID)param_2[0x33];
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,pvVar11);
  }
  FUN_140024460(param_2 + 0x21);
  puVar9 = param_2 + 0x29;
  goto LAB_1400fecd5;
}


