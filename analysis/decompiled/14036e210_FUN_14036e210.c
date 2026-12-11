// FUN_14036e210 @ 14036e210 size=110

void FUN_14036e210(longlong *param_1,undefined8 param_2)

{
  undefined4 local_60 [4];
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  local_60[0] = 0;
  FUN_14036e280(&local_50,param_2,local_60);
  if (local_40 != 2) {
    param_1[2] = local_30;
    param_1[3] = local_28;
    param_1[4] = local_20;
    param_1[5] = local_18;
    param_1[6] = local_50;
    param_1[7] = local_48;
    local_50 = local_38;
  }
  param_1[1] = local_50;
  *param_1 = local_40;
  return;
}


