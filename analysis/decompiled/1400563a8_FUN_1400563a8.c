// FUN_1400563a8 @ 1400563a8 size=191

void FUN_1400563a8(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  uint uVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  LPVOID lpMem;
  
  uVar1 = param_1[0x10];
  lpMem = (LPVOID)param_1[1];
  for (uVar7 = *param_1 & 0xfffffffffffffffe; uVar7 != (uVar1 & 0xfffffffffffffffe);
      uVar7 = uVar7 + 2) {
    uVar3 = (uint)(uVar7 >> 1) & 0x1f;
    if (uVar3 == 0x1f) {
      pvVar2 = *(LPVOID *)((longlong)lpMem + 0x3e0);
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem);
      lpMem = pvVar2;
    }
    else {
      uVar5 = (ulonglong)(uVar3 << 5);
      if ((*(byte *)((longlong)lpMem + uVar5 + 0x18) & 1) != 0) {
        puVar6 = (undefined8 *)(uVar5 + (longlong)lpMem);
        FUN_1400011d8(*puVar6,puVar6[1],1,1);
      }
    }
  }
  if (lpMem == (LPVOID)0x0) {
    return;
  }
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140056452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,lpMem);
  return;
}


