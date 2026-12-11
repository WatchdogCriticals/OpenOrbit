// FUN_14004c75e @ 14004c75e size=73

void FUN_14004c75e(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong local_10;
  longlong local_8;
  
  plVar1 = &local_10;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 << 5;
    local_10 = 8;
    plVar1 = &local_8;
  }
  *plVar1 = param_1;
  if ((local_10 == 0) || (local_8 == 0)) {
    return;
  }
  FUN_140006e1f(param_2,local_10);
  return;
}


