// FUN_14040b447 @ 14040b447 size=117

void FUN_14040b447(longlong *param_1,longlong *param_2,char param_3)

{
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  
  if (((ulonglong)param_2[2] < (ulonglong)param_2[1]) &&
     (param_3 == *(char *)(*param_2 + param_2[2]))) {
    FUN_14040bb1f(&local_48);
    if (local_48 != -1) {
      param_1[6] = local_18;
      param_1[4] = local_28;
      param_1[5] = lStack_20;
      param_1[2] = local_38;
      param_1[3] = lStack_30;
      *param_1 = local_48;
      param_1[1] = lStack_40;
      return;
    }
    param_1[1] = lStack_40;
    param_1[2] = local_38;
  }
  else {
    param_1[1] = 0;
  }
  *param_1 = -1;
  return;
}


