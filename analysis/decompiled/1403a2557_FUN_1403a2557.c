// FUN_1403a2557 @ 1403a2557 size=171

void FUN_1403a2557(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  HANDLE pvVar3;
  uint uVar4;
  ulonglong uVar5;
  LPVOID lpMem;
  ulonglong uVar6;
  
  uVar1 = param_1[0x10];
  lpMem = (LPVOID)param_1[1];
  for (uVar6 = *param_1 & 0xfffffffffffffffe; uVar6 != (uVar1 & 0xfffffffffffffffe);
      uVar6 = uVar6 + 2) {
    uVar4 = (uint)(uVar6 >> 1) & 0x1f;
    if (uVar4 == 0x1f) {
      pvVar2 = *(LPVOID *)((longlong)lpMem + 0x3e0);
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,lpMem);
      lpMem = pvVar2;
    }
    else {
      uVar5 = (ulonglong)(uVar4 << 5);
      if (*(int *)((longlong)lpMem + uVar5) != -1) {
        FUN_14006893d(uVar5 + (longlong)lpMem);
      }
    }
  }
  if (lpMem == (LPVOID)0x0) {
    return;
  }
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a25ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,lpMem);
  return;
}


