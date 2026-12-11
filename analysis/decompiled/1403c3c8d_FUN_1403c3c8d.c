// FUN_1403c3c8d @ 1403c3c8d size=112

void FUN_1403c3c8d(longlong *param_1)

{
  LPVOID lpMem;
  ulonglong uVar1;
  HANDLE pvVar2;
  
  if (*param_1 == 1) {
    uVar1 = param_1[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*param_1 == 0) && (param_1[2] != 0)) {
    lpMem = (LPVOID)param_1[1];
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,lpMem);
  }
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403c3cf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,param_1);
  return;
}


