// FUN_1403b07eb @ 1403b07eb size=180

void FUN_1403b07eb(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  undefined8 *lpMem;
  
  uVar1 = param_1[0x10];
  lpMem = (undefined8 *)param_1[1];
  for (uVar5 = *param_1 & 0xfffffffffffffffe; uVar5 != (uVar1 & 0xfffffffffffffffe);
      uVar5 = uVar5 + 2) {
    uVar3 = (uint)(uVar5 >> 1) & 0x1f;
    if (uVar3 == 0x1f) {
      puVar2 = (undefined8 *)*lpMem;
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem);
      lpMem = puVar2;
    }
    else if ((*(byte *)(lpMem + (ulonglong)uVar3 * 0x17 + 0x17) & 1) != 0) {
      FUN_14039d5fe(lpMem + (ulonglong)uVar3 * 0x17 + 1);
    }
  }
  if (lpMem == (undefined8 *)0x0) {
    return;
  }
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b088a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,lpMem);
  return;
}


