// FUN_14007f91f @ 14007f91f size=99

void FUN_14007f91f(LPVOID param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  HANDLE hHeap;
  
  uVar2 = *(undefined8 *)((longlong)param_1 + 0x10);
  puVar3 = *(undefined8 **)((longlong)param_1 + 0x18);
  if ((code *)*puVar3 != (code *)0x0) {
    (*(code *)*puVar3)(uVar2);
  }
  if (puVar3[1] != 0) {
    FUN_140006e1f(uVar2,puVar3[2]);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014007f973. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


