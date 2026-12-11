// FUN_1403fd878 @ 1403fd878 size=360

void FUN_1403fd878(longlong param_1,LPVOID param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  char cVar3;
  ulonglong uVar4;
  LPVOID lpMem;
  HANDLE pvVar5;
  longlong lVar6;
  undefined8 unaff_RBX;
  bool bVar7;
  undefined1 local_30 [8];
  longlong local_28;
  undefined1 local_20;
  
  if (param_1 == 0) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_2 + 0x200);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 != 0) {
      return;
    }
    FUN_1403fb72a(param_2);
    LOCK();
    cVar3 = *(char *)((longlong)param_2 + 0x210);
    *(char *)((longlong)param_2 + 0x210) = '\x01';
    UNLOCK();
    if (cVar3 == '\0') {
      return;
    }
    FUN_1403fb7f9(param_2);
    if (*(longlong *)((longlong)param_2 + 0x1a0) != 0) {
      lpMem = *(LPVOID *)((longlong)param_2 + 0x198);
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,lpMem);
    }
    FUN_140024460((longlong)param_2 + 0x108);
    lVar6 = (longlong)param_2 + 0x148;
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
      FUN_1403fb6e1(param_2);
      LOCK();
      cVar3 = *(char *)((longlong)param_2 + 0x80);
      *(char *)((longlong)param_2 + 0x80) = '\x01';
      UNLOCK();
      if (cVar3 == '\0') {
        return;
      }
      FUN_140024460((longlong)param_2 + 8);
      FUN_140024460((longlong)param_2 + 0x38);
      goto LAB_1403fd9bc;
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
      FUN_140193de0(local_30,(longlong)param_2 + 0x100);
      FUN_1403a3dc6(local_28 + 8);
      if (*(longlong *)(local_28 + 0x18) == 0) {
        bVar7 = *(longlong *)(local_28 + 0x30) == 0;
      }
      else {
        bVar7 = false;
      }
      LOCK();
      *(bool *)((longlong)param_2 + 0x138) = bVar7;
      UNLOCK();
      FUN_1400246e3(local_28,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_20) & 0xffffffff);
    }
    LOCK();
    cVar3 = *(char *)((longlong)param_2 + 400);
    *(char *)((longlong)param_2 + 400) = '\x01';
    UNLOCK();
    if (cVar3 == '\0') {
      return;
    }
    FUN_1403fb61d(param_2);
    lVar6 = (longlong)param_2 + 0x108;
  }
  FUN_140024460(lVar6);
  param_2 = *(LPVOID *)((longlong)param_2 + -8);
LAB_1403fd9bc:
  pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403fd9d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar5,0,param_2);
  return;
}


