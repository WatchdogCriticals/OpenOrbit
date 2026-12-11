// FUN_14040cfbb @ 14040cfbb size=160

void FUN_14040cfbb(longlong *param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong local_58;
  char *local_50;
  longlong local_48;
  longlong local_40;
  longlong lStack_38;
  longlong local_30;
  longlong lStack_28;
  
  FUN_14040bb1f(&local_58,param_2,2);
  if (local_58 != -1) {
    param_1[5] = local_30;
    param_1[6] = lStack_28;
    param_1[3] = local_40;
    param_1[4] = lStack_38;
    *param_1 = local_58;
    param_1[1] = (longlong)local_50;
    param_1[2] = local_48;
    return;
  }
  lVar1 = -0x8000000000000000;
  if (local_48 != 0) {
    local_58 = -0x8000000000000000;
    FUN_14040b347();
    if (*local_50 == '\0') {
      if ((local_48 + -1 != 0) &&
         (local_50 = local_50 + 1, local_48 = local_48 + -1, -1 < *local_50)) goto LAB_14040d04e;
    }
    else if (*local_50 < '\0') goto LAB_14040d04e;
    param_1[1] = (longlong)local_50;
    param_1[2] = local_48;
    lVar1 = -1;
  }
LAB_14040d04e:
  *param_1 = lVar1;
  return;
}


