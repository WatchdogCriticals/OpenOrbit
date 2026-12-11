// FUN_1401ec79b @ 1401ec79b size=177

void FUN_1401ec79b(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  HANDLE pvVar3;
  ulonglong uVar4;
  LPVOID pvVar5;
  
  uVar1 = param_1[0x10];
  pvVar2 = (LPVOID)param_1[1];
  for (uVar4 = *param_1 & 0xfffffffffffffffe; uVar4 != (uVar1 & 0xfffffffffffffffe);
      uVar4 = uVar4 + 2) {
    pvVar5 = pvVar2;
    if ((~(uint)uVar4 & 0x3e) == 0) {
      pvVar5 = *(LPVOID *)((longlong)pvVar2 + 0x1f0);
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,pvVar2);
    }
    pvVar2 = pvVar5;
  }
  if (pvVar2 != (LPVOID)0x0) {
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  FUN_140024460(param_1 + 0x21);
  pvVar2 = (LPVOID)param_1[-1];
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001401ec845. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,pvVar2);
  return;
}


