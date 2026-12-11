// FUN_1400061e6 @ 1400061e6 size=443

void FUN_1400061e6(ulonglong *param_1,HKEY param_2,ulonglong param_3,longlong param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  LPBYTE pBVar4;
  undefined4 uVar5;
  LPBYTE lpData;
  LPCWSTR pWVar6;
  LPCWSTR pWVar7;
  ulonglong uVar8;
  bool bVar9;
  DWORD local_84;
  ulonglong local_80;
  ulonglong local_78;
  longlong local_70;
  undefined2 local_68;
  undefined4 local_60;
  undefined8 local_58;
  LPCWSTR local_50;
  
  local_70 = param_4 + param_3;
  local_68 = 0;
  local_60 = 1;
  local_78 = param_3;
  FUN_14041f0f3(&local_58,&local_78);
  local_84 = 0;
  local_78 = local_78 & 0xffffffff00000000;
  pWVar6 = local_50;
  uVar2 = RegQueryValueExW(param_2,local_50,(LPDWORD)0x0,&local_84,(LPBYTE)0x0,(LPDWORD)&local_78);
  if (uVar2 == 0) {
    uVar8 = (ulonglong)local_84;
    local_80 = 6;
    if (local_84 - 1 < 0xb) {
      local_80 = (ulonglong)(byte)(&DAT_140578578)[local_84 - 1];
    }
    pBVar4 = (LPBYTE)FUN_14041f4c0(local_78 & 0xffffffff);
    pWVar7 = pWVar6;
    if (pBVar4 == (LPBYTE)0x0) {
      pWVar7 = (LPCWSTR)0x0;
    }
    local_84 = 0;
    bVar9 = (ulonglong)pWVar7 >> 0x20 == 0;
    uVar5 = 0;
    if (bVar9) {
      uVar5 = (int)pWVar7;
    }
    uVar2 = 0x8007000d;
    if (bVar9) {
      lpData = (LPBYTE)0x1;
      if (pBVar4 != (LPBYTE)0x0) {
        lpData = pBVar4;
      }
      local_78 = CONCAT44(local_78._4_4_,uVar5);
      uVar3 = RegQueryValueExW(param_2,local_50,(LPDWORD)0x0,&local_84,lpData,(LPDWORD)&local_78);
      if (uVar3 == 0) {
        if (pWVar7 < (LPCWSTR)(local_78 & 0xffffffff)) {
          FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404c1f08);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        *param_1 = local_80 | uVar8 << 0x20;
        param_1[1] = (ulonglong)pBVar4;
        param_1[2] = (ulonglong)pWVar6;
        goto LAB_140006346;
      }
      uVar2 = uVar3 & 0xffff | 0x80070000;
      if ((int)uVar3 < 1) {
        uVar2 = uVar3;
      }
    }
    param_1[1] = 0;
    *(uint *)(param_1 + 2) = uVar2;
    *(undefined4 *)param_1 = 0xffffffff;
    FUN_14041f522(pBVar4);
  }
  else {
    uVar3 = uVar2 & 0xffff | 0x80070000;
    if ((int)uVar2 < 1) {
      uVar3 = uVar2;
    }
    param_1[1] = 0;
    *(uint *)(param_1 + 2) = uVar3;
    *(undefined4 *)param_1 = 0xffffffff;
  }
LAB_140006346:
  FUN_1400011d8(local_58,local_50,2,2);
  return;
}


