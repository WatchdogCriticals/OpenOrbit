// FUN_1400302cb @ 1400302cb size=50

void FUN_1400302cb(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 == (LPVOID)0x0) {
    return;
  }
  FUN_14002ed9a();
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400302f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


