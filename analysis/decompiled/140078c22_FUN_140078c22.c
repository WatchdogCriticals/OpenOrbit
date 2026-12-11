// FUN_140078c22 @ 140078c22 size=214

void FUN_140078c22(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  LPVOID lpMem;
  uint uVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  undefined8 *lpMem_00;
  
  uVar1 = param_1[0x10];
  lpMem_00 = (undefined8 *)param_1[1];
  for (uVar5 = *param_1 & 0xfffffffffffffffe; uVar5 != (uVar1 & 0xfffffffffffffffe);
      uVar5 = uVar5 + 2) {
    uVar3 = (uint)(uVar5 >> 1) & 0x1f;
    if (uVar3 == 0x1f) {
      puVar2 = (undefined8 *)*lpMem_00;
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem_00);
      lpMem_00 = puVar2;
    }
    else if (lpMem_00[(ulonglong)uVar3 * 7 + 1] == -1) {
      (**(code **)(*(longlong *)lpMem_00[(ulonglong)uVar3 * 7 + 2] + 0x10))();
    }
    else {
      FUN_14006e577();
    }
  }
  if (lpMem_00 != (undefined8 *)0x0) {
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,lpMem_00);
  }
  FUN_140024460(param_1 + 0x21);
  lpMem = (LPVOID)param_1[-1];
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140078cf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,lpMem);
  return;
}


