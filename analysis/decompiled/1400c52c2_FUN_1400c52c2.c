// FUN_1400c52c2 @ 1400c52c2 size=137

void FUN_1400c52c2(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  LPVOID lpMem;
  HANDLE hHeap;
  
  plVar1 = *(longlong **)(param_1 + 0x20);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  if (((*(int *)(param_1 + 0x38) == 1) && (*(longlong *)(param_1 + 0x40) != 0)) &&
     (lVar2 = *(longlong *)(param_1 + 0x48), lVar2 != 0)) {
    puVar3 = *(undefined8 **)(param_1 + 0x50);
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
    }
  }
  FUN_1400a8643(param_1 + 0x58);
  lpMem = *(LPVOID *)(param_1 + -8);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400c5344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


