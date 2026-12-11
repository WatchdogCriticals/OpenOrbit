// FUN_14002a189 @ 14002a189 size=63

void FUN_14002a189(byte param_1,longlong *param_2)

{
  HANDLE hHeap;
  
  if (param_1 < 2) {
    return;
  }
  (**(code **)(*param_2 + 0x20))(param_2[3],param_2[1],param_2[2]);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014002a1c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_2);
  return;
}


