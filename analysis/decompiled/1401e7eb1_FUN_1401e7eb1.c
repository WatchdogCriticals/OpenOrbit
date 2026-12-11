// FUN_1401e7eb1 @ 1401e7eb1 size=524

/* WARNING: Removing unreachable block (ram,0x0001401e7eee) */
/* WARNING: Removing unreachable block (ram,0x0001401e7f4e) */
/* WARNING: Removing unreachable block (ram,0x0001401e7f06) */
/* WARNING: Removing unreachable block (ram,0x0001401e7f6a) */
/* WARNING: Removing unreachable block (ram,0x0001401e7f8c) */
/* WARNING: Removing unreachable block (ram,0x0001401e7fb3) */
/* WARNING: Removing unreachable block (ram,0x0001401e7fca) */
/* WARNING: Removing unreachable block (ram,0x0001401e7ffa) */
/* WARNING: Removing unreachable block (ram,0x0001401e80ac) */
/* WARNING: Removing unreachable block (ram,0x0001401e8017) */
/* WARNING: Removing unreachable block (ram,0x0001401e8040) */
/* WARNING: Removing unreachable block (ram,0x0001401e805f) */
/* WARNING: Removing unreachable block (ram,0x0001401e806d) */
/* WARNING: Removing unreachable block (ram,0x0001401e8090) */
/* WARNING: Removing unreachable block (ram,0x0001401e7f91) */
/* WARNING: Removing unreachable block (ram,0x0001401e7fd6) */
/* WARNING: Removing unreachable block (ram,0x0001401e7fa9) */
/* WARNING: Removing unreachable block (ram,0x0001401e7ff5) */

void FUN_1401e7eb1(undefined8 *param_1,undefined8 *param_2)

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


