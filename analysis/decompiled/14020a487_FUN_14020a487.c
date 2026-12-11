// FUN_14020a487 @ 14020a487 size=87

void FUN_14020a487(undefined8 *param_1,longlong *param_2)

{
  int iVar1;
  IErrorInfo *local_20;
  
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    *param_1 = local_20;
  }
  else {
    *(undefined1 *)param_1 = 0;
    iVar1 = 0;
  }
  *(int *)(param_1 + 1) = iVar1;
  return;
}


