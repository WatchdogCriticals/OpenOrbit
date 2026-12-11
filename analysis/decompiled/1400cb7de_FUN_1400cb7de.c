// FUN_1400cb7de @ 1400cb7de size=128

void FUN_1400cb7de(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int local_30 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_140014410(local_30,param_2[1],param_2[2]);
  if (local_30[0] == 1) {
    uVar1 = param_2[2];
    uVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar2;
    param_1[4] = uStack_20;
    param_1[2] = uVar1;
    param_1[3] = local_28;
  }
  else {
    param_1[3] = param_2[2];
    uVar1 = param_2[1];
    param_1[1] = *param_2;
    param_1[2] = uVar1;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


