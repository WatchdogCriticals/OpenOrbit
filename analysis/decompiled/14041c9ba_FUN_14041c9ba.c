// FUN_14041c9ba @ 14041c9ba size=226

void FUN_14041c9ba(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  int iVar2;
  IErrorInfo *pIVar3;
  IErrorInfo *local_38;
  longlong *local_30;
  IErrorInfo *local_28;
  
  local_30 = (longlong *)0x0;
  iVar2 = (**(code **)(*param_2 + 0x30))(param_2);
  plVar1 = local_30;
  if (iVar2 < 0) {
    local_38 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_38);
  }
  else {
    if (local_30 != (longlong *)0x0) {
      local_28 = (IErrorInfo *)0x0;
      iVar2 = (**(code **)*local_30)(local_30,&DAT_140574574);
      if (iVar2 < 0) {
        local_38 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_38);
        pIVar3 = local_38;
      }
      else {
        iVar2 = 0;
        pIVar3 = local_28;
        if (local_28 == (IErrorInfo *)0x0) {
          local_38 = (IErrorInfo *)0x0;
          GetErrorInfo(0,&local_38);
          iVar2 = -0x7fffbffd;
          pIVar3 = local_38;
        }
      }
      *param_1 = (longlong)pIVar3;
      *(int *)(param_1 + 1) = iVar2;
      (**(code **)(*plVar1 + 0x10))(plVar1);
      return;
    }
    iVar2 = 0x535f4f4b;
    local_38 = (IErrorInfo *)0x0;
  }
  *param_1 = (longlong)local_38;
  *(int *)(param_1 + 1) = iVar2;
  return;
}


