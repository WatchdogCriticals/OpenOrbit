// FUN_14040c8d2 @ 14040c8d2 size=192

void FUN_14040c8d2(longlong *param_1,longlong param_2,longlong param_3,longlong *param_4,
                  char param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  longlong lStack_20;
  
  local_58 = 0;
  local_68 = param_2;
  local_60 = param_3;
  if (param_5 != '\x0f') {
    FUN_14040bb1f(&local_50,&local_68,0x30);
    if (local_50 != -1) {
      param_1[5] = local_28;
      param_1[6] = lStack_20;
      *(undefined4 *)(param_1 + 3) = local_38;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_34;
      *(undefined4 *)(param_1 + 4) = uStack_30;
      *(undefined4 *)((longlong)param_1 + 0x24) = uStack_2c;
      *param_1 = local_50;
      param_1[1] = local_48;
      param_1[2] = local_40;
      goto LAB_14040c951;
    }
    param_2 = local_48;
    param_3 = local_40;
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
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = -1;
LAB_14040c951:
  FUN_14040b347(param_4);
  return;
}


