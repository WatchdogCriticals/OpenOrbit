// FUN_14007a4bd @ 14007a4bd size=164

void FUN_14007a4bd(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403ba48c();
  }
  FUN_1403ba500(*param_1,param_1[1]);
  FUN_14006e297(param_1[5],param_1[6]);
  plVar1 = (longlong *)param_1[9];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403a3ac5();
  }
  plVar1 = (longlong *)param_1[10];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403ba661();
  }
  plVar1 = (longlong *)param_1[0xb];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403ba829();
  }
  plVar1 = (longlong *)param_1[0xc];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
  }
  plVar1 = (longlong *)param_1[0xd];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
  }
  plVar1 = (longlong *)param_1[0xe];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
  }
  plVar1 = (longlong *)param_1[0xf];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
    return;
  }
  return;
}


