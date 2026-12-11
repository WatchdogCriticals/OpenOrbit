// FUN_1403a52ce @ 1403a52ce size=217

void FUN_1403a52ce(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  undefined8 *lpMem;
  
  uVar1 = param_1[0x10];
  lpMem = (undefined8 *)param_1[1];
  for (uVar6 = *param_1 & 0xfffffffffffffffe; uVar6 != (uVar1 & 0xfffffffffffffffe);
      uVar6 = uVar6 + 2) {
    uVar3 = (uint)(uVar6 >> 1) & 0x1f;
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0x1f) {
      puVar2 = (undefined8 *)*lpMem;
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,lpMem);
      lpMem = puVar2;
    }
    else if (((((*(byte *)(lpMem + uVar4 * 7 + 7) & 1) != 0) && (lpMem[uVar4 * 7 + 1] != 0)) &&
             (lpMem[uVar4 * 7 + 2] != 0)) && (lpMem[uVar4 * 7 + 4] == 0)) {
      uVar4 = lpMem[uVar4 * 7 + 5];
      if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
        (**(code **)(uVar4 + 0x17))(uVar4 - 1);
      }
    }
  }
  if (lpMem == (undefined8 *)0x0) {
    return;
  }
  pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a5392. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar5,0,lpMem);
  return;
}


