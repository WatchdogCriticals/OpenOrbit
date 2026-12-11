// FUN_14041c30e @ 14041c30e size=57

IErrorInfo * FUN_14041c30e(longlong *param_1)

{
  IErrorInfo *local_18;
  
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0x18))();
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


