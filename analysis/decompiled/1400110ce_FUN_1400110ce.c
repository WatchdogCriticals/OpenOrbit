// FUN_1400110ce @ 1400110ce size=75

void FUN_1400110ce(undefined8 *param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  LOCK();
  plVar1 = param_1 + 4;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
    hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014001110c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapFree(hHeap,0,param_1);
    return;
  }
  return;
}


