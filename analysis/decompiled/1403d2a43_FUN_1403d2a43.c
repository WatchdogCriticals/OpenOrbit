// FUN_1403d2a43 @ 1403d2a43 size=96

void FUN_1403d2a43(longlong *param_1,char *param_2)

{
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  
  if (*param_2 == '\0') {
    *param_1 = -1;
    FUN_1403d16d4(param_2);
    return;
  }
  FUN_1403e3c97(&local_28);
  if (local_28 == -1) {
    param_1[1] = lStack_20;
    *param_1 = -2;
  }
  else {
    param_1[2] = local_18;
    *param_1 = local_28;
    param_1[1] = lStack_20;
  }
  return;
}


