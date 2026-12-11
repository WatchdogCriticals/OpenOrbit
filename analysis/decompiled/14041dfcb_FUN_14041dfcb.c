// FUN_14041dfcb @ 14041dfcb size=123

void FUN_14041dfcb(ulonglong *param_1,longlong *param_2,undefined8 param_3)

{
  int iVar1;
  IErrorInfo *local_20;
  
  iVar1 = (**(code **)(*param_2 + 0x18))(param_2,param_3);
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    param_1[1] = (ulonglong)local_20;
    *(int *)(param_1 + 2) = iVar1;
  }
  else {
    param_1[3] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = (ulonglong)(iVar1 < 0);
  return;
}


