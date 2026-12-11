// FUN_140035ef6 @ 140035ef6 size=385

void FUN_140035ef6(undefined8 *param_1,HKEY param_2,ulonglong param_3,longlong param_4)

{
  DWORD DVar1;
  uint uVar2;
  longlong lVar3;
  LPCWSTR pWVar4;
  LPCWSTR pWVar5;
  uint uVar6;
  longlong lVar7;
  DWORD local_94;
  undefined8 local_90;
  LPCWSTR local_88;
  ulonglong local_78;
  longlong local_70;
  uint local_68;
  undefined4 local_60;
  uint local_58;
  DWORD local_54;
  longlong local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  local_70 = param_4 + param_3;
  local_68 = local_68 & 0xffff0000;
  local_60 = 1;
  local_78 = param_3;
  FUN_14041f0f3(&local_90,&local_78);
  local_94 = 0;
  local_78 = local_78 & 0xffffffff00000000;
  pWVar5 = local_88;
  uVar2 = RegQueryValueExW(param_2,local_88,(LPDWORD)0x0,&local_94,(LPBYTE)0x0,(LPDWORD)&local_78);
  DVar1 = local_94;
  if (uVar2 == 0) {
    uVar2 = 6;
    if (local_94 - 1 < 0xb) {
      uVar2 = (uint)(byte)(&DAT_1405795f4)[local_94 - 1];
    }
    lVar3 = FUN_14041f4c0(local_78 & 0xffffffff);
    pWVar4 = pWVar5;
    if (lVar3 == 0) {
      pWVar4 = (LPCWSTR)0x0;
    }
    lVar7 = 1;
    if (lVar3 != 0) {
      lVar7 = lVar3;
    }
    FUN_140036077(&local_78,param_2,local_88,lVar7,pWVar4);
    uVar6 = local_68;
    lVar7 = local_70;
    if ((int)local_78 != -1) {
      FUN_1400011d8(local_90,local_88,2,2);
      local_54 = DVar1;
      local_48 = SUB84(pWVar5,0);
      local_44 = (undefined4)((ulonglong)pWVar5 >> 0x20);
      local_58 = uVar2;
      local_50 = lVar3;
      FUN_14041f54f(param_1);
      return;
    }
    FUN_14041f522(lVar3);
  }
  else {
    uVar6 = uVar2 & 0xffff | 0x80070000;
    if ((int)uVar2 < 1) {
      uVar6 = uVar2;
    }
    lVar7 = 0;
  }
  FUN_1400011d8(local_90,local_88,2,2);
  param_1[1] = lVar7;
  *(uint *)(param_1 + 2) = uVar6;
  *param_1 = 0xffffffffffffffff;
  return;
}


