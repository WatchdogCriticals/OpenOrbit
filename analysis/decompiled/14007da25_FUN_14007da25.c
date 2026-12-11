// FUN_14007da25 @ 14007da25 size=957

void FUN_14007da25(longlong param_1,ulonglong *param_2)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  undefined8 unaff_RBP;
  LPVOID pvVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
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
      uVar14 = param_2[0x10];
      bVar15 = uVar5 == uVar14;
      if (bVar15) {
        param_2[0x10] = uVar5 | param_2[0x32];
      }
      else {
        uVar5 = uVar14;
      }
      UNLOCK();
    } while (!bVar15);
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
        bVar15 = *(longlong *)(local_60 + 0x30) == 0;
      }
      else {
        bVar15 = false;
      }
      LOCK();
      *(bool *)(param_2 + 0x27) = bVar15;
      UNLOCK();
      FUN_1400246e3(local_60,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_58) & 0xffffffff);
      uVar14 = param_2[0x32];
    }
    uVar10 = *param_2;
    uVar7 = ~uVar14;
    uVar13 = 0;
    do {
      uVar6 = uVar14 - 1 & uVar10;
      uVar14 = *(ulonglong *)(param_2[0x33] + uVar6 * 0x10);
      if (uVar10 + 1 == uVar14) {
        if (uVar6 + 1 < param_2[0x30]) {
          uVar10 = uVar14;
        }
        else {
          uVar10 = (uVar10 & -param_2[0x31]) + param_2[0x31];
        }
      }
      else {
        if ((uVar5 & uVar7) == uVar10) goto LAB_14007dd24;
        if (uVar13 < 7) {
          if (uVar13 != 0) {
            iVar9 = uVar13 * uVar13;
            do {
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar13 = uVar13 + 1;
      }
      uVar14 = param_2[0x32];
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
    goto LAB_14007dd71;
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
    uVar13 = 0;
    if ((~(uint)uVar5 & 0x3e) == 0) {
      iVar9 = 1;
      iVar11 = 0;
      uVar13 = 0;
      do {
        if (uVar13 < 7) {
          if (uVar13 != 0) {
            iVar3 = iVar11;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar13 = uVar13 + 1;
        uVar5 = param_2[0x10];
        iVar11 = iVar11 + iVar9;
        iVar9 = iVar9 + 2;
      } while ((~(uint)uVar5 & 0x3e) == 0);
    }
    uVar14 = *param_2;
    LOCK();
    pvVar12 = (LPVOID)param_2[1];
    param_2[1] = 0;
    UNLOCK();
    uVar10 = uVar14 >> 1;
    if (pvVar12 == (LPVOID)0x0 && uVar10 != uVar5 >> 1) {
      iVar11 = uVar13 * uVar13;
      iVar9 = uVar13 * 2 + 1;
      do {
        if (uVar13 < 7) {
          if (uVar13 != 0) {
            iVar3 = iVar11;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        LOCK();
        pvVar12 = (LPVOID)param_2[1];
        param_2[1] = 0;
        UNLOCK();
        uVar13 = uVar13 + 1;
        iVar11 = iVar11 + iVar9;
        iVar9 = iVar9 + 2;
      } while (pvVar12 == (LPVOID)0x0);
    }
    while (uVar10 != uVar5 >> 1) {
      uVar13 = (uint)uVar10 & 0x1f;
      if (uVar13 == 0x1f) {
        FUN_14010427e(pvVar12);
        pvVar1 = *(LPVOID *)((longlong)pvVar12 + 0x1f0);
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar12);
        pvVar12 = pvVar1;
      }
      else {
        FUN_14007cc5a((ulonglong)(uVar13 << 4) + (longlong)pvVar12);
      }
      uVar14 = uVar14 + 2;
      uVar10 = uVar14 >> 1;
    }
    if (pvVar12 != (LPVOID)0x0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar12);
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
  FUN_1403a90fe(param_2);
  puVar8 = param_2 + 0x21;
LAB_14007dd68:
  FUN_140024460(puVar8);
  param_2 = (ulonglong *)param_2[-1];
LAB_14007dd71:
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014007dd8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,param_2);
  return;
LAB_14007dd24:
  LOCK();
  uVar5 = param_2[0x42];
  *(char *)(param_2 + 0x42) = '\x01';
  UNLOCK();
  if ((char)uVar5 == '\0') {
    return;
  }
  if (param_2[0x34] != 0) {
    pvVar12 = (LPVOID)param_2[0x33];
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,pvVar12);
  }
  FUN_140024460(param_2 + 0x21);
  puVar8 = param_2 + 0x29;
  goto LAB_14007dd68;
}


