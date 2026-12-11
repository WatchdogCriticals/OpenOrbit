// FUN_1400a73f0 @ 1400a73f0 size=56

void FUN_1400a73f0(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = *param_2;
  lVar2 = FUN_1400a7551(uVar1);
  if (lVar2 == 0) {
    FUN_1400a6508(param_1,uVar1);
    return;
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *param_1 = 0xff;
  return;
}


