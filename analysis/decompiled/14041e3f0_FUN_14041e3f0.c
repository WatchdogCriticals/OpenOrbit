// FUN_14041e3f0 @ 14041e3f0 size=90

void FUN_14041e3f0(undefined8 *param_1,longlong *param_2)

{
  int iVar1;
  IErrorInfo *local_28;
  IErrorInfo *local_20;
  
  local_28 = (IErrorInfo *)0x0;
  iVar1 = (**(code **)(*param_2 + 0x50))(param_2);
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


