// FUN_14030469a @ 14030469a size=95

void FUN_14030469a(undefined8 *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  FUN_1400011d8(*param_1,param_1[1],2,4);
  FUN_1400011d8(param_1[3],param_1[4],1,2);
  lpMem = (LPVOID)param_1[6];
  FUN_140304b62(lpMem);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403046f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


