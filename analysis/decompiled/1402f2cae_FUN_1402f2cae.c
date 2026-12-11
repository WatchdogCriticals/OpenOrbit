// FUN_1402f2cae @ 1402f2cae size=115

void FUN_1402f2cae(undefined8 *param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  if (param_1[1] != 0) {
    pvVar1 = (LPVOID)*param_1;
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if (param_1[6] != 0) {
    pvVar1 = (LPVOID)param_1[5];
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if (param_1[8] == 0) {
    return;
  }
  pvVar1 = (LPVOID)param_1[7];
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402f2d13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,pvVar1);
  return;
}


