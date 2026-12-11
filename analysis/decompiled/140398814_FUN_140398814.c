// FUN_140398814 @ 140398814 size=547

void FUN_140398814(longlong param_1,LPVOID param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  char cVar3;
  ulonglong uVar4;
  LPVOID lpMem;
  code *pcVar5;
  ulonglong uVar6;
  HANDLE pvVar7;
  longlong lVar8;
  undefined8 unaff_RBX;
  undefined7 uVar9;
  bool bVar10;
  int local_40 [2];
  longlong local_38;
  undefined1 local_30;
  longlong local_28;
  undefined1 local_20;
  
  uVar9 = (undefined7)((ulonglong)unaff_RBX >> 8);
  if (param_1 == 0) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_2 + 0x200);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 != 0) {
      return;
    }
    uVar6 = *(ulonglong *)((longlong)param_2 + 0x80);
    do {
      LOCK();
      uVar4 = *(ulonglong *)((longlong)param_2 + 0x80);
      bVar10 = uVar6 == uVar4;
      if (bVar10) {
        *(ulonglong *)((longlong)param_2 + 0x80) = uVar6 | *(ulonglong *)((longlong)param_2 + 400);
      }
      else {
        uVar6 = uVar4;
      }
      UNLOCK();
    } while (!bVar10);
    if ((*(ulonglong *)((longlong)param_2 + 400) & uVar6) == 0) {
      FUN_140193de0(local_40,(longlong)param_2 + 0x140);
      if (local_40[0] == 1) {
LAB_1403989fc:
        local_28 = local_38;
        local_20 = local_30;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,
                      &PTR_LAB_1405602c0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      FUN_140068a09(local_38 + 8);
      if (*(longlong *)(local_38 + 0x18) == 0) {
        bVar10 = *(longlong *)(local_38 + 0x30) == 0;
      }
      else {
        bVar10 = false;
      }
      LOCK();
      *(bool *)((longlong)param_2 + 0x178) = bVar10;
      UNLOCK();
      FUN_1400246e3(local_38,CONCAT71(uVar9,local_30) & 0xffffffff);
    }
    LOCK();
    cVar3 = *(char *)((longlong)param_2 + 0x210);
    *(char *)((longlong)param_2 + 0x210) = '\x01';
    UNLOCK();
    if (cVar3 == '\0') {
      return;
    }
    if (*(longlong *)((longlong)param_2 + 0x1a0) != 0) {
      lpMem = *(LPVOID *)((longlong)param_2 + 0x198);
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,lpMem);
    }
    FUN_140024460((longlong)param_2 + 0x108);
    lVar8 = (longlong)param_2 + 0x148;
  }
  else {
    if (param_1 != 1) {
      LOCK();
      plVar1 = (longlong *)((longlong)param_2 + 0x70);
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 != 0) {
        return;
      }
      FUN_1403a9073(param_2);
      LOCK();
      cVar3 = *(char *)((longlong)param_2 + 0x80);
      *(char *)((longlong)param_2 + 0x80) = '\x01';
      UNLOCK();
      if (cVar3 == '\0') {
        return;
      }
      FUN_140024460((longlong)param_2 + 8);
      FUN_140024460((longlong)param_2 + 0x38);
      goto LAB_1403989d8;
    }
    LOCK();
    plVar1 = (longlong *)((longlong)param_2 + 0x180);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 != 0) {
      return;
    }
    LOCK();
    puVar2 = (ulonglong *)((longlong)param_2 + 0x80);
    uVar6 = *puVar2;
    *puVar2 = *puVar2 | 1;
    UNLOCK();
    if ((uVar6 & 1) == 0) {
      FUN_140193de0(local_40,(longlong)param_2 + 0x100);
      if (local_40[0] == 1) goto LAB_1403989fc;
      FUN_140068a09(local_38 + 8);
      if (*(longlong *)(local_38 + 0x18) == 0) {
        bVar10 = *(longlong *)(local_38 + 0x30) == 0;
      }
      else {
        bVar10 = false;
      }
      LOCK();
      *(bool *)((longlong)param_2 + 0x138) = bVar10;
      UNLOCK();
      FUN_1400246e3(local_38,CONCAT71(uVar9,local_30) & 0xffffffff);
    }
    LOCK();
    cVar3 = *(char *)((longlong)param_2 + 400);
    *(char *)((longlong)param_2 + 400) = '\x01';
    UNLOCK();
    if (cVar3 == '\0') {
      return;
    }
    FUN_1403a7b5c(param_2);
    lVar8 = (longlong)param_2 + 0x108;
  }
  FUN_140024460(lVar8);
  param_2 = *(LPVOID *)((longlong)param_2 + -8);
LAB_1403989d8:
  pvVar7 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403989ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar7,0,param_2);
  return;
}


