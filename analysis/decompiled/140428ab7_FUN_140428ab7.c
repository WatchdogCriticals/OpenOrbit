// FUN_140428ab7 @ 140428ab7 size=148

void FUN_140428ab7(ulonglong *param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  IErrorInfo *local_20;
  
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  iVar1 = InitVariantFromBuffer(param_2,param_3,&local_58);
  local_28 = local_48;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    param_1[1] = (ulonglong)local_20;
    *(int *)(param_1 + 2) = iVar1;
    FUN_14041d8d0(&local_38);
  }
  else {
    param_1[3] = local_48;
    param_1[1] = local_58;
    param_1[2] = uStack_50;
  }
  *param_1 = (ulonglong)(iVar1 < 0);
  return;
}


