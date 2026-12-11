// FUN_140415b12 @ 140415b12 size=200

void FUN_140415b12(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  uint uVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  LPVOID pvVar7;
  
  uVar1 = param_1[0x10];
  pvVar7 = (LPVOID)param_1[1];
  for (uVar6 = *param_1 & 0xfffffffffffffffe; uVar6 != (uVar1 & 0xfffffffffffffffe);
      uVar6 = uVar6 + 2) {
    uVar3 = (uint)(uVar6 >> 1) & 0x1f;
    if (uVar3 == 0x1f) {
      pvVar2 = *(LPVOID *)((longlong)pvVar7 + 0x3e0);
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar7);
      pvVar7 = pvVar2;
    }
    else {
      uVar5 = (ulonglong)(uVar3 << 5);
      FUN_140415bda(*(undefined8 *)((longlong)pvVar7 + uVar5),
                    *(undefined8 *)((longlong)pvVar7 + uVar5 + 8));
    }
  }
  if (pvVar7 != (LPVOID)0x0) {
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,pvVar7);
  }
  FUN_140024460(param_1 + 0x21);
  pvVar7 = (LPVOID)param_1[-1];
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140415bd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,pvVar7);
  return;
}


