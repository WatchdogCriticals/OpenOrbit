// FUN_140083323 @ 140083323 size=1875

undefined8 FUN_140083323(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  WNDPROC pWVar3;
  WNDPROC pWVar4;
  char cVar5;
  DWORD DVar6;
  undefined4 uVar7;
  HANDLE pvVar8;
  LPVOID lpParam;
  HMODULE hInstance;
  HWND pHVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 uVar16;
  longlong *plVar17;
  ulonglong uVar18;
  int iVar19;
  WNDPROC pWVar20;
  longlong lVar21;
  WNDPROC local_290;
  undefined1 local_288;
  undefined7 uStack_287;
  WNDPROC local_280;
  longlong local_278;
  longlong *local_270;
  longlong local_268;
  DWORD local_25c;
  undefined8 local_258;
  LPCWSTR local_250;
  undefined8 local_240;
  LPCWSTR local_238;
  undefined8 *local_228;
  WNDPROC local_220;
  ulonglong local_218;
  HMODULE local_210;
  HICON local_208;
  HCURSOR pHStack_200;
  HBRUSH local_1f8;
  LPCWSTR pWStack_1f0;
  LPCWSTR local_1e8;
  HICON local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c0;
  LPCWSTR local_1b8;
  longlong local_1a8;
  longlong *local_1a0;
  undefined8 local_198;
  longlong *local_190;
  longlong local_110;
  undefined1 local_108 [200];
  
  local_110 = param_2;
  FUN_140469a10(local_108,param_3,0xb0);
  uVar14 = *param_1;
  uVar16 = param_1[1];
  local_278 = *(longlong *)(param_2 + 0x88);
  FUN_140004610(&local_1d8,*(undefined8 *)(local_278 + 0xf68),*(undefined8 *)(local_278 + 0xf70));
  local_220 = (WNDPROC)&DAT_1400058a5;
  local_228 = &local_1d8;
  FUN_140004220(&local_1a8,&DAT_1404f2c48,(WNDCLASSEXW *)&local_228);
  FUN_140083a76(&local_258,&local_1a8);
  local_220 = (WNDPROC)&DAT_1400058a5;
  local_228 = &local_1d8;
  FUN_140004220(&local_1a8,&DAT_1404f2c4f,(WNDCLASSEXW *)&local_228);
  FUN_140083a76(&local_240,&local_1a8);
  local_220 = (WNDPROC)&DAT_1400058a5;
  local_228 = &local_1d8;
  FUN_140004220(&local_1a8,&DAT_1404f2c56,(WNDCLASSEXW *)&local_228);
  FUN_140083a76(&local_1c0,&local_1a8);
  pvVar8 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,1,local_1b8);
  DVar6 = GetLastError();
  if (DVar6 != 0xb7) {
    FUN_140083ac5(&local_1a8,param_2);
    lpParam = (LPVOID)FUN_140361f10(0,0xa8);
    if (lpParam == (LPVOID)0x0) {
      uVar14 = 8;
      uVar16 = 0xa8;
    }
    else {
      FUN_140469a10(lpParam,&local_1a8,0x98);
      *(undefined8 *)((longlong)lpParam + 0x98) = uVar14;
      *(undefined8 *)((longlong)lpParam + 0xa0) = uVar16;
      local_210 = GetModuleHandleW((LPCWSTR)0x0);
      local_228 = (undefined8 *)&DAT_00000050;
      local_220 = FUN_1400841c2;
      local_218 = 0;
      local_208 = (HICON)0x0;
      pHStack_200 = (HCURSOR)0x0;
      local_1f8 = (HBRUSH)0x0;
      pWStack_1f0 = (LPCWSTR)0x0;
      local_1e8 = local_250;
      local_1e0 = (HICON)0x0;
      RegisterClassExW((WNDCLASSEXW *)&local_228);
      hInstance = GetModuleHandleW((LPCWSTR)0x0);
      pHVar9 = CreateWindowExW(0x80800a0,local_250,local_238,0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                               hInstance,lpParam);
      uVar15 = 0xfffffff0;
      SetWindowLongPtrW(pHVar9,-0x10,0x90000000);
      lVar13 = local_278;
      lVar10 = FUN_140082a92(*(undefined8 *)(local_278 + 0x14e0));
      puVar11 = (undefined8 *)FUN_140361f10(0,0x20);
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 1;
        puVar11[1] = 1;
        puVar11[2] = pvVar8;
        puVar11[3] = pHVar9;
        uVar7 = FUN_1403bcad9(lVar10 + 8,puVar11,&PTR_FUN_1404e6438);
        FUN_1400246e3(lVar10,uVar15 & 0xffffff01);
        FUN_140193de0((WNDCLASSEXW *)&local_228,*(longlong *)(lVar13 + 0x14b8) + 0x10);
        pWVar20 = local_220;
        if ((UINT)local_228 == 1) {
          local_290 = local_220;
          local_288 = (undefined1)local_218;
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_290,
                        &PTR_LAB_14053e8e8,&PTR_s____cargo_registry_src_index_crat_1404e5b30);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        uVar18 = CONCAT71((int7)((ulonglong)lVar10 >> 8),(undefined1)local_218);
        pcVar1 = local_220 + 8;
        cVar5 = FUN_140082af7(pcVar1,&DAT_1404e6080);
        if (cVar5 == '\0') {
          puVar12 = (undefined4 *)FUN_140361f10(0,4);
          if (puVar12 == (undefined4 *)0x0) {
            uVar14 = 4;
            uVar16 = 4;
            goto LAB_140083780;
          }
          *puVar12 = uVar7;
          puVar11 = &DAT_1404e6080;
          lVar13 = FUN_140082ba0(pcVar1,&DAT_1404e6080,puVar12,&DAT_1404e5c08);
          if (lVar13 != 0) {
            if ((code *)*puVar11 != (code *)0x0) {
              (*(code *)*puVar11)(lVar13);
            }
            if (puVar11[1] != 0) {
              FUN_140006e1f(lVar13,puVar11[2]);
            }
          }
        }
        FUN_1400246e3(pWVar20,uVar18 & 0xffffffff);
        FUN_1400011d8(local_1c0,local_1b8,2,2);
        FUN_1400011d8(local_240,local_238,2,2);
        FUN_1400011d8(local_258,local_250,2,2);
        FUN_1400011d8(local_1d8,local_1d0,1,1);
        FUN_14008415a(local_108);
        return 0;
      }
      uVar14 = 8;
      uVar16 = 0x20;
    }
