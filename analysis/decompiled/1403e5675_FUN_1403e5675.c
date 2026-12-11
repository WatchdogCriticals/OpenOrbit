// FUN_1403e5675 @ 1403e5675 size=92

void FUN_1403e5675(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  HANDLE hHeap;
  
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    lVar2 = *param_1;
    FUN_1403e55c2(lVar2,param_1[3]);
    lVar3 = lVar1 * 0x30 + 0x30;
    if (lVar1 + lVar3 != -0x11) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403e56c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,(LPVOID)(lVar2 - lVar3));
      return;
    }
  }
  return;
}


