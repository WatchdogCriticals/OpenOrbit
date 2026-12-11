// FUN_1404166ad @ 1404166ad size=64

void FUN_1404166ad(IErrorInfo *param_1,uint *param_2)

{
  undefined8 uVar1;
  IErrorInfo *local_10;
  
  if (param_2 == (uint *)0x0) {
    local_10 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_10);
    uVar1 = 0x80004003;
    param_1 = local_10;
  }
  else {
    *param_2 = (uint)*(byte *)((longlong)&param_1[0x15].lpVtbl + 4);
    uVar1 = 0;
  }
  FUN_14041f0b5(param_1,uVar1);
  return;
}


