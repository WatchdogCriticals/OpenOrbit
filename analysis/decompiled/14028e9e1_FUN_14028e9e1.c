// FUN_14028e9e1 @ 14028e9e1 size=963

void FUN_14028e9e1(longlong param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  LPVOID lpMem;
  code *pcVar2;
  int iVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 unaff_RBP;
  undefined8 *lpMem_00;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  bool bVar14;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  if (param_1 == 0) {
    LOCK();
    puVar8 = param_2 + 0x41;
    *puVar8 = *puVar8 - 1;
    UNLOCK();
    if (*puVar8 != 0) {
      return;
    }
    uVar5 = param_2[0x10];
    do {
      LOCK();
      uVar13 = param_2[0x10];
      bVar14 = uVar5 == uVar13;
      if (bVar14) {
        param_2[0x10] = uVar5 | param_2[0x32];
      }
      else {
        uVar5 = uVar13;
      }
      UNLOCK();
    } while (!bVar14);
    uVar13 = param_2[0x32];
    if ((uVar13 & uVar5) == 0) {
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
        bVar14 = *(longlong *)(local_60 + 0x30) == 0;
      }
      else {
        bVar14 = false;
      }
      LOCK();
      *(bool *)(param_2 + 0x27) = bVar14;
      UNLOCK();
      FUN_1400246e3(local_60,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_58) & 0xffffffff);
      uVar13 = param_2[0x32];
    }
    uVar11 = *param_2;
    uVar7 = ~uVar13;
    uVar9 = 0;
    do {
      uVar6 = uVar13 - 1 & uVar11;
      uVar13 = *(ulonglong *)(param_2[0x33] + 0x20 + uVar6 * 0x28);
      if (uVar11 + 1 == uVar13) {
        if (param_2[0x30] <= uVar6 + 1) {
          uVar13 = (uVar11 & -param_2[0x31]) + param_2[0x31];
        }
        FUN_14027aa27(param_2[0x33] + uVar6 * 0x28);
        uVar11 = uVar13;
      }
      else {
        if ((uVar5 & uVar7) == uVar11) goto LAB_14028ece6;
        if (uVar9 < 7) {
          if (uVar9 != 0) {
            iVar10 = uVar9 * uVar9;
            do {
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar9 = uVar9 + 1;
      }
      uVar13 = param_2[0x32];
    } while( true );
  }
  if (param_1 != 1) {
    LOCK();
    puVar8 = param_2 + 0xf;
    *puVar8 = *puVar8 - 1;
    UNLOCK();
    if (*puVar8 != 0) {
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
    goto LAB_14028ed33;
  }
  LOCK();
  puVar8 = param_2 + 0x31;
  *puVar8 = *puVar8 - 1;
  UNLOCK();
  if (*puVar8 != 0) {
    return;
  }
  LOCK();
  puVar8 = param_2 + 0x10;
  uVar5 = *puVar8;
  *puVar8 = *puVar8 | 1;
  UNLOCK();
  if ((uVar5 & 1) == 0) {
    uVar5 = param_2[0x10];
    uVar9 = 0;
    if ((~(uint)uVar5 & 0x3e) == 0) {
      iVar10 = 1;
      iVar12 = 0;
      uVar9 = 0;
      do {
        if (uVar9 < 7) {
          if (uVar9 != 0) {
            iVar3 = iVar12;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar9 = uVar9 + 1;
        uVar5 = param_2[0x10];
        iVar12 = iVar12 + iVar10;
        iVar10 = iVar10 + 2;
      } while ((~(uint)uVar5 & 0x3e) == 0);
    }
    uVar13 = *param_2;
    LOCK();
    lpMem_00 = (undefined8 *)param_2[1];
    param_2[1] = 0;
    UNLOCK();
    uVar11 = uVar13 >> 1;
    if (lpMem_00 == (undefined8 *)0x0 && uVar11 != uVar5 >> 1) {
      iVar12 = uVar9 * uVar9;
      iVar10 = uVar9 * 2 + 1;
      do {
        if (uVar9 < 7) {
          if (uVar9 != 0) {
            iVar3 = iVar12;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        LOCK();
        lpMem_00 = (undefined8 *)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar9 = uVar9 + 1;
        iVar12 = iVar12 + iVar10;
        iVar10 = iVar10 + 2;
      } while (lpMem_00 == (undefined8 *)0x0);
    }
    while (uVar11 != uVar5 >> 1) {
      uVar11 = (ulonglong)((uint)uVar11 & 0x1f);
      if (uVar11 == 0x1f) {
        FUN_140247965(lpMem_00);
        puVar1 = (undefined8 *)*lpMem_00;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,lpMem_00);
        lpMem_00 = puVar1;
      }
      else {
        FUN_140268fb1(lpMem_00 + uVar11 * 5 + 1);
        FUN_14027aa27(lpMem_00 + uVar11 * 5 + 1);
      }
      uVar13 = uVar13 + 2;
      uVar11 = uVar13 >> 1;
    }
    if (lpMem_00 != (undefined8 *)0x0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem_00);
    }
    *param_2 = uVar13 & 0xfffffffffffffffe;
  }
  LOCK();
  uVar5 = param_2[0x32];
  *(char *)(param_2 + 0x32) = '\x01';
  UNLOCK();
  if ((char)uVar5 == '\0') {
    return;
  }
  FUN_1403a3017(param_2);
  puVar8 = param_2 + 0x21;
LAB_14028ed2a:
  FUN_140024460(puVar8);
  param_2 = (ulonglong *)param_2[-1];
LAB_14028ed33:
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014028ed51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,param_2);
  return;
LAB_14028ece6:
  LOCK();
  uVar5 = param_2[0x42];
  *(char *)(param_2 + 0x42) = '\x01';
  UNLOCK();
  if ((char)uVar5 == '\0') {
    return;
  }
  if (param_2[0x34] != 0) {
    lpMem = (LPVOID)param_2[0x33];
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,lpMem);
  }
  FUN_140024460(param_2 + 0x21);
  puVar8 = param_2 + 0x29;
  goto LAB_14028ed2a;
}