LAB_140083780:
    FUN_14046a644(uVar14,uVar16);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  iVar19 = 0x28;
  do {
    pHVar9 = FindWindowW(local_250,local_238);
    if (pHVar9 != (HWND)0x0) {
      local_25c = 0;
      GetWindowThreadProcessId(pHVar9,&local_25c);
      if (local_25c != 0) {
        AllowSetForegroundWindow(local_25c);
      }
      FUN_14035ccc0(&local_1a8);
      if (local_1a8 == -1) {
        FUN_140083c47(0xffffffffffffffff,local_1a0);
        local_198 = 0;
        plVar17 = (longlong *)0x1;
        local_1a8 = 0;
      }
      else {
        plVar17 = local_1a0;
      }
      FUN_140003a50(&local_1a8,plVar17,local_198);
      FUN_1400427a8(&local_290,&local_1a8);
      FUN_1400011d8(local_1a8,plVar17,1,1);
      FUN_140377110(&local_1a8);
      local_270 = local_190;
      if (local_1a0 != local_190) goto LAB_140083894;
      goto LAB_1400839ee;
    }
    FUN_14037b490(0,25000000);
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  goto LAB_140083a60;
LAB_140083894:
  do {
    pWVar20 = local_280;
    plVar17 = local_1a0 + 4;
    lVar13 = *local_1a0;
    if (lVar13 == -1) break;
    lVar10 = local_1a0[1];
    lVar2 = local_1a0[2];
    if (local_290 == local_280) {
      FUN_14046c962(&local_290,local_280,1,1,1);
    }
    pWVar3 = local_290;
    lVar21 = CONCAT71(uStack_287,local_288);
    pWVar20[lVar21] = (WNDPROC)0x0;
    pWVar20 = pWVar20 + 1;
    local_280 = pWVar20;
    local_268 = lVar10;
    FUN_140003a50((WNDCLASSEXW *)&local_228,lVar10,lVar2);
    uVar18 = local_218;
    pWVar4 = local_220;
    if ((ulonglong)((longlong)pWVar3 - (longlong)pWVar20) < local_218) {
      FUN_14046c962(&local_290,pWVar20,local_218,1,1);
      lVar21 = CONCAT71(uStack_287,local_288);
      pWVar20 = local_280;
LAB_140083910:
      FUN_140469a10(pWVar20 + lVar21,pWVar4,uVar18);
    }
    else if (local_218 != 0) goto LAB_140083910;
    local_280 = pWVar20 + uVar18;
    if (local_228 != (undefined8 *)0xffffffffffffffff) {
      FUN_1400011d8(local_228,pWVar4,1,1);
    }
    FUN_1400011d8(lVar13,local_268,1,1);
    local_1a0 = plVar17;
  } while (plVar17 != local_270);
  local_1a0 = plVar17;
LAB_1400839ee:
  FUN_1400741a6(&local_1a8);
  local_1a8 = 0x607;
  local_1a0 = (longlong *)CONCAT44(local_1a0._4_4_,local_280._0_4_);
  SendMessageTimeoutW(pHVar9,0x4a,0,(LPARAM)&local_1a8,0,10000,(PDWORD_PTR)0x0);
  FUN_1400011d8(local_290,CONCAT71(uStack_287,local_288),1,1);
LAB_140083a60:
  FUN_140083c79(local_278);
  FUN_14036ac40(0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


