// FUN_14041e2f9 @ 14041e2f9 size=67

IErrorInfo * FUN_14041e2f9(longlong *param_1,undefined1 param_2)

{
  IErrorInfo *local_18;
  
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0x70))(param_1,param_2,"ibro-tovlume");
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


