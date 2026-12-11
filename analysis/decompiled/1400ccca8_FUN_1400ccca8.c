// FUN_1400ccca8 @ 1400ccca8 size=100

/* WARNING: Removing unreachable block (ram,0x0001400cccd3) */

undefined8 FUN_1400ccca8(undefined8 *param_1)

{
  IErrorInfo *local_10;
  
  (**(code **)*param_1)(param_1,&DAT_1404f20d8);
  local_10 = (IErrorInfo *)0x0;
  GetErrorInfo(0,&local_10);
  if (local_10 != (IErrorInfo *)0x0) {
    (*local_10->lpVtbl->Release)(local_10);
  }
  return 1;
}


