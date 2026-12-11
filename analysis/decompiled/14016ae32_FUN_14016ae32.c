// FUN_14016ae32 @ 14016ae32 size=984

void FUN_14016ae32(longlong param_1,ulonglong *param_2)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  undefined8 unaff_RBP;
  LPVOID pvVar12;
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
    puVar8 = param_2 + 0x41;
    *puVar8 = *puVar8 - 1;
    UNLOCK();
    if (*puVar8 != 0) {
      return;
    }
    uVar5 = param_2[0x10];
    do {
      LOCK();
      uVar15 = param_2[0x10];
      bVar16 = uVar5 == uVar15;
      if (bVar16) {
        param_2[0x10] = uVar5 | param_2[0x32];
      }
      else {
        uVar5 = uVar15;
      }
      UNLOCK();
    } while (!bVar16);
    uVar15 = param_2[0x32];
    if ((uVar15 & uVar5) == 0) {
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
      uVar15 = param_2[0x32];
    }
    uVar13 = *param_2;
    uVar7 = ~uVar15;
    uVar10 = 0;
    do {
      uVar6 = uVar15 - 1 & uVar13;
      lVar9 = uVar6 * 0x20;
      uVar15 = *(ulonglong *)(param_2[0x33] + lVar9);
      if (uVar13 + 1 == uVar15) {
        if (param_2[0x30] <= uVar6 + 1) {
          uVar15 = (uVar13 & -param_2[0x31]) + param_2[0x31];
        }
        lVar9 = param_2[0x33] + lVar9;
        if (*(int *)(lVar9 + 8) != -1) {
          FUN_14006893d(lVar9 + 8);
        }
        uVar13 = uVar15;
      }
      else {
        if ((uVar5 & uVar7) == uVar13) goto LAB_14016b14c;
        if (uVar10 < 7) {
          if (uVar10 != 0) {
            iVar11 = uVar10 * uVar10;
            do {
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar10 = uVar10 + 1;
      }
      uVar15 = param_2[0x32];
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
    goto LAB_14016b199;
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
    uVar10 = 0;
    if ((~(uint)uVar5 & 0x3e) == 0) {
      iVar11 = 1;
      iVar14 = 0;
      uVar10 = 0;
      do {
        if (uVar10 < 7) {
          if (uVar10 != 0) {
            iVar3 = iVar14;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar10 = uVar10 + 1;
        uVar5 = param_2[0x10];
        iVar14 = iVar14 + iVar11;
        iVar11 = iVar11 + 2;
      } while ((~(uint)uVar5 & 0x3e) == 0);
    }
    uVar15 = *param_2;
    LOCK();
    pvVar12 = (LPVOID)param_2[1];
    param_2[1] = 0;
    UNLOCK();
    uVar13 = uVar15 >> 1;
    if (pvVar12 == (LPVOID)0x0 && uVar13 != uVar5 >> 1) {
      iVar14 = uVar10 * uVar10;
      iVar11 = uVar10 * 2 + 1;
      do {
        if (uVar10 < 7) {
          if (uVar10 != 0) {
            iVar3 = iVar14;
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
        uVar10 = uVar10 + 1;
        iVar14 = iVar14 + iVar11;
        iVar11 = iVar11 + 2;
      } while (pvVar12 == (LPVOID)0x0);
    }
    while (uVar13 != uVar5 >> 1) {
      uVar10 = (uint)uVar13 & 0x1f;
      if (uVar10 == 0x1f) {
        FUN_14016b25f(pvVar12);
        pvVar1 = *(LPVOID *)((longlong)pvVar12 + 0x3e0);
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar12);
        pvVar12 = pvVar1;
      }
      else {
        uVar13 = (ulonglong)(uVar10 << 5);
        lVar9 = (longlong)pvVar12 + uVar13;
        FUN_14016b20a(lVar9);
        if (*(int *)((longlong)pvVar12 + uVar13) != -1) {
          FUN_14006893d(lVar9);
        }
      }
      uVar15 = uVar15 + 2;
      uVar13 = uVar15 >> 1;
    }
    if (pvVar12 != (LPVOID)0x0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar12);
    }
    *param_2 = uVar15 & 0xfffffffffffffffe;
  }
  LOCK();
  uVar5 = param_2[0x32];
  *(char *)(param_2 + 0x32) = '\x01';
  UNLOCK();
  if ((char)uVar5 == '\0') {
    return;
  }
  FUN_1403a2557(param_2);
  puVar8 = param_2 + 0x21;
LAB_14016b190:
  FUN_140024460(puVar8);
  param_2 = (ulonglong *)param_2[-1];
LAB_14016b199:
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014016b1b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,param_2);
  return;
LAB_14016b14c:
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
  goto LAB_14016b190;
}


