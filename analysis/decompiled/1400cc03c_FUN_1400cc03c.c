// FUN_1400cc03c @ 1400cc03c size=538

/* WARNING: Removing unreachable block (ram,0x0001400cc079) */
/* WARNING: Removing unreachable block (ram,0x0001400cc0d9) */
/* WARNING: Removing unreachable block (ram,0x0001400cc091) */
/* WARNING: Removing unreachable block (ram,0x0001400cc0f5) */
/* WARNING: Removing unreachable block (ram,0x0001400cc117) */
/* WARNING: Removing unreachable block (ram,0x0001400cc149) */
/* WARNING: Removing unreachable block (ram,0x0001400cc160) */
/* WARNING: Removing unreachable block (ram,0x0001400cc193) */
/* WARNING: Removing unreachable block (ram,0x0001400cc245) */
/* WARNING: Removing unreachable block (ram,0x0001400cc1b0) */
/* WARNING: Removing unreachable block (ram,0x0001400cc1d9) */
/* WARNING: Removing unreachable block (ram,0x0001400cc1f8) */
/* WARNING: Removing unreachable block (ram,0x0001400cc206) */
/* WARNING: Removing unreachable block (ram,0x0001400cc229) */
/* WARNING: Removing unreachable block (ram,0x0001400cc11c) */
/* WARNING: Removing unreachable block (ram,0x0001400cc16c) */
/* WARNING: Removing unreachable block (ram,0x0001400cc135) */
/* WARNING: Removing unreachable block (ram,0x0001400cc144) */
/* WARNING: Removing unreachable block (ram,0x0001400cc147) */
/* WARNING: Removing unreachable block (ram,0x0001400cc188) */

void FUN_1400cc03c(undefined8 *param_1,undefined8 *param_2)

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


