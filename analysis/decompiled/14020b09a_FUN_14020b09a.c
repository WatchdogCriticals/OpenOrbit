// FUN_14020b09a @ 14020b09a size=93

void FUN_14020b09a(undefined8 *param_1,longlong *param_2,undefined8 param_3)

{
  int iVar1;
  IErrorInfo *local_28;
  IErrorInfo *local_20;
  
  local_28 = (IErrorInfo *)0x0;
  iVar1 = (**(code **)(*param_2 + 0x70))(param_2,param_3);
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    local_28 = local_20;
  }
  else {
    iVar1 = 0;
  }
  *param_1 = local_28;
  *(int *)(param_1 + 1) = iVar1;
  return;
}


