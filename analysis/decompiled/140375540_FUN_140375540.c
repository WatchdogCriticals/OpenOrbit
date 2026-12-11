// FUN_140375540 @ 140375540 size=575

void FUN_140375540(undefined8 *param_1,byte param_2)

{
  int iVar1;
  HANDLE pvVar2;
  longlong lVar3;
  HANDLE pvVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 local_a8;
  wchar_t *pwStack_a0;
  undefined8 local_90;
  undefined4 local_88 [2];
  HANDLE local_80;
  undefined8 *puStack_78;
  uint local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  HANDLE local_40 [3];
  
  local_58 = 0;
  uStack_50 = 0;
  local_80 = (HANDLE)0x0;
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_88[0] = 0x30;
  pvVar4 = DAT_1405c9a68;
  if (DAT_1405c9a68 == (HANDLE)0x0) {
    local_a8 = 0x260024;
    pwStack_a0 = L"\\Device\\NamedPipe\\";
    local_40[0] = (HANDLE)0x0;
    puStack_78 = &local_a8;
    iVar1 = NtOpenFile(local_40,0x80100000,local_88,&local_58,3,0x20);
    if (iVar1 < 0) goto LAB_1403756f4;
    pvVar2 = (HANDLE)0x0;
    LOCK();
    bVar7 = DAT_1405c9a68 == (HANDLE)0x0;
    if (bVar7) {
      DAT_1405c9a68 = local_40[0];
    }
    else {
      pvVar2 = DAT_1405c9a68;
    }
    UNLOCK();
    pvVar4 = local_40[0];
    if (!bVar7) {
      CloseHandle(local_40[0]);
      pvVar4 = pvVar2;
    }
  }
  local_a8 = 0;
  pwStack_a0 = (wchar_t *)0x0;
  local_90 = 0xfffffffffff85ee0;
  local_40[0] = (HANDLE)0x0;
  uVar5 = 0x40100000;
  if (param_2 != 0) {
    uVar5 = 0x80100000;
  }
  local_80 = pvVar4;
  puStack_78 = &local_a8;
  iVar1 = NtCreateNamedPipeFile
                    (local_40,uVar5,local_88,&local_58,param_2 + 1,2,0,0,0,0,1,0x10000,0x10000,
                     &local_90);
  pvVar4 = local_40[0];
  if (-1 < iVar1) {
    local_80 = local_40[0];
    local_70 = local_70 | 2;
    local_40[0] = (HANDLE)0x0;
    uVar6 = 0x80100000;
    if (param_2 != 0) {
      uVar6 = 0x40100080;
    }
    iVar1 = NtOpenFile(local_40,uVar6,local_88,&local_58,0,0x60);
    if (-1 < iVar1) {
      param_1[1] = pvVar4;
      param_1[2] = local_40[0];
      *param_1 = 0;
      return;
    }
    lVar3 = RtlNtStatusToDosError(iVar1);
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    param_1[1] = lVar3 << 0x20 | 2;
    *param_1 = 1;
    CloseHandle(pvVar4);
    return;
  }
LAB_1403756f4:
  lVar3 = RtlNtStatusToDosError(iVar1);
  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
  }
  param_1[1] = lVar3 << 0x20 | 2;
  *param_1 = 1;
  return;
}


