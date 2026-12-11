// FUN_14020a410 @ 14020a410 size=119

undefined8 FUN_14020a410(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  IErrorInfo *local_20;
  
  uVar2 = FUN_14042096b(param_2,param_3);
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,uVar2);
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    if (local_20 != (IErrorInfo *)0x0) {
      (*local_20->lpVtbl->Release)(local_20);
    }
  }
  FUN_1404208c3(uVar2);
  return 0;
}


