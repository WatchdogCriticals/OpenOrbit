// FUN_140373ec0 @ 140373ec0 size=657

void FUN_140373ec0(undefined8 *param_1)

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
  WCHAR *lpFilename;
  WCHAR local_4a0 [512];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  LPWSTR local_78;
  ulonglong local_70;
  undefined8 *local_68;
  ulonglong local_60;
  LPWSTR local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_60 = 0;
  local_58 = (LPWSTR)0x2;
  local_50 = 0;
  uVar6 = 0x200;
  local_78 = (LPWSTR)0x2;
  local_70 = 0;
  uVar5 = 0;
  uVar4 = 0;
  local_68 = param_1;
LAB_140373f5f:
  local_80 = 0x200;
  uVar7 = uVar6;
  lpFilename = local_4a0;
  do {
    SetLastError(0);
    DVar2 = GetModuleFileNameW((HMODULE)0x0,lpFilename,(DWORD)uVar7);
    if ((DVar2 == 0) && (DVar3 = GetLastError(), DVar3 != 0)) {
      DVar2 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      local_68[1] = (ulonglong)DVar2 << 0x20 | 2;
      *local_68 = 0xffffffffffffffff;
      lpMem = local_58;
joined_r0x000140374120:
      if (local_60 != 0) {
        local_58 = lpMem;
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      return;
    }
    uVar6 = (ulonglong)DVar2;
    if (uVar7 == uVar6) {
      DVar2 = GetLastError();
      if (DVar2 != 0x7a) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
LAB_14037415d:
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar6 = uVar7 * 2;
      if (0xfffffffe < uVar6) {
        uVar6 = 0xffffffff;
      }
    }
    else if (uVar6 <= uVar7) {
      if (uVar6 <= local_80) {
        FUN_140001b40(&local_a0,lpFilename);
        local_68[2] = local_90;
        local_68[3] = uStack_88;
        *(undefined4 *)local_68 = local_a0;
        *(undefined4 *)((longlong)local_68 + 4) = uStack_9c;
        *(undefined4 *)(local_68 + 1) = uStack_98;
        *(undefined4 *)((longlong)local_68 + 0xc) = uStack_94;
        lpMem = local_58;
        goto joined_r0x000140374120;
      }
      FUN_14046c060(0,uVar6,local_80,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
      goto LAB_14037415d;
    }
    if (uVar6 < 0x201) goto LAB_140373f5f;
    if (uVar5 - uVar4 < uVar6 - uVar4) {
      FUN_14047e490(&local_60,uVar4,uVar6 - uVar4,2,2);
      local_70 = local_60;
      local_78 = local_58;
    }
    uVar4 = 0xffffffff;
    if (local_70 < 0xffffffff) {
      uVar4 = local_70;
    }
    uVar5 = local_70;
    uVar7 = uVar4;
    lpFilename = local_78;
    local_80 = uVar4;
    local_50 = uVar4;
  } while( true );
}


