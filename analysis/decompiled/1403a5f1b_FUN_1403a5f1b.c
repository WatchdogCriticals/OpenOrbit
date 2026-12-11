// FUN_1403a5f1b @ 1403a5f1b size=374

void FUN_1403a5f1b(longlong *param_1,uint param_2)

{
  ulonglong *puVar1;
  char cVar2;
  ulonglong uVar3;
  longlong *plVar4;
  LPVOID lpMem;
  longlong lVar5;
  HANDLE pvVar6;
  LPVOID lpMem_00;
  bool bVar7;
  
  plVar4 = (longlong *)param_1[2];
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
    FUN_14038429b();
  }
  lpMem_00 = (LPVOID)param_1[1];
  if (*param_1 == 0) {
    LOCK();
    plVar4 = (longlong *)((longlong)lpMem_00 + 0x200);
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 != 0) {
      return;
    }
    FUN_1403b08e1(lpMem_00);
    LOCK();
    cVar2 = *(char *)((longlong)lpMem_00 + 0x210);
    *(char *)((longlong)lpMem_00 + 0x210) = '\x01';
    UNLOCK();
    if (cVar2 == '\0') {
      return;
    }
    FUN_1403a53f5(lpMem_00);
    if (*(longlong *)((longlong)lpMem_00 + 0x1a0) != 0) {
      lpMem = *(LPVOID *)((longlong)lpMem_00 + 0x198);
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,lpMem);
    }
    FUN_140024460((longlong)lpMem_00 + 0x108);
    lVar5 = (longlong)lpMem_00 + 0x148;
  }
  else {
    if ((int)*param_1 != 1) {
      LOCK();
      plVar4 = (longlong *)((longlong)lpMem_00 + 0x70);
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 != 0) {
        return;
      }
      FUN_1403b089f(lpMem_00);
      LOCK();
      cVar2 = *(char *)((longlong)lpMem_00 + 0x80);
      *(char *)((longlong)lpMem_00 + 0x80) = '\x01';
      UNLOCK();
      if (cVar2 == '\0') {
        return;
      }
      FUN_140024460((longlong)lpMem_00 + 8);
      FUN_140024460((longlong)lpMem_00 + 0x38);
      goto LAB_1403a606d;
    }
    LOCK();
    plVar4 = (longlong *)((longlong)lpMem_00 + 0x180);
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 != 0) {
      return;
    }
    LOCK();
    puVar1 = (ulonglong *)((longlong)lpMem_00 + 0x80);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 | 1;
    UNLOCK();
    if ((uVar3 & 1) == 0) {
      lVar5 = FUN_14038501b((longlong)lpMem_00 + 0x100);
      FUN_1403a3dc6(lVar5 + 8);
      if (*(longlong *)(lVar5 + 0x18) == 0) {
        bVar7 = *(longlong *)(lVar5 + 0x30) == 0;
      }
      else {
        bVar7 = false;
      }
      LOCK();
      *(bool *)((longlong)lpMem_00 + 0x138) = bVar7;
      UNLOCK();
      FUN_1400246e3(lVar5,param_2 & 0xffffff01);
    }
    LOCK();
    cVar2 = *(char *)((longlong)lpMem_00 + 400);
    *(char *)((longlong)lpMem_00 + 400) = '\x01';
    UNLOCK();
    if (cVar2 == '\0') {
      return;
    }
    FUN_1403a52ce(lpMem_00);
    lVar5 = (longlong)lpMem_00 + 0x108;
  }
  FUN_140024460(lVar5);
  lpMem_00 = *(LPVOID *)((longlong)lpMem_00 + -8);
LAB_1403a606d:
  pvVar6 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a6082. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar6,0,lpMem_00);
  return;
}


