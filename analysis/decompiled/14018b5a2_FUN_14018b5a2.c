// FUN_14018b5a2 @ 14018b5a2 size=486

bool FUN_14018b5a2(undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  HKEY pHVar1;
  LSTATUS LVar2;
  uint uVar3;
  bool bVar4;
  undefined8 local_a0;
  HKEY local_98;
  longlong local_90;
  undefined4 local_84;
  undefined8 local_80;
  LPCWSTR local_78;
  HKEY local_68;
  undefined1 *local_60;
  undefined8 *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  local_58 = &local_48;
  local_68 = (HKEY)&PTR_s_Software_Microsoft_Windows_Curre_140541a50;
  local_60 = &LAB_1402fc805;
  local_50 = &LAB_1402fc805;
  local_48 = param_1;
  local_40 = param_2;
  FUN_140004220(&local_a0,&DAT_140571dc0,&local_68);
  pHVar1 = local_98;
  local_60 = (undefined1 *)((longlong)&local_98->unused + local_90);
  local_68 = local_98;
  local_58 = (undefined8 *)((ulonglong)local_58 & 0xffffffffffff0000);
  local_50._0_4_ = 1;
  FUN_14041f0f3(&local_80,&local_68);
  FUN_1400011d8(local_a0,pHVar1,1,1);
  local_68 = (HKEY)&DAT_140541a60;
  local_60 = &DAT_140541a6a;
  local_58 = (undefined8 *)((ulonglong)local_58 & 0xffffffffffff0000);
  local_50 = (undefined1 *)CONCAT44(local_50._4_4_,1);
  FUN_14041f0f3(&local_a0,&local_68);
  if (param_3 == 1) {
    local_68 = (HKEY)0x0;
    LVar2 = RegCreateKeyExW((HKEY)0xffffffff80000001,local_78,0,(LPWSTR)0x0,0,2,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_68,(LPDWORD)0x0);
    if (LVar2 != 0) {
      bVar4 = false;
      goto LAB_14018b740;
    }
    local_84 = param_4;
    uVar3 = RegSetValueExW(local_68,(LPCWSTR)local_98,0,4,(BYTE *)&local_84,4);
    RegCloseKey(local_68);
  }
  else {
    uVar3 = RegDeleteKeyValueW((HKEY)0xffffffff80000001,local_78,(LPCWSTR)local_98);
    uVar3 = uVar3 & 0xfffffffd;
  }
  bVar4 = uVar3 == 0;
LAB_14018b740:
  FUN_1400011d8(local_a0,local_98,2,2);
  FUN_1400011d8(local_80,local_78,2,2);
  return bVar4;
}


