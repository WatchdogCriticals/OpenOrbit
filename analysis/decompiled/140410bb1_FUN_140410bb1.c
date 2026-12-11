// FUN_140410bb1 @ 140410bb1 size=152

void FUN_140410bb1(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  longlong lStack_38;
  longlong local_30;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (param_2 != 0) {
    local_18 = 0;
    local_28 = param_2;
    local_20 = param_3;
    FUN_140410c49(&local_60,&local_28);
    if (local_60 == -1) {
      param_1[4] = lStack_48;
      param_1[2] = lStack_58;
      param_1[3] = local_50;
      param_1[1] = 1;
      goto LAB_140410c16;
    }
    if (local_60 != -2) {
      param_1[6] = local_30;
      param_1[4] = local_40;
      param_1[5] = lStack_38;
      param_1[2] = local_50;
      param_1[3] = lStack_48;
      *param_1 = local_60;
      param_1[1] = lStack_58;
      return;
    }
  }
  param_1[1] = 0;
LAB_140410c16:
  *param_1 = -1;
  return;
}


