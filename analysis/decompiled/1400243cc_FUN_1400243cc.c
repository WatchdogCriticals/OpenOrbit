// FUN_1400243cc @ 1400243cc size=148

void FUN_1400243cc(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID lpMem;
  HANDLE pvVar2;
  ulonglong uVar3;
  LPVOID pvVar4;
  
  uVar1 = param_1[0x10];
  lpMem = (LPVOID)param_1[1];
  for (uVar3 = *param_1 & 0xfffffffffffffffe; uVar3 != (uVar1 & 0xfffffffffffffffe);
      uVar3 = uVar3 + 2) {
    pvVar4 = lpMem;
    if ((~(uint)uVar3 & 0x3e) == 0) {
      pvVar4 = *(LPVOID *)((longlong)lpMem + 0x1f0);
      pvVar2 = GetProcessHeap();
      HeapFree(pvVar2,0,lpMem);
    }
    lpMem = pvVar4;
  }
  if (lpMem == (LPVOID)0x0) {
    return;
  }
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014002444b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,lpMem);
  return;
}


