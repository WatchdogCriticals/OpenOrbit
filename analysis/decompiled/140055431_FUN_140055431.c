// FUN_140055431 @ 140055431 size=129

longlong FUN_140055431(longlong *param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                      undefined8 param_5)

{
  longlong lVar1;
  int local_38 [2];
  longlong local_30;
  
  lVar1 = -1;
  if (*param_1 - param_2 < param_3) {
    if (CARRY8(param_3,param_2)) {
      lVar1 = 0;
    }
    else {
      FUN_14046a520(local_38,*param_1,param_1[1],param_3 + param_2,param_4,param_5);
      if (local_38[0] == 1) {
        lVar1 = local_30;
      }
      else {
        param_1[1] = local_30;
        *param_1 = param_3 + param_2;
      }
    }
  }
  return lVar1;
}


