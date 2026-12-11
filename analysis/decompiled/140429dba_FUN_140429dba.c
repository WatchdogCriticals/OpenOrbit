// FUN_140429dba @ 140429dba size=81

IErrorInfo * FUN_140429dba(longlong *param_1,longlong param_2)

{
  undefined *puVar1;
  IErrorInfo *local_18;
  
  if (param_2 == 0) {
    puVar1 = &DAT_140574d48;
  }
  else {
    puVar1 = *(undefined **)(param_2 + 0x10);
  }
  local_18 = (IErrorInfo *)(**(code **)(*param_1 + 0x3d0))(param_1,puVar1);
  if ((int)local_18 < 0) {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
  }
  return local_18;
}


