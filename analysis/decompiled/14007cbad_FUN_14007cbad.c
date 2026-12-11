// FUN_14007cbad @ 14007cbad size=173

void FUN_14007cbad(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID lpMem;
  undefined8 *lpMem_00;
  HANDLE pvVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar1 = param_1[0x10];
  lpMem_00 = (undefined8 *)param_1[1];
  for (uVar3 = *param_1 & 0xfffffffffffffffe; uVar3 != (uVar1 & 0xfffffffffffffffe);
      uVar3 = uVar3 + 2) {
    puVar4 = lpMem_00;
    if ((~(uint)uVar3 & 0x3e) == 0) {
      puVar4 = (undefined8 *)*lpMem_00;
      pvVar2 = GetProcessHeap();
      HeapFree(pvVar2,0,lpMem_00);
    }
    lpMem_00 = puVar4;
  }
  if (lpMem_00 != (undefined8 *)0x0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,lpMem_00);
  }
  FUN_140024460(param_1 + 0x21);
  lpMem = (LPVOID)param_1[-1];
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014007cc53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,lpMem);
  return;
}


