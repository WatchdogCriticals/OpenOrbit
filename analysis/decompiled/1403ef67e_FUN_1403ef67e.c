// FUN_1403ef67e @ 1403ef67e size=69

void FUN_1403ef67e(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong local_10;
  longlong local_8;
  
  plVar1 = &local_10;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    local_10 = 1;
    plVar1 = &local_8;
  }
  *plVar1 = param_1;
  if ((local_10 == 0) || (local_8 == 0)) {
    return;
  }
  FUN_140006e1f(param_2,local_10);
  return;
}


