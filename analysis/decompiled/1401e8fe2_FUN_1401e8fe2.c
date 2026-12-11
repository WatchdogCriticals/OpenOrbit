// FUN_1401e8fe2 @ 1401e8fe2 size=53

int FUN_1401e8fe2(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ec19((longlong)param_1 + 0x10);
  if (iVar1 == 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


