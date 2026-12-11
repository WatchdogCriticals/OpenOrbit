// FUN_14016ddae @ 14016ddae size=198

void FUN_14016ddae(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  uint uVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  LPVOID pvVar6;
  
  uVar1 = param_1[0x10];
  pvVar6 = (LPVOID)param_1[1];
  for (uVar5 = *param_1 & 0xfffffffffffffffe; uVar5 != (uVar1 & 0xfffffffffffffffe);
      uVar5 = uVar5 + 2) {
    uVar3 = (uint)(uVar5 >> 1) & 0x1f;
    if (uVar3 == 0x1f) {
      pvVar2 = *(LPVOID *)((longlong)pvVar6 + 0x2c90);
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar6);
      pvVar6 = pvVar2;
    }
    else {
      FUN_14016de74((LPVOID)((ulonglong)uVar3 * 0x170 + (longlong)pvVar6));
    }
  }
  if (pvVar6 != (LPVOID)0x0) {
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,pvVar6);
  }
  FUN_140024460(param_1 + 0x21);
  pvVar6 = (LPVOID)param_1[-1];
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014016de6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,pvVar6);
  return;
}


