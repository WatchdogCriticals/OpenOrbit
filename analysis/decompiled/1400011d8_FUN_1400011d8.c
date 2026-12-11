// FUN_1400011d8 @ 1400011d8 size=69

void FUN_1400011d8(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  longlong local_10;
  longlong local_8;
  
  plVar1 = &local_10;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 * param_4;
    plVar1 = &local_8;
    local_10 = param_3;
  }
  *plVar1 = param_1;
  if ((local_10 == 0) || (local_8 == 0)) {
    return;
  }
  FUN_140006e1f(param_2,local_10);
  return;
}


