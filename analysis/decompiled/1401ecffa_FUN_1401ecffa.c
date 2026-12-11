// FUN_1401ecffa @ 1401ecffa size=65

int FUN_1401ecffa(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c((longlong)param_1 + 0xa8);
  if (iVar1 == 0) {
    FUN_14007ea27((longlong)param_1 + 0x10);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


