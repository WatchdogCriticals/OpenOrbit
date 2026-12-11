// FUN_14042f362 @ 14042f362 size=133

void FUN_14042f362(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 local_30;
  longlong local_28;
  undefined8 uStack_20;
  int local_18;
  undefined4 uStack_14;
  
  iVar2 = (int)&local_30;
  local_30 = 0;
  uVar1 = FUN_14041c347(param_2);
  if (iVar2 == 0) {
    FUN_14041bbfa(&local_28,local_30);
    if (local_28 != -1) {
      param_1[3] = CONCAT44(uStack_14,local_18);
      param_1[1] = local_28;
      param_1[2] = uStack_20;
      uVar1 = 0xffffffffffffffff;
      goto LAB_14042f3d2;
    }
    uVar1 = uStack_20;
    iVar2 = local_18;
  }
  param_1[1] = 0x8000000000000000;
  param_1[2] = uVar1;
  *(int *)(param_1 + 3) = iVar2;
  uVar1 = 0x8000000000000007;
LAB_14042f3d2:
  *param_1 = uVar1;
  return;
}


