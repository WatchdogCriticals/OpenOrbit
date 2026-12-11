// FUN_140229dae @ 140229dae size=62

void FUN_140229dae(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_14022101e(param_1 + 2);
  FUN_140218280(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[4];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7d8b(param_1 + 4);
    return;
  }
  return;
}


