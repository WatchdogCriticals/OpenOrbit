// FUN_14042f3e7 @ 14042f3e7 size=97

void FUN_14042f3e7(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  IErrorInfo *local_20;
  
  iVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar2 = 0xffffffffffffffff;
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    param_1[1] = 0x8000000000000000;
    param_1[2] = local_20;
    *(int *)(param_1 + 3) = iVar1;
    uVar2 = 0x8000000000000007;
  }
  *param_1 = uVar2;
  return;
}


