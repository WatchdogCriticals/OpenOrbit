// FUN_1401f14e5 @ 1401f14e5 size=538

/* WARNING: Removing unreachable block (ram,0x0001401f1522) */
/* WARNING: Removing unreachable block (ram,0x0001401f1582) */
/* WARNING: Removing unreachable block (ram,0x0001401f153a) */
/* WARNING: Removing unreachable block (ram,0x0001401f159e) */
/* WARNING: Removing unreachable block (ram,0x0001401f15c0) */
/* WARNING: Removing unreachable block (ram,0x0001401f15f2) */
/* WARNING: Removing unreachable block (ram,0x0001401f1609) */
/* WARNING: Removing unreachable block (ram,0x0001401f163c) */
/* WARNING: Removing unreachable block (ram,0x0001401f16ee) */
/* WARNING: Removing unreachable block (ram,0x0001401f1659) */
/* WARNING: Removing unreachable block (ram,0x0001401f1682) */
/* WARNING: Removing unreachable block (ram,0x0001401f16a1) */
/* WARNING: Removing unreachable block (ram,0x0001401f16af) */
/* WARNING: Removing unreachable block (ram,0x0001401f16d2) */
/* WARNING: Removing unreachable block (ram,0x0001401f15c5) */
/* WARNING: Removing unreachable block (ram,0x0001401f1615) */
/* WARNING: Removing unreachable block (ram,0x0001401f15de) */
/* WARNING: Removing unreachable block (ram,0x0001401f15ed) */
/* WARNING: Removing unreachable block (ram,0x0001401f15f0) */
/* WARNING: Removing unreachable block (ram,0x0001401f1631) */

void FUN_1401f14e5(undefined8 *param_1,undefined8 *param_2)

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


