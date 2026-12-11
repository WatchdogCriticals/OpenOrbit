// FUN_1404199fc @ 1404199fc size=68

int FUN_1404199fc(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0x98);
  if (iVar1 == 0) {
    FUN_140416bb3((LPVOID)(param_1 + -0x28));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -0x28));
  }
  return iVar1;
}


