// FUN_14036b670 @ 14036b670 size=92

void FUN_14036b670(longlong *param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  if (*param_1 != 0) {
    pvVar1 = (LPVOID)param_1[1];
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if (param_1[4] == 0) {
    return;
  }
  pvVar1 = (LPVOID)param_1[5];
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014036b6bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,pvVar1);
  return;
}


