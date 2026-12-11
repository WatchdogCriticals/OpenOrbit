// FUN_1401ede9f @ 1401ede9f size=66

int FUN_1401ede9f(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c((longlong)param_1 + 0x20);
  if (iVar1 == 0) {
    FUN_1401ec5d8(*(undefined8 *)((longlong)param_1 + 0x10),
                  *(undefined8 *)((longlong)param_1 + 0x18));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


