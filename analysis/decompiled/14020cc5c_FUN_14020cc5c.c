// FUN_14020cc5c @ 14020cc5c size=101

void FUN_14020cc5c(uint *param_1,longlong *param_2)

{
  uint uVar1;
  IErrorInfo *local_20;
  
  uVar1 = (**(code **)(*param_2 + 0x30))(param_2);
  if ((int)uVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    *(IErrorInfo **)(param_1 + 2) = local_20;
    param_1[4] = uVar1;
  }
  else {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  *param_1 = (uint)((int)uVar1 < 0);
  return;
}


