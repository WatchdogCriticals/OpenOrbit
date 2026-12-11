// FUN_140365020 @ 140365020 size=55

void FUN_140365020(LPVOID param_1)

{
  HANDLE hHeap;
  
  FUN_140364f20();
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140365050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


