// FUN_1401f16ff @ 1401f16ff size=144

void FUN_1401f16ff(undefined8 *param_1,longlong *param_2,int param_3)

{
  int iVar1;
  IErrorInfo *local_28;
  
  if (param_3 == 0) {
    iVar1 = (**(code **)(*param_2 + 0x60))(param_2);
    if ((iVar1 < 0) || (iVar1 = (**(code **)(*param_2 + 0x68))(param_2), iVar1 < 0)) {
      local_28 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_28);
      *param_1 = local_28;
    }
    else {
      *(undefined1 *)param_1 = 0;
      iVar1 = 0;
    }
    *(int *)(param_1 + 1) = iVar1;
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  else {
    *param_1 = param_2;
    *(int *)(param_1 + 1) = param_3;
  }
  return;
}


