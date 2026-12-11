// FUN_14006e1ce @ 14006e1ce size=84

void FUN_14006e1ce(undefined8 *param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1403e114c(*param_1,param_1[1]);
  if (*(char *)(param_1 + 7) != '\x02') {
    FUN_14035bc5a(param_1[4],param_1[5]);
  }
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403df19c(param_1[2]);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014006e21b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


