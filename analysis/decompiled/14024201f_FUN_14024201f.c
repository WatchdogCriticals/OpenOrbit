// FUN_14024201f @ 14024201f size=73

void FUN_14024201f(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[3];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403fc6c9();
    }
  }
  FUN_140225895(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7cf3(param_1 + 2);
    return;
  }
  return;
}


