// FUN_14037a580 @ 14037a580 size=423

LPCWSTR FUN_14037a580(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     byte param_5)

{
  LPCWSTR lpTargetFileName;
  BOOLEAN BVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  ulonglong uVar4;
  LPCWSTR pWVar5;
  longlong local_98;
  LPCWSTR local_90;
  longlong local_80;
  LPCWSTR local_78;
  undefined8 local_70;
  longlong local_68;
  LPCWSTR local_60;
  undefined8 local_58;
  LPCWSTR local_50;
  longlong local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  FUN_140362620(&local_68,param_1,param_2);
  if (local_68 == -1) {
    return local_60;
  }
  local_48 = local_68;
  local_50 = local_60;
  FUN_140362620(&local_80,param_3,param_4);
  pWVar5 = local_78;
  lpTargetFileName = local_50;
  if (local_80 == -1) goto joined_r0x00014037a66b;
  local_68 = local_80;
  local_60 = local_78;
  local_58 = local_70;
  FUN_140365800(&local_98,&local_68,1);
  lpTargetFileName = local_50;
  pWVar5 = local_90;
  if (local_98 == -1) goto joined_r0x00014037a66b;
  BVar1 = CreateSymbolicLinkW(local_90,local_50,param_5 + 2);
  if (BVar1 == '\0') {
    DVar2 = GetLastError();
    uVar4 = (ulonglong)DVar2;
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    if (DVar2 == 0x57) {
      BVar1 = CreateSymbolicLinkW(local_90,lpTargetFileName,(uint)param_5);
      if (BVar1 != '\0') goto LAB_14037a639;
      DVar2 = GetLastError();
      uVar4 = (ulonglong)DVar2;
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
    }
    pWVar5 = (LPCWSTR)(uVar4 << 0x20 | 2);
    if (local_98 != 0) {
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,local_90);
    }
  }
  else {
LAB_14037a639:
    if (local_98 != 0) {
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,local_90);
    }
    pWVar5 = (LPCWSTR)0x0;
  }
joined_r0x00014037a66b:
  if (local_48 != 0) {
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,lpTargetFileName);
  }
  return pWVar5;
}


