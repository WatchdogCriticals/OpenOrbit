// FUN_140384f01 @ 140384f01 size=61

int FUN_140384f01(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c((longlong)param_1 + 0x30);
  if (iVar1 == 0) {
    FUN_140384eae(param_1);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


