// FUN_1402171bb @ 1402171bb size=232

void FUN_1402171bb(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  LPVOID lpMem;
  uint uVar3;
  ulonglong uVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  undefined8 *lpMem_00;
  
  uVar1 = param_1[0x10];
  lpMem_00 = (undefined8 *)param_1[1];
  for (uVar6 = *param_1 & 0xfffffffffffffffe; uVar6 != (uVar1 & 0xfffffffffffffffe);
      uVar6 = uVar6 + 2) {
    uVar3 = (uint)(uVar6 >> 1) & 0x1f;
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0x1f) {
      puVar2 = (undefined8 *)*lpMem_00;
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,lpMem_00);
      lpMem_00 = puVar2;
    }
    else if ((lpMem_00[uVar4 * 5 + 1] != -1) && ((uint)lpMem_00[uVar4 * 5 + 1] < 3)) {
      FUN_1400011d8(lpMem_00[uVar4 * 5 + 2],lpMem_00[uVar4 * 5 + 3],1,1);
    }
  }
  if (lpMem_00 != (undefined8 *)0x0) {
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,lpMem_00);
  }
  FUN_140024460(param_1 + 0x21);
  lpMem = (LPVOID)param_1[-1];
  pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014021729c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar5,0,lpMem);
  return;
}


