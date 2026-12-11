// FUN_1402548e3 @ 1402548e3 size=76

void FUN_1402548e3(longlong *param_1,char *param_2)

{
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  if (*param_2 == '\x13') {
    param_2 = *(char **)(param_2 + 8);
  }
  FUN_1400b899b(&local_28,param_2);
  if (local_28 == -1) {
    local_28 = -1;
  }
  else {
    param_1[2] = local_18;
  }
  param_1[1] = local_20;
  *param_1 = local_28;
  return;
}


