// FUN_14042d038 @ 14042d038 size=416

void FUN_14042d038(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  IErrorInfo *This;
  IErrorInfo *This_00;
  longlong *plVar1;
  int iVar2;
  HRESULT HVar3;
  IErrorInfo *local_48;
  int local_40;
  longlong *local_38;
  
  local_38 = (longlong *)0x0;
  iVar2 = (**(code **)*param_2)(param_2,&DAT_140575b28);
  plVar1 = local_38;
  if (iVar2 < 0) {
    local_48 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_48);
  }
  else {
    if (local_38 != (longlong *)0x0) {
      FUN_14041c6c1(&local_48,local_38);
      This = local_48;
      if (local_40 == 0) {
        FUN_14042c2a7(&local_48,local_48,param_3);
        This_00 = local_48;
        if (local_40 == 0) {
          HVar3 = (*This->lpVtbl->GetHelpContext)(This,(DWORD *)local_48);
          if (-1 < HVar3) {
            (*This_00->lpVtbl->Release)(This_00);
            (*This->lpVtbl->Release)(This);
            *param_1 = 0xffffffffffffffff;
            goto LAB_14042d17b;
          }
          local_48 = (IErrorInfo *)0x0;
          GetErrorInfo(0,&local_48);
          *param_1 = 0x8000000000000007;
          param_1[1] = 0x8000000000000000;
          param_1[2] = local_48;
          *(HRESULT *)(param_1 + 3) = HVar3;
          (*This_00->lpVtbl->Release)(This_00);
        }
        else {
          *param_1 = 0x8000000000000007;
          param_1[1] = 0x8000000000000000;
          param_1[2] = local_48;
          *(int *)(param_1 + 3) = local_40;
        }
        (*This->lpVtbl->Release)(This);
      }
      else {
        *param_1 = 0x8000000000000007;
        param_1[1] = 0x8000000000000000;
        param_1[2] = local_48;
        *(int *)(param_1 + 3) = local_40;
      }
LAB_14042d17b:
      (**(code **)(*plVar1 + 0x10))(plVar1);
      return;
    }
    local_48 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_48);
    iVar2 = -0x7fffbffd;
  }
  *param_1 = 0x8000000000000007;
  param_1[1] = 0x8000000000000000;
  param_1[2] = local_48;
  *(int *)(param_1 + 3) = iVar2;
  return;
}


