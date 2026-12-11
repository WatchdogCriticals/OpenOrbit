// FUN_14004881b @ 14004881b size=62

undefined1 * FUN_14004881b(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  char local_22;
  undefined8 local_21;
  undefined8 uStack_19;
  undefined1 local_11;
  
  FUN_140048461(&local_22,param_3);
  uVar1 = 2;
  if (local_22 == '\x01') {
    param_1[0x11] = local_11;
    *(undefined8 *)(param_1 + 1) = local_21;
    *(undefined8 *)(param_1 + 9) = uStack_19;
    uVar1 = 1;
  }
  *param_1 = uVar1;
  return param_1;
}


