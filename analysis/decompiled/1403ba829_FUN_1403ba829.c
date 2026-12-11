// FUN_1403ba829 @ 1403ba829 size=151

void FUN_1403ba829(LPVOID param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  HANDLE hHeap;
  longlong lVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)((longlong)param_1 + 0x20);
  lVar3 = *(longlong *)((longlong)param_1 + 0x28);
  if (lVar3 != 0) {
    do {
      puVar2 = (undefined8 *)puVar4[1];
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)(*puVar4);
      }
      if (puVar2[1] != 0) {
        FUN_140006e1f(*puVar4,puVar2[2]);
      }
      puVar4 = puVar4 + 2;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    puVar4 = *(undefined8 **)((longlong)param_1 + 0x20);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x18),puVar4,8,0x10);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ba8af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


