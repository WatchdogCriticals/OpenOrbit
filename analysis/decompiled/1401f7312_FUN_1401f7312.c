// FUN_1401f7312 @ 1401f7312 size=66

int FUN_1401f7312(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ec19((longlong)param_1 + 0x18);
  if (iVar1 == 0) {
    FUN_140225895(*(undefined8 *)((longlong)param_1 + 8),*(undefined8 *)((longlong)param_1 + 0x10));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


