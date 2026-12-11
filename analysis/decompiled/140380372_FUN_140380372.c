// FUN_140380372 @ 140380372 size=298

void FUN_140380372(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  IErrorInfo *pIVar3;
  int iVar4;
  BSTR bstrString;
  BSTR bstrString_00;
  IErrorInfo *This;
  IErrorInfo *local_48;
  IErrorInfo *local_40;
  
  plVar1 = (longlong *)param_2[1];
  if (plVar1 != (longlong *)0x0) {
    bstrString = SysAllocString(L"WQL");
    bstrString_00 = SysAllocString(L"SELECT * FROM MSAcpi_ThermalZoneTemperature");
    local_48 = (IErrorInfo *)0x0;
    iVar4 = (**(code **)(*plVar1 + 0xa0))(plVar1,bstrString,bstrString_00,0x30,0,&local_48);
    pIVar3 = local_48;
    if (iVar4 < 0) {
      local_40 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_40);
      This = local_40;
    }
    else {
      This = local_48;
    }
    SysFreeString(bstrString);
    SysFreeString(bstrString_00);
    if (bstrString_00 != (BSTR)0x0) {
      SysFreeString(bstrString_00);
    }
    if (bstrString != (BSTR)0x0) {
      SysFreeString(bstrString);
    }
    if (iVar4 < 0 || pIVar3 == (IErrorInfo *)0x0) {
      if (This != (IErrorInfo *)0x0) {
        (*This->lpVtbl->Release)(This);
      }
    }
    else if (This != (IErrorInfo *)0x0) {
      if ((longlong *)param_2[2] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[2] + 0x10))();
      }
      param_2[2] = This;
      param_1[3] = This;
      uVar2 = param_2[1];
      param_1[1] = *param_2;
      param_1[2] = uVar2;
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  FUN_14037d480(param_2);
  return;
}


