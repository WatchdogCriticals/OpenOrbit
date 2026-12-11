// FUN_14020a8da @ 14020a8da size=61

void FUN_14020a8da(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c((longlong)param_1 + 0x28);
  if (iVar1 == 0) {
    FUN_14020a917(param_1);
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014020a910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,param_1);
    return;
  }
  return;
}


