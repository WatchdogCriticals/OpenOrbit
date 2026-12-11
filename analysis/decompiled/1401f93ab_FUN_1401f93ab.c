// FUN_1401f93ab @ 1401f93ab size=55

void FUN_1401f93ab(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1401fc4ff(*param_1,param_1[1]);
  FUN_14008a3cf(param_1 + 3);
  plVar1 = (longlong *)param_1[7];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


