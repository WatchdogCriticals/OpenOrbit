// FUN_14041d90b @ 14041d90b size=214

/* WARNING: Removing unreachable block (ram,0x00014041d944) */
/* WARNING: Removing unreachable block (ram,0x00014041d9ab) */
/* WARNING: Removing unreachable block (ram,0x00014041d95d) */
/* WARNING: Removing unreachable block (ram,0x00014041d9c7) */

void FUN_14041d90b(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  IErrorInfo *local_28;
  
  iVar1 = (**(code **)*param_2)(param_2,&DAT_1405745a4);
  if (iVar1 < 0) {
    local_28 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_28);
  }
  else {
    local_28 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_28);
    iVar1 = -0x7fffbffd;
  }
  *param_1 = local_28;
  *(int *)(param_1 + 1) = iVar1;
  return;
}


