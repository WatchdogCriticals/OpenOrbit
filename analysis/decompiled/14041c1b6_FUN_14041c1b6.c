// FUN_14041c1b6 @ 14041c1b6 size=62

IErrorInfo * FUN_14041c1b6(longlong *param_1)

{
  IErrorInfo *local_18;
  
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0x128))(param_1,0);
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


