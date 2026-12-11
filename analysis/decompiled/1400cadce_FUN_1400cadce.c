// FUN_1400cadce @ 1400cadce size=538

/* WARNING: Removing unreachable block (ram,0x0001400cae0b) */
/* WARNING: Removing unreachable block (ram,0x0001400cae6b) */
/* WARNING: Removing unreachable block (ram,0x0001400cae23) */
/* WARNING: Removing unreachable block (ram,0x0001400cae87) */
/* WARNING: Removing unreachable block (ram,0x0001400caea9) */
/* WARNING: Removing unreachable block (ram,0x0001400caedb) */
/* WARNING: Removing unreachable block (ram,0x0001400caef2) */
/* WARNING: Removing unreachable block (ram,0x0001400caf25) */
/* WARNING: Removing unreachable block (ram,0x0001400cafd7) */
/* WARNING: Removing unreachable block (ram,0x0001400caf42) */
/* WARNING: Removing unreachable block (ram,0x0001400caf6b) */
/* WARNING: Removing unreachable block (ram,0x0001400caf8a) */
/* WARNING: Removing unreachable block (ram,0x0001400caf98) */
/* WARNING: Removing unreachable block (ram,0x0001400cafbb) */
/* WARNING: Removing unreachable block (ram,0x0001400caeae) */
/* WARNING: Removing unreachable block (ram,0x0001400caefe) */
/* WARNING: Removing unreachable block (ram,0x0001400caec7) */
/* WARNING: Removing unreachable block (ram,0x0001400caed6) */
/* WARNING: Removing unreachable block (ram,0x0001400caed9) */
/* WARNING: Removing unreachable block (ram,0x0001400caf1a) */

void FUN_1400cadce(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  IErrorInfo *local_50 [3];
  
  iVar1 = (**(code **)*param_2)(param_2,&DAT_1404f1fc8);
  if (iVar1 < 0) {
    local_50[0] = (IErrorInfo *)0x0;
    GetErrorInfo(0,local_50);
  }
  else {
    local_50[0] = (IErrorInfo *)0x0;
    GetErrorInfo(0,local_50);
    iVar1 = -0x7fffbffd;
  }
  *param_1 = local_50[0];
  *(int *)(param_1 + 1) = iVar1;
  return;
}


