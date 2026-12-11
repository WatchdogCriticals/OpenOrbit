// FUN_14017a074 @ 14017a074 size=83

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14017a074(longlong param_1)

{
  undefined4 local_3150 [2];
  undefined8 local_3148;
  undefined8 local_3140;
  undefined8 uStack_18;
  
  uStack_18 = 0x14017a080;
  local_3150[0] = 2;
  FUN_14017a196(param_1,local_3150);
  local_3148 = *(undefined8 *)(param_1 + 8);
  local_3140 = 0;
  local_3150[0] = 1;
  FUN_14017a196(param_1,local_3150);
  return;
}


