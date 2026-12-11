// FUN_1400ef578 @ 1400ef578 size=83

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1400ef578(longlong param_1)

{
  undefined4 local_ff0 [2];
  undefined8 local_fe8;
  undefined8 local_fe0;
  undefined8 uStack_18;
  
  uStack_18 = 0x1400ef584;
  local_ff0[0] = 2;
  FUN_1400ef69a(param_1,local_ff0);
  local_fe8 = *(undefined8 *)(param_1 + 8);
  local_fe0 = 0;
  local_ff0[0] = 1;
  FUN_1400ef69a(param_1,local_ff0);
  return;
}


