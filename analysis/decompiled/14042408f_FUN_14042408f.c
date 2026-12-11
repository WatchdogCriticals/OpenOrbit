// FUN_14042408f @ 14042408f size=59

void FUN_14042408f(SAFEARRAY *param_1)

{
  HRESULT HVar1;
  IErrorInfo *local_10;
  
  HVar1 = SafeArrayUnaccessData(param_1);
  if (HVar1 < 0) {
    local_10 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_10);
    if (local_10 != (IErrorInfo *)0x0) {
      (*local_10->lpVtbl->Release)(local_10);
    }
  }
  return;
}


