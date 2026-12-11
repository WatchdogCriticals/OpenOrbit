// FUN_14016ca8c @ 14016ca8c size=83

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14016ca8c(longlong param_1)

{
  undefined4 local_1b00 [2];
  undefined8 local_1af8;
  undefined8 local_1af0;
  undefined8 uStack_18;
  
  uStack_18 = 0x14016ca98;
  local_1b00[0] = 2;
  FUN_14016cbae(param_1,local_1b00);
  local_1af8 = *(undefined8 *)(param_1 + 8);
  local_1af0 = 0;
  local_1b00[0] = 1;
  FUN_14016cbae(param_1,local_1b00);
  return;
}


