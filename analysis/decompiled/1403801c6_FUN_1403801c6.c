// FUN_1403801c6 @ 1403801c6 size=270

void FUN_1403801c6(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  IErrorInfo *pIVar2;
  int iVar3;
  BSTR bstrString;
  IErrorInfo *This;
  IErrorInfo *local_38;
  IErrorInfo *local_30;
  
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    bstrString = SysAllocString(L"root\\WMI");
    local_38 = (IErrorInfo *)0x0;
    iVar3 = (**(code **)(*plVar1 + 0x18))(plVar1,bstrString,0,0,0,0,0,0,&local_38);
    pIVar2 = local_38;
    if (iVar3 < 0) {
      local_30 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_30);
      This = local_30;
    }
    else {
      This = local_38;
    }
    SysFreeString(bstrString);
    if (bstrString != (BSTR)0x0) {
      SysFreeString(bstrString);
    }
    if (iVar3 < 0 || pIVar2 == (IErrorInfo *)0x0) {
      if (This != (IErrorInfo *)0x0) {
        (*This->lpVtbl->Release)(This);
      }
    }
    else if (This != (IErrorInfo *)0x0) {
      if ((longlong *)param_2[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[1] + 0x10))();
      }
      param_2[1] = (longlong)This;
      param_1[3] = param_2[2];
      param_1[1] = *param_2;
      param_1[2] = param_2[1];
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  FUN_14037d480(param_2);
  return;
}


