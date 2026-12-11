// FUN_14039cbba @ 14039cbba size=411

void FUN_14039cbba(undefined8 param_1,char *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  char cVar4;
  ulonglong uVar5;
  IErrorInfo *local_40;
  HRESULT local_38;
  longlong *local_30;
  
  local_30 = (longlong *)0x0;
  local_38 = CoCreateInstance((IID *)&DAT_140560880,(LPUNKNOWN)0x0,0x15,(IID *)&DAT_14055fa60,
                              &local_30);
  plVar2 = local_30;
  if (local_38 < 0) {
    local_40 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_40);
LAB_14039cd23:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_40,&PTR_LAB_140560320,
                  &PTR_s____cargo_registry_src_index_crat_1405608a8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (local_30 == (longlong *)0x0) {
    local_38 = 0x535f4f4b;
    local_40 = (IErrorInfo *)0x0;
    goto LAB_14039cd23;
  }
  cVar4 = param_2[0x28];
  switch(cVar4) {
  case '\0':
    break;
  case '\x01':
    cVar4 = '\x02';
    break;
  case '\x02':
    cVar4 = '\x01';
    break;
  case '\x03':
    cVar4 = '\b';
    break;
  case '\x04':
    cVar4 = '\x04';
    break;
  default:
    goto switchD_14039cc26_default;
  }
  iVar3 = (**(code **)(*local_30 + 0x50))(local_30,param_1,cVar4);
  if (iVar3 < 0) {
    local_40 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_40);
    if (local_40 != (IErrorInfo *)0x0) {
      (*local_40->lpVtbl->Release)(local_40);
    }
  }
switchD_14039cc26_default:
  if (*param_2 != '\0') {
    uVar5 = *(ulonglong *)(param_2 + 8);
    if (99 < uVar5) {
      uVar5 = 100;
    }
    iVar3 = (**(code **)(*plVar2 + 0x48))(plVar2,param_1,uVar5,100);
    if (iVar3 < 0) {
      local_40 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_40);
      if (local_40 != (IErrorInfo *)0x0) {
        (*local_40->lpVtbl->Release)(local_40);
      }
    }
  }
  (**(code **)(*plVar2 + 0x10))(plVar2);
  if (*(longlong *)(param_2 + 0x10) != -1) {
    FUN_1400011d8(*(longlong *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),1,1);
  }
  return;
}


