// FUN_140257d9a @ 140257d9a size=101

void FUN_140257d9a(longlong *param_1,char *param_2)

{
  char cVar1;
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  
  cVar1 = *param_2;
  if (cVar1 == '\x10') {
LAB_140257db5:
    *param_1 = -1;
  }
  else {
    if (cVar1 == '\x11') {
      param_2 = *(char **)(param_2 + 8);
    }
    else if (cVar1 == '\x12') goto LAB_140257db5;
    FUN_140257dff(&local_28,param_2);
    if (local_28 == -1) {
      param_1[1] = lStack_20;
      *param_1 = -2;
    }
    else {
      param_1[2] = local_18;
      *param_1 = local_28;
      param_1[1] = lStack_20;
    }
  }
  return;
}


