// FUN_1402421ce @ 1402421ce size=87

void FUN_1402421ce(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *local_18;
  
  plVar1 = (longlong *)param_1[2];
  local_18 = plVar1;
  FUN_14006273e(plVar1[0x16],plVar1[0x17],param_1[3]);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7d8b(&local_18);
  }
  FUN_1400cb90f(*param_1,param_1[1]);
  FUN_140225895(*param_1,param_1[1]);
  return;
}


