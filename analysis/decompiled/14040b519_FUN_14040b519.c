// FUN_14040b519 @ 14040b519 size=117

void FUN_14040b519(longlong *param_1,longlong *param_2)

{
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  longlong lStack_38;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  
  if (*param_2 != 0) {
    if (param_2[2] != param_2[1]) {
      FUN_14040c131(&local_50,param_2);
      if (local_50 != -1) {
        *param_2 = 0;
      }
      param_1[6] = local_20;
      param_1[4] = local_30;
      param_1[5] = lStack_28;
      param_1[2] = local_40;
      param_1[3] = lStack_38;
      *param_1 = local_50;
      param_1[1] = lStack_48;
      return;
    }
    *param_2 = 0;
  }
  *param_1 = -2;
  return;
}


