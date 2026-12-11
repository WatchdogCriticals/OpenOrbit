// FUN_14037a180 @ 14037a180 size=863

LPCWSTR FUN_14037a180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  BOOL BVar2;
  DWORD DVar3;
  ulonglong uVar4;
  LPCWSTR pWVar5;
  undefined4 *lpFileInformation;
  HANDLE pvVar6;
  longlong *hFile;
  LPCWSTR lpMem;
  LPCWSTR pWVar7;
  longlong local_b0;
  LPCWSTR local_a8;
  longlong local_a0;
  longlong local_98;
  LPCWSTR local_90;
  undefined8 local_88;
  longlong local_80;
  LPCWSTR pWStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60;
  longlong local_58;
  LPCWSTR local_50;
  longlong local_48;
  LPCWSTR local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  FUN_140362620(&local_98,param_1,param_2);
  if (local_98 == -1) {
    return local_90;
  }
  local_80 = local_98;
  pWStack_78 = local_90;
  local_70 = local_88;
  FUN_140365800(&local_b0,&local_80,1);
  if (local_b0 == -1) {
    return local_a8;
  }
  local_58 = local_b0;
  local_40 = local_a8;
  FUN_140362620(&local_98,param_3,param_4);
  pWVar5 = local_90;
  if (local_98 != -1) {
    local_80 = local_98;
    pWStack_78 = local_90;
    local_70 = local_88;
    FUN_140365800(&local_b0,&local_80,1);
    lpMem = local_40;
    pWVar5 = local_a8;
    if (local_b0 != -1) {
      BVar2 = MoveFileExW(local_40,local_a8,1);
      pWVar7 = local_a8;
      if (BVar2 == 0) {
        DVar3 = GetLastError();
        if (DVar3 == 5) {
          local_48 = local_b0;
          local_50 = local_a8;
          local_68 = 0;
          local_70 = 7;
          local_60 = 0;
          local_80 = 0x1000000000001;
          pWStack_78 = (LPCWSTR)0x2200000;
          hFile = &local_80;
          uVar4 = FUN_140366050(lpMem);
          if ((uVar4 & 1) == 0) {
            uVar4 = local_a0 * 2 - 2;
            if (uVar4 >> 0x20 == 0) {
              DVar3 = (int)(local_a0 * 2) + 0x14;
              lpFileInformation = (undefined4 *)FUN_140361f10(0,DVar3);
              pWVar7 = local_50;
              if (lpFileInformation != (undefined4 *)0x0) {
                *lpFileInformation = 3;
                *(undefined8 *)(lpFileInformation + 2) = 0;
                lpFileInformation[4] = (int)uVar4;
                FUN_140469a10(lpFileInformation + 5,local_50,local_a0 * 2);
                BVar2 = SetFileInformationByHandle(hFile,0x16,lpFileInformation,DVar3);
                pvVar6 = GetProcessHeap();
                HeapFree(pvVar6,0,lpFileInformation);
                if (BVar2 != 0) {
                  CloseHandle(hFile);
                  pWVar5 = (LPCWSTR)0x0;
                  lpMem = local_40;
                  local_b0 = local_48;
                  goto LAB_14037a477;
                }
                DVar3 = GetLastError();
                pWVar5 = (LPCWSTR)0x500000002;
                if (DVar3 == 0x91) {
                  pWVar5 = (LPCWSTR)0x9100000002;
                }
                goto joined_r0x00014037a465;
              }
              pWVar5 = (LPCWSTR)0x2600000003;
            }
            else {
              pWVar5 = (LPCWSTR)0x500000002;
              pWVar7 = local_50;
joined_r0x00014037a465:
              if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
                PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
              }
            }
            lpMem = local_40;
            lVar1 = local_48;
            CloseHandle(hFile);
            local_b0 = lVar1;
          }
          else {
            if ((1 < ((uint)hFile & 3) - 2) && (((ulonglong)hFile & 3) != 0)) {
              (**(code **)((longlong)hFile + 0x17))((longlong)hFile + -1);
            }
            pWVar5 = (LPCWSTR)0x500000002;
            if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
              PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
            }
            lpMem = local_40;
            local_b0 = local_48;
            pWVar7 = local_50;
          }
        }
        else {
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
          }
          pWVar5 = (LPCWSTR)((ulonglong)DVar3 << 0x20 | 2);
        }
      }
      else {
        pWVar5 = (LPCWSTR)0x0;
      }
LAB_14037a477:
      if (local_b0 != 0) {
        pvVar6 = GetProcessHeap();
        HeapFree(pvVar6,0,pWVar7);
      }
      goto LAB_14037a496;
    }
  }
  lpMem = local_40;
LAB_14037a496:
  if (local_58 == 0) {
    return pWVar5;
  }
  pvVar6 = GetProcessHeap();
  HeapFree(pvVar6,0,lpMem);
  return pWVar5;
}


