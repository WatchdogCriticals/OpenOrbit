// FUN_1403b5b93 @ 1403b5b93 size=94

void FUN_1403b5b93(LPVOID param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  HANDLE hHeap;
  
  puVar2 = *(undefined8 **)((longlong)param_1 + 0x18);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(*(undefined8 *)((longlong)param_1 + 0x10));
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(*(undefined8 *)((longlong)param_1 + 0x10),puVar2[2]);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b5be3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


