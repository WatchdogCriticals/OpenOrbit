// FUN_1402da1b8 @ 1402da1b8 size=138

void FUN_1402da1b8(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  int local_30 [2];
  ulonglong local_28;
  ulonglong local_20;
  
  if (*param_2 == 0) {
    (**(code **)(param_2[2] + 0x28))(local_30,param_2[1]);
    if (local_30[0] == 1) {
      local_20 = local_20 | local_28;
      goto LAB_1402da1f3;
    }
LAB_1402da1f8:
    if ((undefined8 *)*param_2 == (undefined8 *)0x0) {
      uVar1 = 0;
      goto LAB_1402da237;
    }
    (**(code **)*param_2)(param_1 + 1,param_2 + 3,param_2[1],param_2[2]);
  }
  else {
    local_20 = param_2[2];
LAB_1402da1f3:
    if (local_20 != 0) goto LAB_1402da1f8;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[1] = &DAT_140549f78;
    param_1[2] = 1;
  }
  uVar1 = 1;
LAB_1402da237:
  *param_1 = uVar1;
  return;
}


