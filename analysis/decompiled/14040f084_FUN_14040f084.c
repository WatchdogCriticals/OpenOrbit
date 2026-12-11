// FUN_14040f084 @ 14040f084 size=110

void FUN_14040f084(longlong *param_1)

{
  longlong lVar1;
  longlong local_48;
  undefined1 *local_40;
  longlong local_38;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  longlong lStack_18;
  
  FUN_14040cfbb(&local_48);
  if (local_48 == -1) {
    if (local_38 == 1) {
      *(undefined1 *)(param_1 + 1) = *local_40;
      lVar1 = -1;
    }
    else {
      lVar1 = -0x8000000000000000;
    }
    *param_1 = lVar1;
  }
  else {
    param_1[5] = local_20;
    param_1[6] = lStack_18;
    param_1[3] = local_30;
    param_1[4] = lStack_28;
    *param_1 = local_48;
    param_1[1] = (longlong)local_40;
    param_1[2] = local_38;
  }
  return;
}


