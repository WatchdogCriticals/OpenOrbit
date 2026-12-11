// FUN_14041e0b1 @ 14041e0b1 size=90

void FUN_14041e0b1(undefined8 *param_1,longlong *param_2)

{
  int iVar1;
  IErrorInfo *local_20;
  
  iVar1 = (**(code **)(*param_2 + 0x40))(param_2);
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    *param_1 = local_20;
  }
  else {
    *(undefined4 *)param_1 = 0;
    iVar1 = 0;
  }
  *(int *)(param_1 + 1) = iVar1;
  return;
}


