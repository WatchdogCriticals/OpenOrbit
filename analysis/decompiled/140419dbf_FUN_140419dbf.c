// FUN_140419dbf @ 140419dbf size=81

void FUN_140419dbf(longlong param_1,undefined4 *param_2)

{
  IErrorInfo *local_20;
  
  local_20 = (IErrorInfo *)0x0;
  GetErrorInfo(0,&local_20);
  if (param_2 != (undefined4 *)0x0) {
    if (local_20 != (IErrorInfo *)0x0) {
      (*local_20->lpVtbl->Release)(local_20);
    }
    *param_2 = *(undefined4 *)(param_1 + 0x74);
  }
  FUN_14041f0b5();
  return;
}


