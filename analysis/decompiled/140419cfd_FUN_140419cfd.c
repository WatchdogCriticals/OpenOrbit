// FUN_140419cfd @ 140419cfd size=85

void FUN_140419cfd(longlong param_1,uint *param_2)

{
  IErrorInfo *local_20;
  
  local_20 = (IErrorInfo *)0x0;
  GetErrorInfo(0,&local_20);
  if (param_2 != (uint *)0x0) {
    if (local_20 != (IErrorInfo *)0x0) {
      (*local_20->lpVtbl->Release)(local_20);
    }
    *param_2 = (uint)*(byte *)(param_1 + 0x8f);
  }
  FUN_14041f0b5();
  return;
}


