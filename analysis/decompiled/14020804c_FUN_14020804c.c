// FUN_14020804c @ 14020804c size=106

/* WARNING: Removing unreachable block (ram,0x00014020807f) */

undefined8 FUN_14020804c(longlong *param_1)

{
  int iVar1;
  IErrorInfo *local_18;
  
  if (param_1 != (longlong *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x48))();
    if (-1 < iVar1) {
      return 3;
    }
    local_18 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_18);
    if (local_18 == (IErrorInfo *)0x0) {
      return 0;
    }
    (*local_18->lpVtbl->Release)(local_18);
  }
  return 0;
}


