// FUN_140378810 @ 140378810 size=610

void FUN_140378810(undefined8 *param_1,HANDLE param_2)

{
  code *pcVar1;
  LPWSTR lpMem;
  DWORD DVar2;
  DWORD DVar3;
  HANDLE hHeap;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  WCHAR *lpszFilePath;
  ulonglong uVar9;
  bool bVar10;
  WCHAR local_498 [512];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  HANDLE local_78;
  LPWSTR local_70;
  undefined8 *local_68;
  ulonglong local_60;
  LPWSTR local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_60 = 0;
  local_58 = (LPWSTR)0x2;
  local_50 = 0;
  uVar7 = 0x200;
  local_70 = (LPWSTR)0x2;
  uVar6 = 0;
  uVar4 = 0;
  uVar9 = 0;
  local_78 = param_2;
  local_68 = param_1;
LAB_14037889f:
  lpszFilePath = local_498;
  uVar5 = 0x200;
  do {
    SetLastError(0);
    DVar2 = GetFinalPathNameByHandleW(local_78,lpszFilePath,(DWORD)uVar7,0);
    if ((DVar2 == 0) && (DVar3 = GetLastError(), DVar3 != 0)) {
      DVar2 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      local_68[1] = (ulonglong)DVar2 << 0x20 | 2;
      *local_68 = 0xffffffffffffffff;
      lpMem = local_58;
joined_r0x000140378a3c:
      if (local_60 != 0) {
        local_58 = lpMem;
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      return;
    }
    uVar8 = (ulonglong)DVar2;
    bVar10 = uVar8 <= uVar7;
    if (uVar7 == uVar8) {
      DVar2 = GetLastError();
      if (DVar2 != 0x7a) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
LAB_140378a79:
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar7 = uVar7 * 2;
      if (0xfffffffe < uVar7) {
        uVar7 = 0xffffffff;
      }
    }
    else {
      uVar7 = uVar8;
      if (bVar10) {
        if (uVar8 <= uVar5) {
          FUN_140001b40(&local_98,lpszFilePath);
          local_68[2] = local_88;
          local_68[3] = uStack_80;
          *(undefined4 *)local_68 = local_98;
          *(undefined4 *)((longlong)local_68 + 4) = uStack_94;
          *(undefined4 *)(local_68 + 1) = uStack_90;
          *(undefined4 *)((longlong)local_68 + 0xc) = uStack_8c;
          lpMem = local_58;
          goto joined_r0x000140378a3c;
        }
        FUN_14046c060(0,uVar8,uVar5,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
        goto LAB_140378a79;
      }
    }
    if (uVar7 < 0x201) goto LAB_14037889f;
    uVar5 = uVar4 - uVar9;
    uVar4 = uVar6;
    if (uVar5 < uVar7 - uVar9) {
      FUN_14047e490(&local_60,uVar9,uVar7 - uVar9,2,2);
      local_70 = local_58;
      uVar4 = local_60;
    }
    uVar7 = 0xffffffff;
    if (uVar4 < 0xffffffff) {
      uVar7 = uVar4;
    }
    uVar6 = uVar4;
    lpszFilePath = local_70;
    uVar9 = uVar7;
    uVar5 = uVar7;
    local_50 = uVar7;
  } while( true );
}


