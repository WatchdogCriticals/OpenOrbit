// FUN_1403f1a4e @ 1403f1a4e size=195

void FUN_1403f1a4e(longlong param_1)

{
  LPVOID pvVar1;
  longlong *plVar2;
  HANDLE pvVar3;
  
  if (*(longlong *)(param_1 + 0x2d0) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x2d0),*(undefined8 *)(param_1 + 0x2d8),1,1);
  }
  if (*(longlong *)(param_1 + 0x178) != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x170);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  FUN_1403f1cd6(param_1 + 0x100);
  FUN_1403f1d49(param_1 + 0x220);
  plVar2 = *(longlong **)(param_1 + 0x2c8);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403f1e00(*(undefined8 *)(param_1 + 0x2c8));
  }
  FUN_1403f1ff2(param_1 + 0x200);
  if (param_1 != -1) {
    LOCK();
    plVar2 = (longlong *)(param_1 + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      pvVar1 = *(LPVOID *)(param_1 + -8);
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f1b03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,pvVar1);
      return;
    }
  }
  return;
}


