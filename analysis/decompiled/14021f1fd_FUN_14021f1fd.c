// FUN_14021f1fd @ 14021f1fd size=211

void FUN_14021f1fd(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  LPVOID lpMem;
  uint uVar3;
  HANDLE pvVar4;
  undefined8 *lpMem_00;
  ulonglong uVar5;
  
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
    else {
      FUN_1403b8578(lpMem_00 + (ulonglong)uVar3 * 0x17 + 1);
      FUN_14007ea27(lpMem_00 + (ulonglong)uVar3 * 0x17 + 1);
    }
  }
  if (lpMem_00 != (undefined8 *)0x0) {
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,lpMem_00);
  }
  FUN_140024460(param_1 + 0x21);
  lpMem = (LPVOID)param_1[-1];
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014021f2c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,lpMem);
  return;
}


