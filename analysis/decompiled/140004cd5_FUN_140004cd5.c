// FUN_140004cd5 @ 140004cd5 size=39

void FUN_140004cd5(LPVOID param_1)

{
  HANDLE hHeap;
  
  FUN_140004f60();
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140004cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


