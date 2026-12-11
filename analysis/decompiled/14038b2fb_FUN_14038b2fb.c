// FUN_14038b2fb @ 14038b2fb size=418

void FUN_14038b2fb(undefined8 *param_1,undefined8 param_2,char param_3)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  IErrorInfo *This;
  IErrorInfo *local_38;
  longlong *local_30;
  
  FUN_1403843f3();
  local_30 = (longlong *)0x0;
  uVar2 = CoCreateInstance((IID *)&DAT_140560880,(LPUNKNOWN)0x0,0x15,(IID *)&DAT_14055fa60,&local_30
                          );
  plVar1 = local_30;
  if ((int)uVar2 < 0) {
    local_38 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_38);
    This = local_38;
  }
  else {
    if (local_30 != (longlong *)0x0) {
      if (param_3 == '\0') {
        uVar2 = (**(code **)(*local_30 + 0x20))(local_30,param_2);
      }
      else {
        uVar2 = (**(code **)(*local_30 + 0x28))();
      }
      if ((int)uVar2 < 0) {
        local_38 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_38);
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
        }
        if (local_38 != (IErrorInfo *)0x0) {
          (*local_38->lpVtbl->Release)(local_38);
        }
        param_1[1] = 
        "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.2\\src\\platform_impl\\windows\\mod.rs"
        ;
        param_1[2] = 0x62;
        param_1[3] = 0;
        param_1[4] = (ulonglong)uVar2 << 0x20 | 2;
        *(undefined4 *)(param_1 + 5) = 0x74;
        *param_1 = 1;
      }
      else {
        *param_1 = 0;
      }
      (**(code **)(*plVar1 + 0x10))(plVar1);
      return;
    }
    uVar2 = 0x535f4f4b;
    This = (IErrorInfo *)0x0;
  }
  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
  }
  if (This != (IErrorInfo *)0x0) {
    (*This->lpVtbl->Release)(This);
  }
  uVar3 = 0;
  if (uVar2 != 0x535f4f4b) {
    uVar3 = (ulonglong)uVar2;
  }
  param_1[1] = 
  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.2\\src\\platform_impl\\windows\\mod.rs"
  ;
  param_1[2] = 0x62;
  param_1[3] = 0;
  param_1[4] = uVar3 << 0x20 | 2;
  *(undefined4 *)(param_1 + 5) = 0x74;
  *param_1 = 1;
  return;
}


