// FUN_14027db90 @ 14027db90 size=92

longlong * FUN_14027db90(longlong *param_1,longlong param_2)

{
  longlong local_30;
  longlong local_28;
  longlong lStack_20;
  
  if ((*(longlong *)(param_2 + 0x98) == -1) ||
     (FUN_140004610(&local_30,*(undefined8 *)(param_2 + 0xa0),*(undefined8 *)(param_2 + 0xa8)),
     local_30 == -1)) {
    *param_1 = -1;
    return param_1;
  }
  *param_1 = local_30;
  param_1[1] = local_28;
  param_1[2] = lStack_20;
  return param_1;
}


