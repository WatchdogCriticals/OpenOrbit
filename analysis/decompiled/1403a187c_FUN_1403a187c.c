// FUN_1403a187c @ 1403a187c size=807

void FUN_1403a187c(longlong param_1,ulonglong *param_2)

{
  LPVOID pvVar1;
  code *pcVar2;
  ulonglong uVar3;
  HANDLE pvVar4;
  uint uVar5;
  ulonglong *puVar6;
  undefined8 unaff_RBX;
  undefined7 uVar8;
  ulonglong uVar7;
  LPVOID pvVar9;
  undefined **ppuVar10;
  bool bVar11;
  undefined **ppuVar12;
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
    uVar3 = param_2[0x10];
    do {
      LOCK();
      uVar7 = param_2[0x10];
      bVar11 = uVar3 == uVar7;
      if (bVar11) {
        param_2[0x10] = uVar3 | param_2[0x32];
      }
      else {
        uVar3 = uVar7;
      }
      UNLOCK();
    } while (!bVar11);
    if ((param_2[0x32] & uVar3) == 0) {
      FUN_140193de0(local_60,param_2 + 0x28);
      if (local_60[0] == 1) {
LAB_1403a1b68:
        local_48 = local_58;
        local_40 = local_50;
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8;
        ppuVar10 = &PTR_LAB_1405602c0;
LAB_1403a1b97:
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,ppuVar10,ppuVar12
                     );
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_140068a09(local_58 + 8);
      if (*(longlong *)(local_58 + 0x18) == 0) {
        bVar11 = *(longlong *)(local_58 + 0x30) == 0;
      }
      else {
        bVar11 = false;
      }
      LOCK();
      *(bool *)(param_2 + 0x2f) = bVar11;
      UNLOCK();
      FUN_1400246e3(local_58,CONCAT71(uVar8,local_50) & 0xffffffff);
    }
    LOCK();
    uVar3 = param_2[0x42];
    *(char *)(param_2 + 0x42) = '\x01';
    UNLOCK();
    if ((char)uVar3 == '\0') {
      return;
    }
    if (param_2[0x34] != 0) {
      pvVar9 = (LPVOID)param_2[0x33];
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar9);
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
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576088;
        ppuVar10 = &PTR_LAB_1405602a0;
        goto LAB_1403a1b97;
      }
      if (*(char *)(local_58 + 0x68) == '\0') {
        *(undefined1 *)(local_58 + 0x68) = 1;
        FUN_140068a09(local_58 + 8);
        FUN_140068a09(local_58 + 0x38);
      }
      FUN_1400246e3(local_58,CONCAT71(uVar8,local_50) & 0xffffffff);
      LOCK();
      uVar3 = param_2[0x10];
      *(char *)(param_2 + 0x10) = '\x01';
      UNLOCK();
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_140024460(param_2 + 1);
      FUN_140024460(param_2 + 7);
      goto LAB_1403a1b03;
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
    uVar3 = *puVar6;
    *puVar6 = *puVar6 | 1;
    UNLOCK();
    if ((uVar3 & 1) == 0) {
      FUN_140193de0(local_60,param_2 + 0x20);
      if (local_60[0] == 1) goto LAB_1403a1b68;
      FUN_140068a09(local_58 + 8);
      if (*(longlong *)(local_58 + 0x18) == 0) {
        bVar11 = *(longlong *)(local_58 + 0x30) == 0;
      }
      else {
        bVar11 = false;
      }
      LOCK();
      *(bool *)(param_2 + 0x27) = bVar11;
      UNLOCK();
      FUN_1400246e3(local_58,CONCAT71(uVar8,local_50) & 0xffffffff);
    }
    LOCK();
    uVar3 = param_2[0x32];
    *(char *)(param_2 + 0x32) = '\x01';
    UNLOCK();
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = param_2[0x10];
    pvVar9 = (LPVOID)param_2[1];
    for (uVar7 = *param_2 & 0xfffffffffffffffe; uVar7 != (uVar3 & 0xfffffffffffffffe);
        uVar7 = uVar7 + 2) {
      uVar5 = (uint)(uVar7 >> 1) & 0x1f;
      if (uVar5 == 0x1f) {
        pvVar1 = *(LPVOID *)((longlong)pvVar9 + 0x3e0);
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar9);
        pvVar9 = pvVar1;
      }
      else {
        FUN_1403a1ba3((ulonglong)(uVar5 << 5) + (longlong)pvVar9);
      }
    }
    if (pvVar9 != (LPVOID)0x0) {
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar9);
    }
    puVar6 = param_2 + 0x21;
  }
  FUN_140024460(puVar6);
  param_2 = (ulonglong *)param_2[-1];
LAB_1403a1b03:
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a1b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,param_2);
  return;
}


