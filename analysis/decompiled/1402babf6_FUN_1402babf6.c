// FUN_1402babf6 @ 1402babf6 size=152

undefined8 FUN_1402babf6(int *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  lVar1 = FUN_14031eab3(param_2);
  if (lVar1 == 0) {
    while( true ) {
      if (*(longlong *)(param_2 + 0xb0) == 0) {
        if (*param_1 == 2) {
          return 0;
        }
        uVar3 = FUN_1402b2d6f(param_1,param_1 + 10,param_3);
        return uVar3;
      }
      lVar1 = param_2;
      uVar2 = FUN_1402ba9e0(param_1,param_2,param_3);
      if (uVar2 == 2) break;
      if ((uVar2 & 1) != 0) {
        return 0;
      }
      if (lVar1 == 0) {
        return 0;
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


