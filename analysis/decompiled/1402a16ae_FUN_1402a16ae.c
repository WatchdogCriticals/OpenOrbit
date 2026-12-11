// FUN_1402a16ae @ 1402a16ae size=59

void FUN_1402a16ae(undefined4 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_140351662(param_2);
  if (lVar1 == 0) {
    FUN_1400a233d(param_1,param_2);
    return;
  }
  *(longlong *)(param_1 + 2) = lVar1;
  *param_1 = 1;
  return;
}


