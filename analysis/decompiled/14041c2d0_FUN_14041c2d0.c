// FUN_14041c2d0 @ 14041c2d0 size=62

IErrorInfo * FUN_14041c2d0(longlong *param_1)

{
  IErrorInfo *local_18;
  
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0x28))(param_1,1);
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


