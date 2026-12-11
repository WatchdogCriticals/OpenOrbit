// FUN_140221760 @ 140221760 size=112

void FUN_140221760(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[0x33];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403ba829();
  }
  FUN_1403ba500(*param_1,param_1[1]);
  FUN_140225d73(param_1 + 3);
  plVar1 = (longlong *)param_1[0x34];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403ba48c();
  }
  plVar1 = (longlong *)param_1[0x35];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403ba661();
  }
  plVar1 = (longlong *)param_1[0x36];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403a3ac5();
    return;
  }
  return;
}


