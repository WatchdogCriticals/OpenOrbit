// FUN_1400041b0 @ 1400041b0 size=63

void FUN_1400041b0(undefined8 *param_1)

{
  HANDLE hHeap;
  
  (*(code *)param_1[2])(*param_1,param_1[1]);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400041e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


