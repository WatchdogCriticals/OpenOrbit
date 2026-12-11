// FUN_1402f093c @ 1402f093c size=179

void FUN_1402f093c(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_14045b144(&local_58,param_2,param_2);
  local_68 = local_38;
  uStack_60 = uStack_30;
  local_78 = local_48;
  uStack_70 = uStack_40;
  local_88 = (undefined4)local_58;
  uStack_84 = local_58._4_4_;
  uStack_80 = (undefined4)uStack_50;
  uStack_7c = uStack_50._4_4_;
  param_3 = param_3 + -1;
  do {
    FUN_14045b144(&local_88,&local_88,&local_88);
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_14045b144(&local_58,&local_88,param_4);
  param_1[4] = local_38;
  param_1[5] = uStack_30;
  param_1[2] = local_48;
  param_1[3] = uStack_40;
  *param_1 = local_58;
  param_1[1] = uStack_50;
  return;
}


