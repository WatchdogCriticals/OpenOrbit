// FUN_1403f25f4 @ 1403f25f4 size=70

void FUN_1403f25f4(undefined8 *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (param_1[4] != 0) {
    lpMem = (LPVOID)param_1[3];
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  FUN_1400011d8(*param_1,param_1[1],8,0x10);
  return;
}


