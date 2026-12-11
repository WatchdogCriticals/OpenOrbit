// FUN_14008207a @ 14008207a size=91

void FUN_14008207a(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  HANDLE hHeap;
  
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    lVar2 = *param_1;
    FUN_14008228d(lVar2,param_1[3]);
    lVar3 = lVar1 * 0x20 + 0x20;
    if (lVar1 + lVar3 != -0x11) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400820c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,(LPVOID)(lVar2 - lVar3));
      return;
    }
  }
  return;
}


