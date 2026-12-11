// FUN_1403b834f @ 1403b834f size=157

void FUN_1403b834f(LPVOID param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  HANDLE hHeap;
  
  lVar2 = *(longlong *)((longlong)param_1 + 0x20);
  if (lVar2 != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 0x28) + 0x28))(lVar2);
  }
  puVar3 = *(undefined8 **)((longlong)param_1 + 0x18);
  if ((code *)*puVar3 != (code *)0x0) {
    (*(code *)*puVar3)(*(undefined8 *)((longlong)param_1 + 0x10));
  }
  if (puVar3[1] != 0) {
    FUN_140006e1f(*(undefined8 *)((longlong)param_1 + 0x10),puVar3[2]);
  }
  if (lVar2 != 0) {
    puVar3 = *(undefined8 **)((longlong)param_1 + 0x28);
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b83dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


