// FUN_140004100 @ 140004100 size=101

void FUN_140004100(LPVOID param_1,undefined8 *param_2)

{
  HANDLE hHeap;
  
  if ((code *)*param_2 != (code *)0x0) {
    (*(code *)*param_2)(param_1);
  }
  if (param_2[1] == 0) {
    return;
  }
  if (0x10 < *(uint *)(param_2 + 2)) {
    param_1 = *(LPVOID *)((longlong)param_1 + -8);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140004157. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


