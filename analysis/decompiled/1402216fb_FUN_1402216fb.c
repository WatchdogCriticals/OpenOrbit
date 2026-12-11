// FUN_1402216fb @ 1402216fb size=101

void FUN_1402216fb(longlong param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  if (*(longlong *)(param_1 + 0x1a0) != 0) {
    pvVar1 = *(LPVOID *)(param_1 + 0x198);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  FUN_140024460(param_1 + 0x108);
  FUN_140024460(param_1 + 0x148);
  pvVar1 = *(LPVOID *)(param_1 + -8);
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140221759. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,pvVar1);
  return;
}


