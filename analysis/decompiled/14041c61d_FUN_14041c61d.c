// FUN_14041c61d @ 14041c61d size=63

IErrorInfo * FUN_14041c61d(longlong *param_1,undefined1 param_2)

{
  IErrorInfo *local_18;
  
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0xf0))(param_1,param_2);
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


