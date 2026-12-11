// FUN_14041d2f7 @ 14041d2f7 size=214

/* WARNING: Removing unreachable block (ram,0x00014041d330) */
/* WARNING: Removing unreachable block (ram,0x00014041d397) */
/* WARNING: Removing unreachable block (ram,0x00014041d349) */
/* WARNING: Removing unreachable block (ram,0x00014041d3b3) */

void FUN_14041d2f7(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  IErrorInfo *local_28;
  
  iVar1 = (**(code **)*param_2)(param_2,&DAT_140574594);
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


