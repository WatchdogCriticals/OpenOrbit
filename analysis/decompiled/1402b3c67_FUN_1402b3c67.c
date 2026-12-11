// FUN_1402b3c67 @ 1402b3c67 size=98

void FUN_1402b3c67(SOCKET param_1,undefined8 *param_2)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_14005498c(param_2[1]);
    plVar1 = (longlong *)*param_2;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140054a05(*param_2);
    }
    plVar1 = (longlong *)param_2[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140053d87(param_2[1]);
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0001402b3cc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  closesocket(param_1);
  return;
}


