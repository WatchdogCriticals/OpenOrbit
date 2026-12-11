// FUN_14020a794 @ 14020a794 size=108

undefined8 FUN_14020a794(longlong param_1,undefined8 *param_2)

{
  IErrorInfo *This;
  undefined8 uVar1;
  IErrorInfo *local_18;
  
  if (*(ulonglong *)(param_1 + 0x10) < *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x20)) {
    uVar1 = FUN_140420876(*(undefined8 *)
                           (*(longlong *)(*(longlong *)(param_1 + 8) + 0x18) +
                           *(ulonglong *)(param_1 + 0x10) * 8));
    *param_2 = uVar1;
    uVar1 = 0;
  }
  else {
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
    This = local_18;
    uVar1 = 0x8000000b;
    if (local_18 != (IErrorInfo *)0x0) {
      SetErrorInfo(0,local_18);
      (*This->lpVtbl->Release)(This);
    }
  }
  return uVar1;
}


