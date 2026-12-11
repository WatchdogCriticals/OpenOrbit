// FUN_1400cb0b9 @ 1400cb0b9 size=128

/* WARNING: Removing unreachable block (ram,0x0001400cb0fe) */

void FUN_1400cb0b9(undefined8 *param_1,longlong *param_2,int param_3)

{
  int iVar1;
  IErrorInfo *local_30;
  IErrorInfo *local_28;
  
  if (param_3 == 0) {
    local_30 = (IErrorInfo *)0x0;
    iVar1 = (**(code **)(*param_2 + 0x50))();
    if (iVar1 < 0) {
      local_28 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_28);
      local_30 = local_28;
    }
    else {
      iVar1 = 0x535f4f4b;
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


