// FUN_14041c564 @ 14041c564 size=60

IErrorInfo * FUN_14041c564(longlong *param_1,undefined1 param_2)

{
  IErrorInfo *local_18;
  
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0x70))(param_1,param_2);
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


