// FUN_14020ab9c @ 14020ab9c size=62

int FUN_14020ab9c(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c((longlong)param_1 + 0x20);
  if (iVar1 == 0) {
    FUN_14020a8da(*(undefined8 *)((longlong)param_1 + 0x10));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


