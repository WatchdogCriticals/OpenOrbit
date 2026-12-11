// FUN_1401dff54 @ 1401dff54 size=113

void FUN_1401dff54(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  longlong lStack_10;
  
  if (param_2 == 0) {
    FUN_1401e0f56(&local_28,param_3,param_3,0xffffffff);
  }
  else if (param_2 == 1) {
    FUN_1401e1247(&local_28,param_3,param_3,0xffffffff);
  }
  else {
    FUN_1401e15f0(&local_28,param_3,param_3,0xffffffff);
  }
  if (local_28 == -2) {
    *param_1 = -2;
  }
  else {
    param_1[2] = local_18;
    param_1[3] = lStack_10;
    *param_1 = local_28;
    param_1[1] = lStack_20;
  }
  return;
}


