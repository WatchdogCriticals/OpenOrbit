// FUN_140006e4b @ 140006e4b size=176

LPVOID FUN_140006e4b(LPVOID param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  LPVOID lpMem;
  HANDLE pvVar1;
  LPVOID pvVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (param_3 < 0x11) {
    pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140006e82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar2 = HeapReAlloc(pvVar1,0,param_1,param_4);
    return pvVar2;
  }
  pvVar2 = (LPVOID)0x0;
  uVar3 = FUN_140361f10(0,param_4 + param_3);
  if (uVar3 != 0) {
    lVar4 = param_3 - (param_3 - 1 & uVar3);
    pvVar2 = (LPVOID)(uVar3 + lVar4);
    *(ulonglong *)((uVar3 - 8) + lVar4) = uVar3;
    if (param_2 < param_4) {
      param_4 = param_2;
    }
    FUN_140469a10(pvVar2,param_1,param_4);
    lpMem = *(LPVOID *)((longlong)param_1 + -8);
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,lpMem);
  }
  return pvVar2;
}


