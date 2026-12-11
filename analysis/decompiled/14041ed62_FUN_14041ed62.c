// FUN_14041ed62 @ 14041ed62 size=73

int FUN_14041ed62(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ec19((longlong)param_1 + 0x18);
  if (iVar1 == 0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 8) + 0x10))();
    (**(code **)(**(longlong **)((longlong)param_1 + 0x10) + 0x10))();
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


