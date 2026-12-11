// FUN_140001364 @ 140001364 size=151

longlong FUN_140001364(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong local_38;
  longlong local_30;
  
  if (*param_1 == 0) {
    plVar3 = &local_38;
    lVar1 = 0;
    plVar2 = param_1;
  }
  else {
    lVar1 = *param_1 * param_4;
    plVar3 = &local_30;
    plVar2 = (longlong *)param_1[1];
    local_38 = param_3;
  }
  *plVar3 = lVar1;
  lVar1 = local_38;
  if (local_38 != 0) {
    if (param_2 == 0) {
      if (local_30 != 0) {
        FUN_140006e1f(plVar2,local_38);
      }
    }
    else {
      param_3 = FUN_140006e4b(plVar2,local_30,local_38,param_4 * param_2);
      if (param_3 == 0) {
        return lVar1;
      }
    }
    param_1[1] = param_3;
    *param_1 = param_2;
  }
  return -1;
}


