// FUN_140326b44 @ 140326b44 size=402

void FUN_140326b44(LPVOID param_1)

{
  longlong *plVar1;
  LPVOID pvVar2;
  HANDLE pvVar3;
  
  if (*(longlong *)((longlong)param_1 + 0x18) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0x10);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0x40) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0x38);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0x50) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0x48);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0x60) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0x58);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0x88) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0x80);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0x98) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0x90);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0xa8) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0xa0);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0xb8) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0xb0);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0xe0) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0xd8);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (*(longlong *)((longlong)param_1 + 0xf8) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0xf0);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140326cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,param_1);
      return;
    }
  }
  return;
}


