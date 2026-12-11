// FUN_14039cabd @ 14039cabd size=253

void FUN_14039cabd(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *local_38;
  IErrorInfo *local_30;
  HRESULT local_28;
  
  local_38 = (longlong *)0x0;
  local_28 = CoCreateInstance((IID *)&DAT_140560880,(LPUNKNOWN)0x0,0x15,(IID *)&DAT_14055fa60,
                              &local_38);
  plVar2 = local_38;
  if (local_28 < 0) {
    local_30 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_30);
  }
  else {
    if (local_38 != (longlong *)0x0) {
      if (param_2 == (longlong *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)(*param_2 + 0x10);
      }
      iVar3 = (**(code **)(*local_38 + 0x90))(local_38,param_1,uVar4,0);
      if (iVar3 < 0) {
        local_30 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_30);
        if (local_30 != (IErrorInfo *)0x0) {
          (*local_30->lpVtbl->Release)(local_30);
        }
      }
      (**(code **)(*plVar2 + 0x10))(plVar2);
      return;
    }
    local_28 = 0x535f4f4b;
    local_30 = (IErrorInfo *)0x0;
  }
  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_30,&PTR_LAB_140560320,
                &PTR_s____cargo_registry_src_index_crat_140560890);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


