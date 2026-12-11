// FUN_1402a16e9 @ 1402a16e9 size=60

void FUN_1402a16e9(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_140351662(param_2);
  if (lVar1 == 0) {
    FUN_1402a175d(param_1,param_2);
    return;
  }
  param_1[1] = lVar1;
  *param_1 = 0xffffffffffffffff;
  return;
}


