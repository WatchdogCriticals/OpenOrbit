// FUN_14041e59b @ 14041e59b size=103

/* WARNING: Removing unreachable block (ram,0x00014041e5d3) */

void FUN_14041e59b(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  IErrorInfo *local_28;
  IErrorInfo *local_20;
  
  local_28 = (IErrorInfo *)0x0;
  iVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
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


