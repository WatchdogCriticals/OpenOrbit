// FUN_1402b2d6f @ 1402b2d6f size=125

undefined8 FUN_1402b2d6f(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_14031eab3(param_2);
  if (lVar1 == 0) {
    while (*(longlong *)(param_2 + 0xb0) != 0) {
      lVar1 = param_2;
      uVar2 = FUN_1402b264d(param_1,param_2,param_3);
      if (uVar2 == 2) {
        return 1;
      }
      if ((uVar2 & 1) != 0) {
        return 0;
      }
      if (lVar1 == 0) {
        return 0;
      }
    }
  }
  return 0;
}


