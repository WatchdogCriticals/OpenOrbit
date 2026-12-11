// FUN_1401fd159 @ 1401fd159 size=200

void FUN_1401fd159(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  HANDLE pvVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  LPVOID pvVar7;
  
  uVar1 = param_1[0x10];
  pvVar7 = (LPVOID)param_1[1];
  for (uVar6 = *param_1 & 0xfffffffffffffffe; uVar6 != (uVar1 & 0xfffffffffffffffe);
      uVar6 = uVar6 + 2) {
    uVar4 = (uint)(uVar6 >> 1) & 0x1f;
    if (uVar4 == 0x1f) {
      pvVar2 = *(LPVOID *)((longlong)pvVar7 + 0xf80);
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,pvVar7);
      pvVar7 = pvVar2;
    }
    else {
      uVar5 = (ulonglong)(uVar4 << 7);
      if (*(int *)((longlong)pvVar7 + uVar5) != -1) {
        FUN_14018c1bc(uVar5 + (longlong)pvVar7);
      }
    }
  }
  if (pvVar7 != (LPVOID)0x0) {
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar7);
  }
  FUN_140024460(param_1 + 0x21);
  pvVar7 = (LPVOID)param_1[-1];
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001401fd21a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,pvVar7);
  return;
}


