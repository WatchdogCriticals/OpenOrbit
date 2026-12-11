// FUN_14020ae31 @ 14020ae31 size=61

int FUN_14020ae31(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c((longlong)param_1 + 0x28);
  if (iVar1 == 0) {
    FUN_14020a917(param_1);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


