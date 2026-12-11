// FUN_1403f783a @ 1403f783a size=90

void FUN_1403f783a(undefined8 *param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_14005498c(param_1[1]);
  plVar1 = (longlong *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140054a05(*param_1);
  }
  plVar1 = (longlong *)param_1[1];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140053d87(param_1[1]);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f7887. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


