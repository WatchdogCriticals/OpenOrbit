// FUN_14041e631 @ 14041e631 size=163

undefined4 FUN_14041e631(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  IErrorInfo IVar3;
  IErrorInfo local_38;
  IErrorInfo *local_30;
  code *local_28;
  
  local_38.lpVtbl = (IErrorInfoVtbl *)0x0;
  iVar1 = PropVariantToBSTR(param_1,&local_38);
  if (iVar1 < 0) {
    local_30 = (IErrorInfo *)0x0;
    IVar3.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,&local_30);
    if (local_30 != (IErrorInfo *)0x0) {
      (*local_30->lpVtbl->Release)(local_30);
      IVar3.lpVtbl = (IErrorInfoVtbl *)0x0;
    }
  }
  else {
    IVar3.lpVtbl = local_38.lpVtbl;
  }
  local_28 = FUN_140420933;
  local_38.lpVtbl = IVar3.lpVtbl;
  local_30 = &local_38;
  uVar2 = FUN_1400131a0(param_2,&PTR_DAT_140542088,&DAT_140574e6c);
  if (local_38.lpVtbl != (IErrorInfoVtbl *)0x0) {
    SysFreeString((BSTR)local_38.lpVtbl);
  }
  return uVar2;
}


