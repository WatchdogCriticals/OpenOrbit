// FUN_14041c17a @ 14041c17a size=60

IErrorInfo * FUN_14041c17a(longlong *param_1)

{
  IErrorInfo *local_18;
  
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0xd8))();
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


