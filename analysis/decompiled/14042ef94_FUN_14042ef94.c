// FUN_14042ef94 @ 14042ef94 size=338

/* WARNING: Removing unreachable block (ram,0x00014042f023) */
/* WARNING: Removing unreachable block (ram,0x00014042f032) */
/* WARNING: Removing unreachable block (ram,0x00014042f035) */
/* WARNING: Removing unreachable block (ram,0x00014042f03b) */
/* WARNING: Removing unreachable block (ram,0x00014042f03e) */
/* WARNING: Removing unreachable block (ram,0x00014042f0c2) */
/* WARNING: Removing unreachable block (ram,0x00014042f04c) */
/* WARNING: Removing unreachable block (ram,0x00014042f0c9) */

void FUN_14042ef94(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_150;
  undefined4 uStack_148;
  undefined8 uStack_144;
  undefined1 local_13c [256];
  undefined8 local_3c;
  
  FUN_14046a0b0(local_13c,0,0x100);
  local_150._0_4_ = 0x11c;
  local_150._4_4_ = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  local_3c = 0;
  RtlGetVersion(&local_150);
  iVar1 = (**(code **)**(undefined8 **)(param_2 + 0x30))();
  if (iVar1 < 0) {
    local_150._0_4_ = 0;
    local_150._4_4_ = 0;
    GetErrorInfo(0,(IErrorInfo **)&local_150);
    uVar2 = CONCAT44(local_150._4_4_,(undefined4)local_150);
  }
  else {
    local_150._0_4_ = 0;
    local_150._4_4_ = 0;
    GetErrorInfo(0,(IErrorInfo **)&local_150);
    uVar2 = CONCAT44(local_150._4_4_,(undefined4)local_150);
    iVar1 = -0x7fffbffd;
  }
  *param_1 = 0x8000000000000007;
  param_1[1] = 0x8000000000000000;
  param_1[2] = uVar2;
  *(int *)(param_1 + 3) = iVar1;
  return;
}


