// FUN_1403f240a @ 1403f240a size=103

void FUN_1403f240a(longlong *param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if (*param_1 != 0) {
    FUN_1403f32ca();
  }
  FUN_1403f2471(param_1 + 3);
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f24c8(param_1[3]);
  }
  plVar1 = (longlong *)param_1[1];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2518(param_1[1]);
    }
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f246a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


