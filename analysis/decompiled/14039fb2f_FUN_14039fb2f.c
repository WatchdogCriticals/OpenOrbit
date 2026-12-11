// FUN_14039fb2f @ 14039fb2f size=820

void FUN_14039fb2f(longlong param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  LPVOID lpMem;
  code *pcVar2;
  uint uVar3;
  ulonglong uVar4;
  HANDLE pvVar5;
  ulonglong *puVar6;
  undefined8 unaff_RBX;
  undefined7 uVar8;
  ulonglong uVar7;
  undefined8 *lpMem_00;
  undefined **ppuVar9;
  bool bVar10;
  undefined **ppuVar11;
  int local_60 [2];
  longlong local_58;
  undefined1 local_50;
  longlong local_48;
  undefined1 local_40;
  
  uVar8 = (undefined7)((ulonglong)unaff_RBX >> 8);
  if (param_1 == 0) {
    LOCK();
    puVar6 = param_2 + 0x40;
    *puVar6 = *puVar6 - 1;
    UNLOCK();
    if (*puVar6 != 0) {
      return;
    }
    uVar4 = param_2[0x10];
    do {
      LOCK();
      uVar7 = param_2[0x10];
      bVar10 = uVar4 == uVar7;
      if (bVar10) {
        param_2[0x10] = uVar4 | param_2[0x32];
      }
      else {
        uVar4 = uVar7;
      }
      UNLOCK();
    } while (!bVar10);
    if ((param_2[0x32] & uVar4) == 0) {
      FUN_140193de0(local_60,param_2 + 0x28);
      if (local_60[0] == 1) {
LAB_14039fe28:
        local_48 = local_58;
        local_40 = local_50;
        ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8;
        ppuVar9 = &PTR_LAB_1405602c0;
LAB_14039fe57:
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,ppuVar9,ppuVar11)
        ;
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_140068a09(local_58 + 8);
      if (*(longlong *)(local_58 + 0x18) == 0) {
        bVar10 = *(longlong *)(local_58 + 0x30) == 0;
      }
      else {
        bVar10 = false;
      }
      LOCK();
      *(bool *)(param_2 + 0x2f) = bVar10;
      UNLOCK();
      FUN_1400246e3(local_58,CONCAT71(uVar8,local_50) & 0xffffffff);
    }
    LOCK();
    uVar4 = param_2[0x42];
    *(char *)(param_2 + 0x42) = '\x01';
    UNLOCK();
    if ((char)uVar4 == '\0') {
      return;
    }
    if (param_2[0x34] != 0) {
      lpMem = (LPVOID)param_2[0x33];
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,lpMem);
    }
    FUN_140024460(param_2 + 0x21);
    puVar6 = param_2 + 0x29;
  }
  else {
    if (param_1 != 1) {
      LOCK();
      puVar6 = param_2 + 0xe;
      *puVar6 = *puVar6 - 1;
      UNLOCK();
      if (*puVar6 != 0) {
        return;
      }
      FUN_140193de0(local_60,param_2);
      if (local_60[0] == 1) {
        local_48 = local_58;
        local_40 = local_50;
        ppuVar11 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576088;
        ppuVar9 = &PTR_LAB_1405602a0;
        goto LAB_14039fe57;
      }
      if (*(char *)(local_58 + 0x68) == '\0') {
        *(undefined1 *)(local_58 + 0x68) = 1;
        FUN_140068a09(local_58 + 8);
        FUN_140068a09(local_58 + 0x38);
      }
      FUN_1400246e3(local_58,CONCAT71(uVar8,local_50) & 0xffffffff);
      LOCK();
      uVar4 = param_2[0x10];
      *(char *)(param_2 + 0x10) = '\x01';
      UNLOCK();
      if ((char)uVar4 == '\0') {
        return;
      }
      FUN_140024460(param_2 + 1);
      FUN_140024460(param_2 + 7);
      goto LAB_14039fdc3;
    }
    LOCK();
    puVar6 = param_2 + 0x30;
    *puVar6 = *puVar6 - 1;
    UNLOCK();
    if (*puVar6 != 0) {
      return;
    }
    LOCK();
    puVar6 = param_2 + 0x10;
    uVar4 = *puVar6;
    *puVar6 = *puVar6 | 1;
    UNLOCK();
    if ((uVar4 & 1) == 0) {
      FUN_140193de0(local_60,param_2 + 0x20);
      if (local_60[0] == 1) goto LAB_14039fe28;
      FUN_140068a09(local_58 + 8);
      if (*(longlong *)(local_58 + 0x18) == 0) {
        bVar10 = *(longlong *)(local_58 + 0x30) == 0;
      }
      else {
        bVar10 = false;
      }
      LOCK();
      *(bool *)(param_2 + 0x27) = bVar10;
      UNLOCK();
      FUN_1400246e3(local_58,CONCAT71(uVar8,local_50) & 0xffffffff);
    }
    LOCK();
    uVar4 = param_2[0x32];
    *(char *)(param_2 + 0x32) = '\x01';
    UNLOCK();
    if ((char)uVar4 == '\0') {
      return;
    }
    uVar4 = param_2[0x10];
    lpMem_00 = (undefined8 *)param_2[1];
    for (uVar7 = *param_2 & 0xfffffffffffffffe; uVar7 != (uVar4 & 0xfffffffffffffffe);
        uVar7 = uVar7 + 2) {
      uVar3 = (uint)(uVar7 >> 1) & 0x1f;
      if (uVar3 == 0x1f) {
        puVar1 = (undefined8 *)*lpMem_00;
        pvVar5 = GetProcessHeap();
        HeapFree(pvVar5,0,lpMem_00);
        lpMem_00 = puVar1;
      }
      else if (*(int *)(lpMem_00 + (ulonglong)uVar3 * 7 + 1) == 2) {
        FUN_14006893d(lpMem_00 + (ulonglong)uVar3 * 7 + 2);
      }
    }
    if (lpMem_00 != (undefined8 *)0x0) {
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,lpMem_00);
    }
    puVar6 = param_2 + 0x21;
  }
  FUN_140024460(puVar6);
  param_2 = (ulonglong *)param_2[-1];
LAB_14039fdc3:
  pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014039fde0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar5,0,param_2);
  return;
}


