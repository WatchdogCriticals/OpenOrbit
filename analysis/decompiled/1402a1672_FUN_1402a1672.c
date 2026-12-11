// FUN_1402a1672 @ 1402a1672 size=60

void FUN_1402a1672(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_140351662(param_2);
  if (lVar1 == 0) {
    FUN_1400c969b(param_1,param_2);
    return;
  }
  param_1[1] = lVar1;
  *param_1 = 1;
  return;
}


