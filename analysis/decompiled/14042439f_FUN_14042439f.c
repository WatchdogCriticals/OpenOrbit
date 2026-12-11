// FUN_14042439f @ 14042439f size=492

void FUN_14042439f(longlong *param_1)

{
  _func_6743 *p_Var1;
  HRESULT HVar2;
  undefined *puVar3;
  char *pcVar4;
  IErrorInfoVtbl local_98;
  undefined8 local_58;
  undefined8 local_50;
  char *local_48;
  undefined8 local_40;
  undefined8 local_38;
  char *local_30;
  _func_6743 **local_28;
  
  if (3 < DAT_1405cbcb8) {
    local_50 = 4;
    local_48 = "wmi::connection";
    local_40 = 0xf;
    local_30 = "Calling CoCreateInstance for CLSID_WbemLocator";
    local_28 = (_func_6743 **)0x5d;
    local_98.GetGUID = (_func_6745 *)0x0;
    local_98.GetSource = (_func_6746 *)0x140575032;
    local_98.GetDescription = (_func_6747 *)0xf;
    local_98.GetHelpFile = (_func_6748 *)0x0;
    local_98.GetHelpContext = (_func_6749 *)0x140574fde;
    local_58 = 0x53;
    local_38 = 0xf600000001;
    puVar3 = &DAT_1404df888;
    if (DAT_1405c9908 == 2) {
      puVar3 = PTR_DAT_1405c9070;
    }
    pcVar4 = 
    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
    ;
    if (DAT_1405c9908 == 2) {
      pcVar4 = DAT_1405c9068;
    }
    (**(code **)(puVar3 + 0x20))(pcVar4);
  }
  local_98.AddRef = (_func_6743 *)0x0;
  HVar2 = CoCreateInstance((IID *)&DAT_14057511c,(LPUNKNOWN)0x0,1,(IID *)&DAT_140574e5c,
                           &local_98.AddRef);
  p_Var1 = local_98.AddRef;
  if (HVar2 < 0) {
    local_98.GetGUID = (_func_6745 *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_98.GetGUID);
  }
  else {
    HVar2 = 0;
    if ((_func_6742 *)local_98.AddRef == (_func_6742 *)0x0) {
      HVar2 = 0x535f4f4b;
      local_98.GetGUID = (_func_6745 *)0x0;
    }
    else {
      local_98.QueryInterface = (_func_6742 *)local_98.AddRef;
      local_98.GetGUID = (_func_6745 *)p_Var1;
      if (3 < DAT_1405cbcb8) {
        local_98.AddRef = (_func_6743 *)&local_98;
        local_98.Release = FUN_14041e8e8;
        local_50 = 4;
        local_48 = "wmi::connection";
        local_40 = 0xf;
        local_30 = &DAT_14057512c;
        HVar2 = 0;
        local_98.GetGUID = (_func_6745 *)0x0;
        local_98.GetSource = (_func_6746 *)0x140575032;
        local_98.GetDescription = (_func_6747 *)0xf;
        local_98.GetHelpFile = (_func_6748 *)0x0;
        local_98.GetHelpContext = (_func_6749 *)0x140574fde;
        local_58 = 0x53;
        local_38 = 0xfa00000001;
        puVar3 = &DAT_1404df888;
        if (DAT_1405c9908 == 2) {
          puVar3 = PTR_DAT_1405c9070;
        }
        pcVar4 = 
        "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
        ;
        if (DAT_1405c9908 == 2) {
          pcVar4 = DAT_1405c9068;
        }
        local_28 = &local_98.AddRef;
        (**(code **)(puVar3 + 0x20))(pcVar4);
        local_98.GetGUID = (_func_6745 *)p_Var1;
      }
    }
  }
  *param_1 = (longlong)local_98.GetGUID;
  *(HRESULT *)(param_1 + 1) = HVar2;
  return;
}


