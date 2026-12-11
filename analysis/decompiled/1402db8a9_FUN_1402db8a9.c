// FUN_1402db8a9 @ 1402db8a9 size=95

void FUN_1402db8a9(undefined8 *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (param_1[7] != 0) {
    lpMem = (LPVOID)param_1[6];
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  FUN_1400011d8(param_1[3],param_1[4],1,1);
  return;
}


