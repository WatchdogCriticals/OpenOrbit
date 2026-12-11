// FUN_1400cb139 @ 1400cb139 size=117

void FUN_1400cb139(undefined8 *param_1,longlong *param_2,int param_3)

{
  int iVar1;
  IErrorInfo *local_30;
  IErrorInfo *local_28;
  
  if (param_3 == 0) {
    local_30 = (IErrorInfo *)0x0;
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
    if (iVar1 < 0) {
      local_28 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_28);
      local_30 = local_28;
    }
    else {
      iVar1 = 0;
    }
    *param_1 = local_30;
    *(int *)(param_1 + 1) = iVar1;
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  else {
    *param_1 = param_2;
    *(int *)(param_1 + 1) = param_3;
  }
  return;
}


