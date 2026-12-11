// FUN_14041657f @ 14041657f size=77

void FUN_14041657f(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  IErrorInfo *local_10;
  
  if (param_2 == (undefined8 *)0x0) {
    local_10 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_10);
  }
  else {
    uVar1 = FUN_1404161d6(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50));
    *param_2 = uVar1;
  }
  FUN_14041f0b5();
  return;
}


