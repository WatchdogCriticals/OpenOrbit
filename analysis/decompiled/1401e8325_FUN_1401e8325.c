// FUN_1401e8325 @ 1401e8325 size=248

void FUN_1401e8325(longlong *param_1,undefined8 *param_2,BSTR *param_3)

{
  IErrorInfo *This;
  int iVar1;
  HRESULT HVar2;
  IErrorInfo *pIVar3;
  IErrorInfo *local_30;
  IErrorInfo *local_28;
  
  local_30 = (IErrorInfo *)0x0;
  iVar1 = (**(code **)*param_2)(param_2,&DAT_1404f2088,&local_30);
  This = local_30;
  if (iVar1 < 0) {
    local_28 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_28);
  }
  else {
    if (local_30 != (IErrorInfo *)0x0) {
      local_30 = (IErrorInfo *)0x0;
      HVar2 = (*This->lpVtbl->GetHelpFile)(This,param_3);
      if (HVar2 < 0) {
        local_28 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_28);
        pIVar3 = local_28;
      }
      else {
        HVar2 = 0x535f4f4b;
        pIVar3 = local_30;
        if (local_30 != (IErrorInfo *)0x0) {
          HVar2 = 0;
        }
      }
      *param_1 = (longlong)pIVar3;
      *(HRESULT *)(param_1 + 1) = HVar2;
      (*This->lpVtbl->Release)(This);
      return;
    }
    local_28 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_28);
    iVar1 = -0x7fffbffd;
  }
  *param_1 = (longlong)local_28;
  *(int *)(param_1 + 1) = iVar1;
  return;
}


