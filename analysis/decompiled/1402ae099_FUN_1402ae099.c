// FUN_1402ae099 @ 1402ae099 size=106

void FUN_1402ae099(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  
  FUN_1402adeb2(&local_38);
  lVar2 = lStack_30;
  lVar1 = local_38;
  FUN_140001770(param_1,lStack_30,local_28);
  if (lVar1 != -1) {
    if (*param_1 != -1) {
      FUN_1403ef67e(lVar1,lVar2);
      return;
    }
    param_1[2] = local_28;
    *param_1 = local_38;
    param_1[1] = lStack_30;
  }
  return;
}


