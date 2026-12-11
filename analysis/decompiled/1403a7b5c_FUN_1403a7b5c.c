// FUN_1403a7b5c @ 1403a7b5c size=148

void FUN_1403a7b5c(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID lpMem;
  HANDLE pvVar2;
  LPVOID pvVar3;
  ulonglong uVar4;
  
  uVar1 = param_1[0x10];
  lpMem = (LPVOID)param_1[1];
  for (uVar4 = *param_1 & 0xfffffffffffffffe; uVar4 != (uVar1 & 0xfffffffffffffffe);
      uVar4 = uVar4 + 2) {
    pvVar3 = lpMem;
    if ((~(uint)uVar4 & 0x3e) == 0) {
      pvVar3 = *(LPVOID *)((longlong)lpMem + 0x3e0);
      pvVar2 = GetProcessHeap();
      HeapFree(pvVar2,0,lpMem);
    }
    lpMem = pvVar3;
  }
  if (lpMem == (LPVOID)0x0) {
    return;
  }
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a7bdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,lpMem);
  return;
}


