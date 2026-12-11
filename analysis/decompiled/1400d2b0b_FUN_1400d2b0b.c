// FUN_1400d2b0b @ 1400d2b0b size=101

void FUN_1400d2b0b(undefined8 *param_1)

{
  HANDLE hHeap;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_1403f1a29(*param_1,param_1[1]);
  if (*(int *)(param_1 + 2) != 2) {
    FUN_1403f7d80(param_1 + 2);
    FUN_1403f1a29(param_1[2],param_1[3]);
    if (param_1[8] != 0) {
      (**(code **)(param_1[8] + 0x18))(param_1[9]);
    }
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400d2b63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


