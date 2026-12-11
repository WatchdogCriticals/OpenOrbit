// FUN_140379f90 @ 140379f90 size=359

void FUN_140379f90(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 local_78;
  int local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40 [4];
  
  local_80 = *param_2;
  local_88[0] = 0x30;
  local_70 = DAT_1405c928c;
  local_68 = 0;
  uStack_60 = 0;
  local_40[0] = 0;
  local_58 = 0x103;
  uStack_50 = 0;
  local_78 = param_3;
  iVar1 = NtOpenFile(local_40,param_4,local_88,&local_58,7,param_5 | 0x200000);
  if (-1 < iVar1) {
LAB_14037a00e:
    *param_1 = 1;
    param_1[1] = local_40[0];
    return;
  }
  if (iVar1 == -0x3fffffaa) {
LAB_14037a026:
    *param_1 = 0;
    return;
  }
  iVar1 = RtlNtStatusToDosError(iVar1);
  if (iVar1 == 0x57) {
    if (DAT_1405c928c != 0x1000) {
      iVar1 = 0x57;
      goto LAB_14037a0d2;
    }
    DAT_1405c928c = 0;
    local_70 = 0;
    local_40[0] = 0;
    local_58 = 0x103;
    uStack_50 = 0;
    iVar2 = NtOpenFile(local_40,param_4,local_88,&local_58,7,param_5 | 0x200000);
    if (-1 < iVar2) goto LAB_14037a00e;
    iVar1 = 0x12f;
    if (iVar2 != -0x3fffffaa) {
      iVar1 = RtlNtStatusToDosError();
    }
  }
  if (iVar1 < 0x43) {
    if ((iVar1 - 2U < 2) || (iVar1 == 0x35)) goto LAB_14037a026;
  }
  else if ((iVar1 == 0x43) || (iVar1 == 0x12f)) goto LAB_14037a026;
LAB_14037a0d2:
  *(int *)(param_1 + 1) = iVar1;
  *param_1 = 2;
  return;
}


