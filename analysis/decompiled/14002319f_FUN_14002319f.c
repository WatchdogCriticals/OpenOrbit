// FUN_14002319f @ 14002319f size=142

ulonglong FUN_14002319f(ulonglong *param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                       longlong param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int local_30 [2];
  ulonglong local_28;
  
  if (CARRY8(param_2,param_3)) {
    local_28 = 0;
  }
  else {
    uVar1 = *param_1 * 2;
    uVar2 = param_2 + param_3;
    if (param_2 + param_3 < uVar1) {
      uVar2 = uVar1;
    }
    uVar1 = (ulonglong)(param_5 == 1) * 4 + 4;
    if (uVar2 < uVar1) {
      uVar2 = uVar1;
    }
    FUN_14046a520(local_30,*param_1,param_1[1],uVar2,param_4,param_5);
    if (local_30[0] != 1) {
      param_1[1] = local_28;
      *param_1 = uVar2;
      local_28 = 0xffffffffffffffff;
    }
  }
  return local_28;
}


