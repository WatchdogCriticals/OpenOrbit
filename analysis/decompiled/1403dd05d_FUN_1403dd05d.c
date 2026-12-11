// FUN_1403dd05d @ 1403dd05d size=50

void FUN_1403dd05d(longlong *param_1)

{
  longlong *plVar1;
  
  if (*param_1 != 0) {
    FindClose((HANDLE)param_1[1]);
  }
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14002322d();
    return;
  }
  return;
}


