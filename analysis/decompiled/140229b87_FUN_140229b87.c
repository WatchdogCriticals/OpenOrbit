// FUN_140229b87 @ 140229b87 size=128

void FUN_140229b87(longlong *param_1,undefined8 param_2,undefined8 *param_3,longlong param_4)

{
  undefined8 *puVar1;
  longlong local_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  
  puVar1 = param_3 + param_4 * 2;
  do {
    FUN_140229c07(&local_60,param_2,*param_3,*(undefined8 *)(param_3[1] + 0x20));
    if (local_60 != -1) {
      param_1[5] = local_38;
      param_1[6] = lStack_30;
      param_1[3] = local_48;
      param_1[4] = lStack_40;
      param_1[1] = local_58;
      param_1[2] = lStack_50;
      goto LAB_140229bf8;
    }
    param_3 = param_3 + 2;
  } while (param_3 != puVar1);
  local_60 = -1;
LAB_140229bf8:
  *param_1 = local_60;
  return;
}


