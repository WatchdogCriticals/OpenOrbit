// FUN_140369ad0 @ 140369ad0 size=98

void FUN_140369ad0(int *param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  if (0 < *(longlong *)(param_1 + 8)) {
    pvVar1 = *(LPVOID *)(param_1 + 10);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if ((*param_1 == 2) || (*(longlong *)(param_1 + 2) == 0)) {
    return;
  }
  pvVar1 = *(LPVOID *)(param_1 + 4);
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140369b23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,pvVar1);
  return;
}


