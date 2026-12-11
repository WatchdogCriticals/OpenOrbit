// FUN_140424015 @ 140424015 size=122

void FUN_140424015(undefined1 *param_1,SAFEARRAY *param_2)

{
  HRESULT HVar1;
  void *local_28;
  IErrorInfo *local_20;
  
  local_28 = (void *)0x0;
  if (param_2->cDims == 1) {
    HVar1 = SafeArrayAccessData(param_2,&local_28);
    if (HVar1 < 0) {
      local_20 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_20);
      *(HRESULT *)(param_1 + 4) = HVar1;
      *param_1 = 0;
      if (local_20 != (IErrorInfo *)0x0) {
        (*local_20->lpVtbl->Release)(local_20);
      }
    }
    else {
      *(SAFEARRAY **)(param_1 + 8) = param_2;
      *(void **)(param_1 + 0x10) = local_28;
      *param_1 = 0xff;
    }
  }
  else {
    *param_1 = 0xe;
  }
  return;
}


