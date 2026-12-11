// FUN_140363c00 @ 140363c00 size=189

void FUN_140363c00(undefined8 *param_1)

{
  LPVOID lpMem;
  undefined8 *puVar1;
  longlong *plVar2;
  HANDLE pvVar3;
  LPVOID lpMem_00;
  
  lpMem = (LPVOID)*param_1;
  lpMem_00 = *(LPVOID *)((longlong)lpMem + 0x10);
  puVar1 = *(undefined8 **)((longlong)lpMem + 0x18);
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(lpMem_00);
  }
  if (puVar1[1] != 0) {
    if (0x10 < *(uint *)(puVar1 + 2)) {
      lpMem_00 = *(LPVOID *)((longlong)lpMem_00 + -8);
    }
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,lpMem_00);
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x20);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_140363c00((longlong)lpMem + 0x20);
    }
  }
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar2 = (longlong *)((longlong)lpMem + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140363cae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,lpMem);
      return;
    }
  }
  return;
}


