// FUN_14037cba0 @ 14037cba0 size=663

void FUN_14037cba0(undefined8 *param_1,int *param_2)

{
  longlong lVar1;
  byte bVar2;
  ushort uVar3;
  HANDLE hFindFile;
  code *pcVar4;
  BOOL BVar5;
  DWORD DVar6;
  ulonglong uVar7;
  undefined2 uVar8;
  uint uVar9;
  WCHAR WVar10;
  longlong *plVar11;
  WCHAR WVar12;
  undefined1 local_516 [542];
  _WIN32_FIND_DATAW local_2f8;
  DWORD local_a8;
  DWORD DStack_a4;
  DWORD DStack_a0;
  DWORD DStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  DWORD local_88;
  longlong *local_80;
  DWORD local_78;
  DWORD DStack_74;
  DWORD DStack_70;
  DWORD DStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  DWORD local_58;
  undefined8 *local_48;
  
  if (*param_2 == 1) {
    uVar3 = *(ushort *)(param_2 + 0x12);
    uVar9 = (uint)uVar3;
    WVar10 = *(WCHAR *)((longlong)param_2 + 0x4a);
    WVar12 = *(WCHAR *)(param_2 + 0x13);
    bVar2 = *(byte *)(param_2 + 6);
    param_2[6] = 0;
    plVar11 = *(longlong **)(param_2 + 4);
    if ((((bVar2 & 1) == 0) || (uVar3 == 0x2e && WVar10 == L'\0')) ||
       ((WVar10 == L'.' && uVar3 == 0x2e) && WVar12 == L'\0')) {
      local_80 = plVar11;
      local_48 = param_1;
      FUN_14046a0b0(&local_2f8,0,0x250);
      hFindFile = *(HANDLE *)(param_2 + 2);
      do {
        uVar8 = (undefined2)uVar9;
        BVar5 = FindNextFileW(hFindFile,&local_2f8);
        plVar11 = local_80;
        if (BVar5 == 0) {
          FindClose(hFindFile);
          param_2[0] = 0;
          param_2[1] = 0;
          DVar6 = GetLastError();
          param_1 = local_48;
          if (DVar6 == 0x12) goto LAB_14037cd0b;
          if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
            PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
          }
          uVar7 = (ulonglong)DVar6 << 0x20 | 2;
          plVar11 = (longlong *)0x0;
          goto LAB_14037cdc2;
        }
        WVar10 = local_2f8.cFileName[1];
        uVar9 = local_2f8.cFileName._0_4_;
      } while ((local_2f8.cFileName[0] == 0x2e && local_2f8.cFileName[1] == L'\0') ||
              (((WVar12 = local_2f8.cFileName[2], local_2f8.cFileName[0] == 0x2e &&
                (local_2f8.cFileName[1] == L'.')) && (local_2f8.cFileName[2] == L'\0'))));
      LOCK();
      lVar1 = *local_80;
      *local_80 = *local_80 + 1;
      UNLOCK();
      if (*local_80 == 0 || SCARRY8(lVar1,1) != *local_80 < 0) goto LAB_14037ce35;
      local_78 = local_2f8.ftCreationTime.dwHighDateTime;
      DStack_74 = local_2f8.ftLastAccessTime.dwLowDateTime;
      DStack_70 = local_2f8.ftLastAccessTime.dwHighDateTime;
      DStack_6c = local_2f8.ftLastWriteTime.dwLowDateTime;
      local_68 = CONCAT44(local_2f8.nFileSizeHigh,local_2f8.ftLastWriteTime.dwHighDateTime);
      uStack_60 = CONCAT44(local_2f8.dwReserved0,local_2f8.nFileSizeLow);
      local_58 = local_2f8.dwReserved1;
      FUN_140469a10(local_516,local_2f8.cFileName + 3,0x21e);
      param_1 = local_48;
      uVar7 = local_2f8._0_8_;
    }
    else {
      LOCK();
      lVar1 = *plVar11;
      *plVar11 = *plVar11 + 1;
      UNLOCK();
      if (*plVar11 == 0 || SCARRY8(lVar1,1) != *plVar11 < 0) {
LAB_14037ce35:
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      uVar7 = *(ulonglong *)(param_2 + 7);
      local_58 = param_2[0x11];
      local_68 = *(undefined8 *)(param_2 + 0xd);
      uStack_60 = *(undefined8 *)(param_2 + 0xf);
      local_78 = param_2[9];
      DStack_74 = param_2[10];
      DStack_70 = param_2[0xb];
      DStack_6c = param_2[0xc];
      FUN_140469a10(local_516,(longlong)param_2 + 0x4e,0x21e);
    }
    uVar8 = (undefined2)uVar9;
    local_88 = local_58;
    local_98 = (undefined4)local_68;
    uStack_94 = local_68._4_4_;
    uStack_90 = (undefined4)uStack_60;
    uStack_8c = uStack_60._4_4_;
    local_a8 = local_78;
    DStack_a4 = DStack_74;
    DStack_a0 = DStack_70;
    DStack_9c = DStack_6c;
    FUN_140469a10(&local_2f8,local_516,0x21e);
LAB_14037cdc2:
    param_1[1] = plVar11;
    param_1[2] = uVar7;
    *(DWORD *)(param_1 + 3) = local_a8;
    *(DWORD *)((longlong)param_1 + 0x1c) = DStack_a4;
    *(DWORD *)(param_1 + 4) = DStack_a0;
    *(DWORD *)((longlong)param_1 + 0x24) = DStack_9c;
    *(undefined4 *)(param_1 + 5) = local_98;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_94;
    *(undefined4 *)(param_1 + 6) = uStack_90;
    *(undefined4 *)((longlong)param_1 + 0x34) = uStack_8c;
    *(DWORD *)(param_1 + 7) = local_88;
    *(undefined2 *)((longlong)param_1 + 0x3c) = uVar8;
    *(WCHAR *)((longlong)param_1 + 0x3e) = WVar10;
    *(WCHAR *)(param_1 + 8) = WVar12;
    FUN_140469a10((longlong)param_1 + 0x42,&local_2f8,0x21e);
    *param_1 = 1;
  }
  else {
LAB_14037cd0b:
    *param_1 = 0;
  }
  return;
}


