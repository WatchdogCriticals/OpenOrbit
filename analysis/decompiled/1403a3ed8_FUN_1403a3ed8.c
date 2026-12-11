// FUN_1403a3ed8 @ 1403a3ed8 size=197

void FUN_1403a3ed8(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  longlong lVar3;
  uint uVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  LPVOID lpMem;
  
  uVar1 = param_1[0x10];
  lpMem = (LPVOID)param_1[1];
  for (uVar8 = *param_1 & 0xfffffffffffffffe; uVar8 != (uVar1 & 0xfffffffffffffffe);
      uVar8 = uVar8 + 2) {
    uVar4 = (uint)(uVar8 >> 1) & 0x1f;
    if (uVar4 == 0x1f) {
      pvVar2 = *(LPVOID *)((longlong)lpMem + 0x3e0);
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,lpMem);
      lpMem = pvVar2;
    }
    else {
      uVar6 = (ulonglong)(uVar4 << 5);
      if ((*(byte *)((longlong)lpMem + uVar6 + 0x18) & 1) != 0) {
        plVar7 = (longlong *)(uVar6 + (longlong)lpMem);
        lVar3 = *plVar7;
        if (lVar3 != -1) {
          FUN_1400011d8(lVar3,plVar7[1],1,1);
        }
      }
    }
  }
  if (lpMem == (LPVOID)0x0) {
    return;
  }
  pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a3f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar5,0,lpMem);
  return;
}


