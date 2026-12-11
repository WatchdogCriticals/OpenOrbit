// FUN_1403a8010 @ 1403a8010 size=165

void FUN_1403a8010(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  HANDLE pvVar3;
  uint uVar4;
  LPVOID lpMem;
  ulonglong uVar5;
  
  uVar1 = param_1[0x10];
  lpMem = (LPVOID)param_1[1];
  for (uVar5 = *param_1 & 0xfffffffffffffffe; uVar5 != (uVar1 & 0xfffffffffffffffe);
      uVar5 = uVar5 + 2) {
    uVar4 = (uint)(uVar5 >> 1) & 0x1f;
    if (uVar4 == 0x1f) {
      pvVar2 = *(LPVOID *)((longlong)lpMem + 0x3e0);
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,lpMem);
      lpMem = pvVar2;
    }
    else {
      FUN_1403a80b5((ulonglong)(uVar4 << 5) + (longlong)lpMem);
    }
  }
  if (lpMem == (LPVOID)0x0) {
    return;
  }
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a80a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,lpMem);
  return;
}


