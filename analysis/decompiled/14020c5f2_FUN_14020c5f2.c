// FUN_14020c5f2 @ 14020c5f2 size=207

/* WARNING: Removing unreachable block (ram,0x00014020c63c) */
/* WARNING: Removing unreachable block (ram,0x00014020c698) */
/* WARNING: Removing unreachable block (ram,0x00014020c6b9) */
/* WARNING: Removing unreachable block (ram,0x00014020c651) */

ulonglong FUN_14020c5f2(undefined8 param_1)

{
  longlong *plVar1;
  undefined8 unaff_RBX;
  IErrorInfo *local_20;
  
  plVar1 = (longlong *)FUN_14020a410(param_1,"System.Devices.Aep.IsConnected",0x1e);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)*plVar1)(plVar1,&DAT_1404f2058);
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    if (local_20 != (IErrorInfo *)0x0) {
      (*local_20->lpVtbl->Release)(local_20);
    }
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),2) & 0xffffffff;
}


