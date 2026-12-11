// FUN_140199af6 @ 140199af6 size=145

void FUN_140199af6(int *param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1403f3246(param_1 + 0x1a);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x1a),*(undefined8 *)(param_1 + 0x1c),8,8);
  if (*param_1 != -1) {
    if (*(longlong *)(param_1 + 2) == -1) {
      plVar1 = *(longlong **)(param_1 + 4);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403b9df4(*(undefined8 *)(param_1 + 4));
      }
    }
    else {
      FUN_1403f25f4(param_1 + 2);
      if (*(longlong *)(param_1 + 0xc) != -1) {
        FUN_1403f25f4(param_1 + 0xc);
      }
      plVar1 = *(longlong **)(param_1 + 0x16);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_140054a05(*(undefined8 *)(param_1 + 0x16));
      }
    }
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140199b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


