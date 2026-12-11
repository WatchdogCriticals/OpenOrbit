// FUN_14041d8d0 @ 14041d8d0 size=59

void FUN_14041d8d0(VARIANTARG *param_1)

{
  HRESULT HVar1;
  IErrorInfo *local_10;
  
  HVar1 = VariantClear(param_1);
  if (HVar1 < 0) {
    local_10 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_10);
    if (local_10 != (IErrorInfo *)0x0) {
      (*local_10->lpVtbl->Release)(local_10);
    }
  }
  return;
}


