// FUN_1400a1128 @ 1400a1128 size=82

void FUN_1400a1128(undefined4 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  int local_28;
  undefined4 local_24;
  longlong local_20;
  
  lVar2 = FUN_140351662(param_2);
  if (lVar2 == 0) {
    FUN_1400a233d(&local_28,param_2);
    if (local_28 != 1) {
      param_1[1] = local_24;
      uVar1 = 0;
      goto LAB_1400a1165;
    }
    lVar2 = local_20;
  }
  *(longlong *)(param_1 + 2) = lVar2;
  uVar1 = 1;
LAB_1400a1165:
  *param_1 = uVar1;
  return;
}


