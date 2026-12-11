// FUN_1400ae417 @ 1400ae417 size=257

void FUN_1400ae417(byte *param_1,longlong *param_2,longlong *param_3)

{
  byte bVar1;
  int iVar2;
  HRESULT HVar3;
  IErrorInfo **ppvObject;
  IErrorInfo *This;
  IErrorInfo *local_50;
  IErrorInfo *local_48;
  longlong *local_40;
  int local_38;
  
  bVar1 = *param_1;
  (**(code **)(*param_2 + 8))(param_2);
  FUN_14041c062(&local_40,param_2);
  if (local_38 == 0) {
    ppvObject = &local_48;
    local_48 = (IErrorInfo *)0x0;
    iVar2 = (**(code **)*local_40)(local_40,&DAT_1404f2188);
    This = local_48;
    if ((iVar2 < 0) || (local_48 == (IErrorInfo *)0x0)) {
      local_50 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_50);
      This = local_50;
      if (local_50 == (IErrorInfo *)0x0) goto LAB_1400ae4e6;
    }
    else {
      HVar3 = (*local_48->lpVtbl[0xf].QueryInterface)(local_48,(IID *)(ulonglong)bVar1,ppvObject);
      if (HVar3 < 0) {
        local_50 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_50);
        if (local_50 != (IErrorInfo *)0x0) {
          (*local_50->lpVtbl->Release)(local_50);
        }
      }
    }
    (*This->lpVtbl->Release)(This);
  }
  else if (local_40 == (longlong *)0x0) goto LAB_1400ae4ef;
LAB_1400ae4e6:
  (**(code **)(*local_40 + 0x10))(local_40);
LAB_1400ae4ef:
  (**(code **)(*param_2 + 0x10))(param_2);
  (**(code **)(*param_2 + 0x10))(param_2);
  (**(code **)(*param_3 + 0x10))(param_3);
  return;
}


