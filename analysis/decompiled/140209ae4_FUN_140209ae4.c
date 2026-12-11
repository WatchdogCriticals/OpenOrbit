// FUN_140209ae4 @ 140209ae4 size=88

void FUN_140209ae4(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  HANDLE hHeap;
  
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    lVar2 = *param_1;
    FUN_14020a08f(lVar2,param_1[3]);
    uVar3 = lVar1 * 0x68 + 0x77U & 0xfffffffffffffff0;
    if (lVar1 + uVar3 != -0x11) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140209b2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,(LPVOID)(lVar2 - uVar3));
      return;
    }
  }
  return;
}


