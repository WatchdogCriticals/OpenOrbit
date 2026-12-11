// FUN_1402071fd @ 1402071fd size=524

/* WARNING: Removing unreachable block (ram,0x00014020723a) */
/* WARNING: Removing unreachable block (ram,0x00014020729a) */
/* WARNING: Removing unreachable block (ram,0x000140207252) */
/* WARNING: Removing unreachable block (ram,0x0001402072b6) */
/* WARNING: Removing unreachable block (ram,0x0001402072d8) */
/* WARNING: Removing unreachable block (ram,0x0001402072ff) */
/* WARNING: Removing unreachable block (ram,0x000140207316) */
/* WARNING: Removing unreachable block (ram,0x000140207346) */
/* WARNING: Removing unreachable block (ram,0x0001402073f8) */
/* WARNING: Removing unreachable block (ram,0x000140207363) */
/* WARNING: Removing unreachable block (ram,0x00014020738c) */
/* WARNING: Removing unreachable block (ram,0x0001402073ab) */
/* WARNING: Removing unreachable block (ram,0x0001402073b9) */
/* WARNING: Removing unreachable block (ram,0x0001402073dc) */
/* WARNING: Removing unreachable block (ram,0x0001402072dd) */
/* WARNING: Removing unreachable block (ram,0x000140207322) */
/* WARNING: Removing unreachable block (ram,0x0001402072f5) */
/* WARNING: Removing unreachable block (ram,0x000140207341) */

void FUN_1402071fd(undefined8 *param_1,undefined8 *param_2)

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


