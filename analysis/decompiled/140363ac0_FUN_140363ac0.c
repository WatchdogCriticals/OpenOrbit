// FUN_140363ac0 @ 140363ac0 size=219

void FUN_140363ac0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *lpMem;
  undefined8 *puVar2;
  longlong *plVar3;
  HANDLE pvVar4;
  LPVOID lpMem_00;
  
  lpMem = (longlong *)*param_1;
  *param_1 = 0;
  while( true ) {
    if (lpMem == (longlong *)0x0) {
      return;
    }
    LOCK();
    *lpMem = *lpMem + -1;
    UNLOCK();
    if (*lpMem != 0) break;
    lpMem_00 = (LPVOID)lpMem[2];
    puVar2 = (undefined8 *)lpMem[3];
    plVar3 = (longlong *)lpMem[4];
    if (lpMem != (longlong *)0xffffffffffffffff) {
      LOCK();
      plVar1 = lpMem + 1;
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,lpMem);
      }
    }
    if (lpMem_00 == (LPVOID)0x0) {
      return;
    }
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lpMem_00);
    }
    lpMem = plVar3;
    if (puVar2[1] != 0) {
      if (0x10 < *(uint *)(puVar2 + 2)) {
        lpMem_00 = *(LPVOID *)((longlong)lpMem_00 + -8);
      }
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem_00);
    }
  }
  return;
}


