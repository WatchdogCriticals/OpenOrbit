// FUN_14022132b @ 14022132b size=233

void FUN_14022132b(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  LPVOID lpMem;
  uint uVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  undefined8 *lpMem_00;
  
  uVar1 = param_1[0x10];
  lpMem_00 = (undefined8 *)param_1[1];
  for (uVar6 = *param_1 & 0xfffffffffffffffe; uVar6 != (uVar1 & 0xfffffffffffffffe);
      uVar6 = uVar6 + 2) {
    uVar4 = (uint)(uVar6 >> 1) & 0x1f;
    if (uVar4 == 0x1f) {
      puVar2 = (undefined8 *)*lpMem_00;
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,lpMem_00);
      lpMem_00 = puVar2;
    }
    else if ((((lpMem_00[(ulonglong)uVar4 * 3 + 1] != 0) &&
              (uVar3 = lpMem_00[(ulonglong)uVar4 * 3 + 2], uVar3 != 0)) &&
             (1 < ((uint)uVar3 & 3) - 2)) && ((uVar3 & 3) != 0)) {
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    }
  }
  if (lpMem_00 != (undefined8 *)0x0) {
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,lpMem_00);
  }
  FUN_140024460(param_1 + 0x21);
  lpMem = (LPVOID)param_1[-1];
  pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014022140d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar5,0,lpMem);
  return;
}


