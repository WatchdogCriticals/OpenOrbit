// FUN_1403802d4 @ 1403802d4 size=158

void FUN_1403802d4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  HRESULT HVar2;
  IErrorInfo *local_20;
  
  if ((IUnknown *)param_2[1] != (IUnknown *)0x0) {
    HVar2 = CoSetProxyBlanket((IUnknown *)param_2[1],10,0,(OLECHAR *)0x0,3,3,
                              (RPC_AUTH_IDENTITY_HANDLE)0x0,0);
    if (-1 < HVar2) {
      param_1[3] = param_2[2];
      uVar1 = param_2[1];
      param_1[1] = *param_2;
      param_1[2] = uVar1;
      *param_1 = 1;
      return;
    }
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    if (local_20 != (IErrorInfo *)0x0) {
      (*local_20->lpVtbl->Release)(local_20);
    }
  }
  *param_1 = 0;
  FUN_14037d480(param_2);
  return;
}


