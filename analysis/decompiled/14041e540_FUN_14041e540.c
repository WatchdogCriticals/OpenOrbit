// FUN_14041e540 @ 14041e540 size=91

void FUN_14041e540(undefined8 *param_1,longlong *param_2)

{
  int iVar1;
  IErrorInfo *local_28;
  IErrorInfo *local_20;
  
  local_28 = (IErrorInfo *)0x0;
  iVar1 = (**(code **)(*param_2 + 0x28))(param_2,0x80058000);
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


