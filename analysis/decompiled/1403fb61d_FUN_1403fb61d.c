// FUN_1403fb61d @ 1403fb61d size=196

void FUN_1403fb61d(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  uint uVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  LPVOID lpMem;
  
  uVar1 = param_1[0x10];
  lpMem = (LPVOID)param_1[1];
  for (uVar6 = *param_1 & 0xfffffffffffffffe; uVar6 != (uVar1 & 0xfffffffffffffffe);
      uVar6 = uVar6 + 2) {
    uVar3 = (uint)(uVar6 >> 1) & 0x1f;
    if (uVar3 == 0x1f) {
      pvVar2 = *(LPVOID *)((longlong)lpMem + 0x9b0);
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem);
      lpMem = pvVar2;
    }
    else {
      uVar5 = (ulonglong)(uVar3 * 0x50);
      if ((*(byte *)((longlong)lpMem + uVar5 + 0x48) & 1) != 0) {
        FUN_1400011d8(*(undefined8 *)((longlong)lpMem + uVar5 + 0x30),
                      *(undefined8 *)((longlong)lpMem + uVar5 + 0x38),1,1);
      }
    }
  }
  if (lpMem == (LPVOID)0x0) {
    return;
  }
  pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403fb6cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar4,0,lpMem);
  return;
}


