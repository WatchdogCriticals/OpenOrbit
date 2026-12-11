// FUN_1400b8b74 @ 1400b8b74 size=139

void FUN_1400b8b74(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined1 local_59;
  int local_58 [2];
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  longlong lStack_38;
  longlong local_30;
  longlong lStack_28;
  
  FUN_140014410(local_58);
  if ((local_58[0] == 1) || (FUN_140003e60(&local_40,local_50,local_48), local_40 == -1)) {
    local_58[0] = CONCAT31(local_58[0]._1_3_,6);
    local_50 = param_2;
    local_48 = param_3;
    lVar1 = FUN_14047ddfa(local_58,&local_59,&DAT_1404f0988);
    param_1[1] = lVar1;
    *param_1 = -1;
    return;
  }
  param_1[2] = local_30;
  param_1[3] = lStack_28;
  *param_1 = local_40;
  param_1[1] = lStack_38;
  return;
}


