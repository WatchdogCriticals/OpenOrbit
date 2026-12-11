// FUN_1401ec229 @ 1401ec229 size=59

void FUN_1401ec229(longlong *param_1)

{
  int iVar1;
  IErrorInfo *local_10;
  
  iVar1 = (**(code **)(*param_1 + 0x20))();
  if (iVar1 < 0) {
    local_10 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_10);
    if (local_10 != (IErrorInfo *)0x0) {
      (*local_10->lpVtbl->Release)(local_10);
    }
  }
  return;
}


