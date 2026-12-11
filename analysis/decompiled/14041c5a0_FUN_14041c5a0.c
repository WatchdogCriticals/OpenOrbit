// FUN_14041c5a0 @ 14041c5a0 size=62

IErrorInfo * FUN_14041c5a0(longlong *param_1)

{
  IErrorInfo *local_18;
  
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0xc0))(param_1,0);
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


