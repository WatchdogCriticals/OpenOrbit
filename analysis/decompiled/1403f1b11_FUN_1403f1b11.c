// FUN_1403f1b11 @ 1403f1b11 size=376

void FUN_1403f1b11(longlong param_1)

{
  LPVOID pvVar1;
  longlong *plVar2;
  HANDLE pvVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  if (*(longlong *)(param_1 + 0x3c8) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x3c8),*(undefined8 *)(param_1 + 0x3d0),1,1);
  }
  lVar4 = *(longlong *)(param_1 + 0x1c8);
  if (lVar4 != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x1c0);
    puVar5 = (undefined8 *)((longlong)pvVar1 + 8);
    do {
      plVar2 = (longlong *)puVar5[-1];
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1403f24c8(puVar5[-1]);
      }
      plVar2 = (longlong *)*puVar5;
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1403f2518(*puVar5);
      }
      puVar5 = puVar5 + 2;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  if (*(longlong *)(param_1 + 0x1f8) != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x1f0);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x188),*(undefined8 *)(param_1 + 400),8,8);
  FUN_1403f1c89(param_1 + 0x1a8);
  FUN_1403f1cd6(param_1 + 0x228);
  if (*(longlong *)(param_1 + 0x1d8) != 0) {
    pvVar1 = *(LPVOID *)(*(longlong *)(param_1 + 0x1d0) + -8);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  FUN_1403f1d49(param_1 + 800);
  plVar2 = *(longlong **)(param_1 + 0x3c0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403f1e00(*(undefined8 *)(param_1 + 0x3c0));
  }
  FUN_1403f1ff2(param_1 + 0x300);
  if (param_1 != -1) {
    LOCK();
    plVar2 = (longlong *)(param_1 + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      pvVar1 = *(LPVOID *)(param_1 + -8);
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f1c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,pvVar1);
      return;
    }
  }
  return;
}


