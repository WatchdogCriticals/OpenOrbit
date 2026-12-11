// FUN_1403e7fff @ 1403e7fff size=56

void FUN_1403e7fff(undefined1 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_140351662(param_2);
  if (lVar1 == 0) {
    FUN_1403e8037(param_1,param_2);
    return;
  }
  *(longlong *)(param_1 + 8) = lVar1;
  *param_1 = 1;
  return;
}


