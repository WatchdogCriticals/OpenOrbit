// FUN_140362230 @ 140362230 size=810

void FUN_140362230(longlong *param_1)

{
  code *pcVar1;
  LPCWSTR lpName;
  DWORD DVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  LPWSTR pWVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  bool bVar13;
  longlong local_4b8;
  LPCWSTR local_4b0;
  longlong local_b8;
  ulonglong local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  LPWSTR local_80;
  longlong local_78;
  longlong *local_70;
  ulonglong local_68;
  LPWSTR local_60;
  ulonglong local_58;
  LPCWSTR local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  FUN_140362620(&local_4b8);
  if (local_4b8 == -1) {
    if ((1 < ((uint)local_4b0 & 3) - 2) && (((ulonglong)local_4b0 & 3) != 0)) {
      (**(code **)((longlong)local_4b0 + 0x17))((longlong)local_4b0 - 1);
    }
    *param_1 = -1;
    return;
  }
  local_78 = local_4b8;
  local_68 = 0;
  local_60 = (LPWSTR)0x2;
  local_58 = 0;
  uVar7 = 0x200;
  local_80 = (LPWSTR)0x2;
  uVar5 = 0;
  uVar6 = 0;
  uVar10 = 0;
  local_50 = local_4b0;
  local_70 = param_1;
LAB_1403622e6:
  pWVar9 = (LPWSTR)&local_4b8;
  uVar12 = 0x200;
  do {
    lpName = local_50;
    SetLastError(0);
    DVar2 = GetEnvironmentVariableW(lpName,pWVar9,(DWORD)uVar7);
    if ((DVar2 == 0) && (DVar3 = GetLastError(), DVar3 != 0)) {
      DVar2 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      local_b0 = (ulonglong)DVar2 << 0x20 | 2;
      local_b8 = -1;
      plVar11 = local_70;
      if (local_68 != 0) {
LAB_14036249b:
        pWVar9 = local_60;
        plVar11 = local_70;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pWVar9);
joined_r0x0001403624ba:
        if (local_b8 != -1) {
          *(undefined4 *)(plVar11 + 2) = local_98;
          *(undefined4 *)((longlong)plVar11 + 0x14) = uStack_94;
          *(undefined4 *)(plVar11 + 3) = uStack_90;
          *(undefined4 *)((longlong)plVar11 + 0x1c) = uStack_8c;
          *plVar11 = local_b8;
          plVar11[1] = local_b0;
          goto LAB_1403624f2;
        }
      }
      *plVar11 = -1;
      if ((1 < ((uint)local_b0 & 3) - 2) && ((local_b0 & 3) != 0)) {
        (**(code **)(local_b0 + 0x17))(local_b0 - 1);
      }
LAB_1403624f2:
      if (local_78 == 0) {
        return;
      }
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,local_50);
      return;
    }
    uVar8 = (ulonglong)DVar2;
    bVar13 = uVar8 <= uVar7;
    if (uVar7 == uVar8) {
      DVar2 = GetLastError();
      if (DVar2 != 0x7a) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
LAB_140362565:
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
      if (bVar13) {
        if (uVar12 < uVar8) {
          FUN_14046c060(0,uVar8,uVar12,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
          goto LAB_140362565;
        }
        FUN_140001b40(&local_b8,pWVar9);
        local_98 = local_a8;
        uStack_94 = uStack_a4;
        uStack_90 = uStack_a0;
        uStack_8c = uStack_9c;
        plVar11 = local_70;
        if (local_68 != 0) goto LAB_14036249b;
        goto joined_r0x0001403624ba;
      }
    }
    if (uVar7 < 0x201) goto LAB_1403622e6;
    if (uVar6 - uVar10 < uVar7 - uVar10) {
      FUN_14047e490(&local_68,uVar10,uVar7 - uVar10,2,2);
      local_80 = local_60;
      uVar5 = local_68;
    }
    uVar7 = 0xffffffff;
    if (uVar5 < 0xffffffff) {
      uVar7 = uVar5;
    }
    uVar6 = uVar5;
    pWVar9 = local_80;
    uVar10 = uVar7;
    uVar12 = uVar7;
    local_58 = uVar7;
  } while( true );
}


