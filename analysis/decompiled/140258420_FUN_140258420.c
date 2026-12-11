// FUN_140258420 @ 140258420 size=102

void FUN_140258420(longlong *param_1,longlong *param_2)

{
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  
  if (*param_2 == param_2[1]) {
    *param_1 = -2;
  }
  else {
    *param_2 = *param_2 + 0x20;
    param_2[2] = param_2[2] + 1;
    FUN_1402547aa(&local_28);
    if (local_28 == -2) {
      param_1[1] = lStack_20;
      *param_1 = -3;
    }
    else {
      param_1[2] = local_18;
      *param_1 = local_28;
      param_1[1] = lStack_20;
    }
  }
  return;
}


