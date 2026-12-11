// FUN_14020b1dc @ 14020b1dc size=66

int FUN_14020b1dc(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ec19((longlong)param_1 + 0x18);
  if (iVar1 == 0) {
    FUN_140209921(*(undefined8 *)((longlong)param_1 + 8),*(undefined8 *)((longlong)param_1 + 0x10));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


