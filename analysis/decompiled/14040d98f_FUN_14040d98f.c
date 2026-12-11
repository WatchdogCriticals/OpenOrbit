// FUN_14040d98f @ 14040d98f size=174

void FUN_14040d98f(longlong *param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  
  local_58 = 0;
  local_68 = param_2;
  local_60 = param_3;
  FUN_14040da3d(&local_50,&local_68);
  if (local_50 == -1) {
    if (local_58 != local_60) {
      param_1[6] = param_4[6];
      lVar1 = *param_4;
      lVar2 = param_4[1];
      lVar3 = param_4[2];
      lVar4 = param_4[3];
      lVar5 = param_4[5];
      param_1[4] = param_4[4];
      param_1[5] = lVar5;
      param_1[2] = lVar3;
      param_1[3] = lVar4;
      *param_1 = lVar1;
      param_1[1] = lVar2;
      return;
    }
    param_1[1] = local_48;
    *param_1 = -1;
  }
  else {
    param_1[6] = local_20;
    param_1[4] = local_30;
    param_1[5] = lStack_28;
    *(undefined4 *)(param_1 + 2) = local_40;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_3c;
    *(undefined4 *)(param_1 + 3) = uStack_38;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_34;
    *param_1 = local_50;
    param_1[1] = local_48;
  }
  FUN_14040b347(param_4);
  return;
}


