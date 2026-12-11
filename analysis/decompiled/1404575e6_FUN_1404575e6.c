// FUN_1404575e6 @ 1404575e6 size=1519

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Exceeded maximum restarts with more pending */

undefined8 FUN_1404575e6(longlong param_1,ulonglong param_2,longlong param_3,longlong param_4)

{
  wchar_t wVar1;
  code *pcVar2;
  undefined1 auVar3 [14];
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  FARPROC pFVar7;
  LPVOID lpMem;
  char cVar8;
  uint uVar9;
  int iVar10;
  errno_t eVar11;
  undefined8 uVar12;
  HANDLE hHeap;
  longlong lVar13;
  HMODULE pHVar14;
  undefined *puVar15;
  uint uVar16;
  FARPROC unaff_RSI;
  ulonglong uVar17;
  ulonglong uVar18;
  wchar_t *_Str2;
  ulonglong uVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_138 [32];
  ulonglong local_118;
  undefined8 local_110;
  undefined4 local_108;
  LPVOID *local_100;
  longlong local_f8;
  uint local_ec;
  longlong local_e8;
  ulonglong local_e0;
  undefined1 local_d8 [16];
  undefined8 local_c8;
  LPVOID local_b8;
  int local_b0;
  uint local_ac;
  undefined1 local_a8 [16];
  undefined4 local_98;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined6 uStack_70;
  undefined2 uStack_6a;
  undefined6 uStack_68;
  undefined2 uStack_62;
  ulonglong local_60;
  
  local_60 = DAT_1405c9740 ^ (ulonglong)auStack_138;
  local_a8 = (undefined1  [16])0x0;
  local_98 = 0;
  local_e8 = param_4;
  uVar9 = FUN_140457bd6();
  if (0 < (int)uVar9) {
    local_e0 = (ulonglong)uVar9;
    uVar19 = 0;
    local_f8 = param_1;
    do {
      if (uVar19 == 5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar9 = *(uint *)(local_a8 + uVar19 * 4);
      uVar18 = (ulonglong)uVar9;
      if (uVar18 < 5) {
        _Str2 = (wchar_t *)(&PTR_u_Microsoft_WebView2Runtime_Stable_1405b69c0)[uVar18];
      }
      else {
        _Str2 = (wchar_t *)0x0;
      }
      uVar17 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),uVar18 == 0 & *(byte *)(param_1 + 0x1c));
      local_d8 = (undefined1  [16])0x0;
      local_c8 = 0;
      FUN_140458aa0(local_d8);
      FUN_140456dc4(uVar18,uVar17 & 0xffffffff,local_d8);
      uVar12 = FUN_140458dd2(local_d8);
      local_118 = param_2;
      cVar8 = FUN_140458572(uVar12,uVar17 & 0xffffffff,0,param_3);
      if (cVar8 != '\0') {
LAB_140457b5d:
        if (local_e8 != 0) {
          if (uVar9 < 5) {
            puVar15 = (&PTR_DAT_1405b69e8)[uVar18];
          }
          else {
            puVar15 = (undefined *)0x0;
          }
          FUN_140458bb6(local_e8,puVar15);
        }
        thunk_FUN_140458ab8(local_d8);
        uVar12 = 0;
        goto LAB_140457b8d;
      }
      uVar12 = FUN_140458dd2(local_d8);
      local_118 = param_2;
      cVar8 = FUN_140458572(uVar12,uVar17 & 0xffffffff,1,param_3);
      if (cVar8 != '\0') goto LAB_140457b5d;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x1d8) < DAT_1405cbcf8) && (FUN_1404641b0(&DAT_1405cbcf8), DAT_1405cbcf8 == -1))
      {
        pHVar14 = GetModuleHandleW(L"kernelbase.dll");
        DAT_1405cbcf0 = GetProcAddress(pHVar14,"TryCreatePackageDependency");
        _Init_thread_footer(&DAT_1405cbcf8);
      }
      unaff_RSI = (FARPROC)0x0;
      if (DAT_1405cbcf0 != (FARPROC)0x0) {
        if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x1d8) < DAT_1405cbd08) &&
           (FUN_1404641b0(&DAT_1405cbd08), DAT_1405cbd08 == -1)) {
          pHVar14 = GetModuleHandleW(L"kernelbase.dll");
          DAT_1405cbd00 = GetProcAddress(pHVar14,"AddPackageDependency");
          _Init_thread_footer(&DAT_1405cbd08);
        }
        if (DAT_1405cbd00 != (FARPROC)0x0) {
          local_b8 = (LPVOID)0x0;
          local_100 = &local_b8;
          local_108 = 0;
          local_110 = 0;
          local_118 = local_118 & 0xffffffff00000000;
          iVar10 = (*DAT_1405cbcf0)(0,_Str2,0,0);
          if (-1 < iVar10) {
            local_78 = 0;
            local_118 = 0;
            (*DAT_1405cbd00)(local_b8,0,0,&local_78);
            lpMem = local_b8;
            hHeap = GetProcessHeap();
            HeapFree(hHeap,0,lpMem);
            local_b8 = (LPVOID)0x0;
          }
          unaff_RSI = (FARPROC)0x0;
          if ((*(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1d8)
               < DAT_1405cbd18) && (FUN_1404641b0(&DAT_1405cbd18), DAT_1405cbd18 == -1)) {
            pHVar14 = GetModuleHandleW(L"kernelbase.dll");
            DAT_1405cbd10 = GetProcAddress(pHVar14,"GetCurrentPackageInfo");
            _Init_thread_footer(&DAT_1405cbd18);
          }
          if (DAT_1405cbd10 != (FARPROC)0x0) {
            local_ac = 0;
            local_b0 = 0;
            iVar10 = (*DAT_1405cbd10)(0x180001,&local_b0,0,&local_ac);
            if ((iVar10 == 0x7a) && (local_b0 != 0)) {
              local_78 = 0;
              uStack_70 = 0;
              uStack_6a = 0;
              uStack_68 = 0;
              uStack_62 = 0;
              FUN_140458aa0(&local_78);
              cVar8 = FUN_140458d78(&local_78,local_b0);
              pFVar7 = DAT_1405cbd10;
              unaff_RSI = (FARPROC)&local_78;
              if (cVar8 != '\0') {
                uVar12 = FUN_140458dd2(&local_78);
                iVar10 = (*pFVar7)(0x180001,&local_b0,uVar12,&local_ac);
                unaff_RSI = pFVar7;
                if ((iVar10 == 0) && (lVar13 = FUN_140458dd2(&local_78), local_ac != 0)) {
                  unaff_RSI = (FARPROC)(lVar13 + 0x2e);
                  uVar16 = 0;
                  do {
                    iVar10 = _wcsicmp(*(wchar_t **)(unaff_RSI + -0x16),_Str2);
                    if (iVar10 == 0) {
                      auVar20._8_8_ = 0;
                      auVar20._0_8_ = *(ulonglong *)(unaff_RSI + -6);
                      wVar1 = *(wchar_t *)unaff_RSI;
                      auVar20 = pshuflw(auVar20,auVar20,0x1b);
                      auVar3._10_2_ = 0;
                      auVar3._0_10_ = auVar20._0_10_;
                      auVar3._12_2_ = auVar20._6_2_;
                      auVar4._8_2_ = auVar20._4_2_;
                      auVar4._0_8_ = auVar20._0_8_;
                      auVar4._10_4_ = auVar3._10_4_;
                      auVar6._6_8_ = 0;
                      auVar6._0_6_ = auVar4._8_6_;
                      auVar5._4_2_ = auVar20._2_2_;
                      auVar5._0_4_ = auVar20._0_4_;
                      auVar5._6_8_ = SUB148(auVar6 << 0x40,6);
                      local_88._0_4_ = auVar20._0_4_ & 0xffff;
                      local_88._4_10_ = auVar5._4_10_;
                      local_88._14_2_ = 0;
                      FUN_140458bb6(param_2,*(undefined8 *)(unaff_RSI + -0x26));
                      thunk_FUN_140458ab8(&local_78);
                      cVar8 = FUN_14045876f(local_88,param_2);
                      unaff_RSI = (FARPROC)&local_78;
                      if (cVar8 != '\x01' || param_3 == 0) {
                        param_1 = local_f8;
                        if (cVar8 == '\0') goto LAB_1404578f4;
                        goto LAB_140457b5d;
                      }
                      FUN_140458b22(param_3,0xf);
                      local_78 = 0;
                      uStack_70 = 0;
                      uStack_6a = 0;
                      uStack_68 = 0;
                      eVar11 = _ultow_s((uint)(ushort)wVar1,(wchar_t *)&local_78,0xb,10);
                      param_1 = local_f8;
                      if (eVar11 != 0) goto LAB_1404578f4;
                      local_ec = (uint)(ushort)wVar1;
                      FUN_140458bb6(param_3,&local_78);
                      unaff_RSI = (FARPROC)0x3;
                      goto LAB_140457a0a;
                    }
                    uVar16 = uVar16 + 1;
                    unaff_RSI = unaff_RSI + 0x50;
                  } while (uVar16 < local_ac);
                }
              }
              thunk_FUN_140458ab8(&local_78);
              param_1 = local_f8;
            }
          }
        }
      }
LAB_1404578f4:
      thunk_FUN_140458ab8(local_d8);
      uVar19 = uVar19 + 1;
    } while (uVar19 != local_e0);
  }
  OutputDebugStringA(
                    "WebView2: Failed to find an installed WebView2 runtime or non-stable Microsoft Edge installation.\n"
                    );
  uVar12 = 0x80070002;
LAB_140457b8d:
  if (DAT_1405c9740 != (local_60 ^ (ulonglong)auStack_138)) {
  }
  return uVar12;
LAB_140457a0a:
  eVar11 = _ultow_s(local_ec,(wchar_t *)&local_78,0xb,10);
  if (eVar11 != 0) goto LAB_1404578f4;
  FUN_140458caa(param_3,&DAT_1405b6894);
  FUN_140458caa(param_3,&local_78);
  uVar16 = (int)unaff_RSI - 1;
  unaff_RSI = (FARPROC)(ulonglong)uVar16;
  if (uVar16 == 0) goto LAB_140457b5d;
  goto LAB_140457a0a;
}


