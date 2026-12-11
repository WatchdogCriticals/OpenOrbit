// FUN_14006e655 @ 14006e655 size=46

void FUN_14006e655(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1403ba500(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
    return;
  }
  return;
}


