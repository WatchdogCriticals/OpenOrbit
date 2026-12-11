// FUN_14018adc1 @ 14018adc1 size=46

void FUN_14018adc1(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_140080d12(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140080ed5();
    return;
  }
  return;
}


