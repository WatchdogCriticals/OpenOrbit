// FUN_14046bdcd @ 14046bdcd size=93

undefined8 * FUN_14046bdcd(undefined8 *param_1,byte *param_2)

{
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (*(char *)(param_1 + 2) != '\0') {
    return param_1;
  }
  if (param_2 != (byte *)0x0) {
    local_28 = *(undefined8 *)(param_2 + 8);
    uStack_20 = *(undefined8 *)(param_2 + 0x10);
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    if ((*param_2 & 1) != 0) goto LAB_14046be15;
  }
  local_28 = 0;
  uStack_20 = 0;
  ProcessPrng(&local_28,0x10);
LAB_14046be15:
  *param_1 = local_28;
  param_1[1] = uStack_20;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}


