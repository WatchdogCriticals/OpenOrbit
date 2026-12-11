// FUN_14003a14d @ 14003a14d size=51

void FUN_14003a14d(undefined8 *param_1)

{
  longlong *lpMem;
  HANDLE hHeap;
  
  lpMem = (longlong *)*param_1;
  if (*lpMem != 0) {
    FUN_14003010a(*lpMem,lpMem[1]);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014003a179. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


