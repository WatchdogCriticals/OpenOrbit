// FUN_14041e046 @ 14041e046 size=107

void FUN_14041e046(undefined8 *param_1,longlong *param_2)

{
  int iVar1;
  IErrorInfo *local_28;
  IErrorInfo *local_20;
  
  local_28 = (IErrorInfo *)0x0;
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,0,1);
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    local_28 = local_20;
  }
  else {
    iVar1 = 0x535f4f4b;
  }
  *param_1 = local_28;
  *(int *)(param_1 + 1) = iVar1;
  return;
}


