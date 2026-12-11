// FUN_14035728e @ 14035728e size=125

ulonglong FUN_14035728e(ulonglong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int local_30 [2];
  ulonglong local_28;
  
  if (param_2 == -1) {
    local_28 = 0;
  }
  else {
    uVar2 = *param_1 * 2;
    uVar1 = param_2 + 1U;
    if (param_2 + 1U < uVar2) {
      uVar1 = uVar2;
    }
    uVar2 = 4;
    if (4 < uVar1) {
      uVar2 = uVar1;
    }
    FUN_14046c664(local_30,*param_1,param_1[1],uVar2,param_3);
    if (local_30[0] != 1) {
      param_1[1] = local_28;
      *param_1 = uVar2;
      local_28 = 0xffffffffffffffff;
    }
  }
  return local_28;
}


