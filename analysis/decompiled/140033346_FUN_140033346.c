// FUN_140033346 @ 140033346 size=51

void FUN_140033346(longlong *param_1)

{
  HANDLE hHeap;
  
  if (*param_1 != 0) {
    FUN_14003010a(*param_1,param_1[1]);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140033372. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


