// FUN_1403e2a2b @ 1403e2a2b size=84

void FUN_1403e2a2b(undefined8 *param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  if (param_1[1] != 0) {
    pvVar1 = (LPVOID)*param_1;
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  if (param_1[3] == 0) {
    return;
  }
  pvVar1 = (LPVOID)param_1[2];
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403e2a71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,pvVar1);
  return;
}


