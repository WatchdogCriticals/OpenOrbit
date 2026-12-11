// FUN_1402a1725 @ 1402a1725 size=56

void FUN_1402a1725(undefined1 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_140351662(param_2);
  if (lVar1 == 0) {
    FUN_14027bf6a(param_1,param_2);
    return;
  }
  *(longlong *)(param_1 + 8) = lVar1;
  *param_1 = 1;
  return;
}


