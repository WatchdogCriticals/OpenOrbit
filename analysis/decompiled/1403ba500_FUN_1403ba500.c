// FUN_1403ba500 @ 1403ba500 size=353

void FUN_1403ba500(longlong param_1,LPVOID param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  HANDLE pvVar6;
  LPVOID pvVar7;
  bool bVar8;
  
  if (param_1 == 0) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_2 + 0x200);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 != 0) {
      return;
    }
    FUN_1403b08e1(param_2);
    LOCK();
    cVar3 = *(char *)((longlong)param_2 + 0x210U);
    *(char *)((longlong)param_2 + 0x210U) = '\x01';
    UNLOCK();
    if (cVar3 == '\0') {
      return;
    }
    FUN_1403b09a2(param_2);
    if (*(longlong *)((longlong)param_2 + 0x1a0) != 0) {
      pvVar7 = *(LPVOID *)((longlong)param_2 + 0x198);
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,pvVar7);
    }
    FUN_140024460((longlong)param_2 + 0x108);
    lVar5 = (longlong)param_2 + 0x148;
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
      FUN_1403b089f(param_2);
      LOCK();
      cVar3 = *(char *)((longlong)param_2 + 0x80U);
      *(char *)((longlong)param_2 + 0x80U) = '\x01';
      UNLOCK();
      if (cVar3 == '\0') {
        return;
      }
      FUN_140024460((longlong)param_2 + 8);
      FUN_140024460((longlong)param_2 + 0x38);
      goto LAB_1403ba63d;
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
    uVar4 = *puVar2;
    *puVar2 = *puVar2 | 1;
    UNLOCK();
    if ((uVar4 & 1) == 0) {
      pvVar7 = param_2;
      lVar5 = FUN_14038501b((longlong)param_2 + 0x100);
      FUN_1403a3dc6(lVar5 + 8);
      if (*(longlong *)(lVar5 + 0x18) == 0) {
        bVar8 = *(longlong *)(lVar5 + 0x30) == 0;
      }
      else {
        bVar8 = false;
      }
      LOCK();
      *(bool *)((longlong)param_2 + 0x138) = bVar8;
      UNLOCK();
      FUN_1400246e3(lVar5,(ulonglong)pvVar7 & 0xffffff01);
    }
    LOCK();
    cVar3 = *(char *)((longlong)param_2 + 400U);
    *(char *)((longlong)param_2 + 400U) = '\x01';
    UNLOCK();
    if (cVar3 == '\0') {
      return;
    }
    FUN_1403b07eb(param_2);
    lVar5 = (longlong)param_2 + 0x108;
  }
  FUN_140024460(lVar5);
  param_2 = *(LPVOID *)((longlong)param_2 - 8);
LAB_1403ba63d:
  pvVar6 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ba652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar6,0,param_2);
  return;
}


