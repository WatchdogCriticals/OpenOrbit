// FUN_1403f31f5 @ 1403f31f5 size=81

void FUN_1403f31f5(int *param_1)

{
  HANDLE hHeap;
  
  FUN_1403f3246(param_1 + 0x1a);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x1a),*(undefined8 *)(param_1 + 0x1c),8,8);
  if (*param_1 != -1) {
    FUN_1403f259e(param_1);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f323f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


