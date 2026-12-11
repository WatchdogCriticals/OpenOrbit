// FUN_140392ddf @ 140392ddf size=3099

void FUN_140392ddf(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  code *pcVar3;
  double dVar4;
  LPCWSTR pWVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  BOOL BVar8;
  DWORD DVar9;
  HMONITOR pHVar10;
  HWND pHVar11;
  uint uVar12;
  longlong *plVar13;
  LPCWSTR pWVar14;
  undefined8 uVar15;
  uint uVar16;
  IMAGE_DOS_HEADER *pIVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int nHeight;
  longlong lVar20;
  longlong lVar21;
  HMENU hMenu;
  HMONITOR pHVar22;
  int nWidth;
  bool bVar23;
  uint local_538;
  int local_534;
  int local_530;
  undefined2 local_52c;
  undefined2 local_52a;
  longlong *local_528;
  HMONITOR local_520;
  ulonglong local_518;
  uint local_510;
  DWORD local_50c;
  HWND local_508;
  undefined8 *local_500;
  uint local_4f4;
  longlong local_4f0;
  LPCWSTR local_4e8;
  HMONITOR local_4e0;
  undefined8 local_4d8;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  ulonglong uStack_4c0;
  undefined8 local_4b8;
  LPCWSTR local_4b0;
  longlong local_4a0;
  longlong local_498;
  undefined8 local_490;
  LPCWSTR local_488;
  int local_478;
  undefined8 local_474;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 local_464;
  undefined1 local_460 [16];
  undefined8 local_450;
  IMAGE_DOS_HEADER *pIStack_448;
  HICON local_440;
  HCURSOR pHStack_438;
  HBRUSH local_430;
  LPCWSTR pWStack_428;
  LPCWSTR local_420;
  HICON local_418 [52];
  longlong local_278;
  undefined **local_270;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  ulonglong local_258;
  uint local_250;
  undefined1 local_248 [24];
  undefined8 local_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218 [220];
  undefined2 local_13c;
  undefined2 local_13a;
  undefined1 local_138 [248];
  
  local_460._0_8_ = param_3[5];
  local_460._8_8_ = param_3[6] + local_460._0_8_;
  local_450 = (char *)((ulonglong)local_450 & 0xffffffffffff0000);
  pIStack_448 = (IMAGE_DOS_HEADER *)CONCAT44(pIStack_448._4_4_,1);
  local_500 = param_1;
  FUN_140381ef5(&local_490,local_460);
  local_460._0_8_ = (char *)0x2300000050;
  local_460._8_8_ = FUN_1403a9f0d;
  local_450 = (char *)0x0;
  pIStack_448 = &IMAGE_DOS_HEADER_140000000;
  local_440 = (HICON)0x0;
  pHStack_438 = (HCURSOR)0x0;
  local_430 = (HBRUSH)0x0;
  pWStack_428 = (LPCWSTR)0x0;
  local_4e8 = local_488;
  local_420 = local_488;
  local_418[0] = (HICON)0x0;
  RegisterClassExW((WNDCLASSEXW *)local_460);
  local_4f4 = (uint)*(byte *)((longlong)param_2 + 0x192);
  uVar12 = (local_4f4 ^ 1) << 0x13 |
           (uint)*(byte *)((longlong)param_2 + 0x193) << 0x17 |
           (uint)*(byte *)((longlong)param_2 + 0x18a) << 0xb |
           (uint)*(byte *)((longlong)param_2 + 0x189) << 10;
  uVar16 = (uint)*(byte *)((longlong)param_3 + 0x44) << 0x16 | uVar12 |
           (uint)*(byte *)(param_2 + 0x31) |
           (uint)*(byte *)((longlong)param_2 + 0x18e) << 5 |
           (uint)*(byte *)((longlong)param_3 + 0x41) << 4 |
           ((uint)*(byte *)((longlong)param_2 + 0x191) << 9 |
           (uint)*(byte *)((longlong)param_3 + 0x43) << 0x15 |
           (uint)*(byte *)((longlong)param_2 + 399) << 0x14) + (uint)*(byte *)(param_2 + 0x32) * 8;
  local_498 = param_4;
  if (param_3[2] == 0) {
    uVar16 = uVar16 | 0x1004;
    local_508 = (HWND)0x0;
    local_538 = uVar16;
  }
  else if ((int)param_3[2] == 1) {
    local_508 = (HWND)param_3[3];
    uVar16 = uVar16 | 0x1040;
    local_538 = uVar16;
    if ((*param_3 != 0) && (1 < DAT_1405cbcb8)) {
      local_460._0_8_ = "tao::platform_impl::platform::window";
      local_460._8_8_ = &DAT_00000024;
      local_450 = "tao::platform_impl::platform::window";
      pIStack_448 = (IMAGE_DOS_HEADER *)&DAT_00000024;
      local_440 = (HICON)&PTR_s____cargo_registry_src_index_crat_14055fb08;
      uVar12 = 0x5f;
      FUN_1402ad541("Setting a menu on a child window is unsupported",0x5f,2);
    }
  }
  else {
    local_508 = (HWND)param_3[3];
    uVar16 = uVar16 | 0x1100;
    local_538 = uVar16;
  }
  local_50c = FUN_140382603(uVar16);
  local_460._0_8_ = param_2[0x20];
  local_460._8_8_ = param_2[0x21] + local_460._0_8_;
  local_450 = (char *)((ulonglong)local_450 & 0xffffffffffff0000);
  pIStack_448 = (IMAGE_DOS_HEADER *)CONCAT44(pIStack_448._4_4_,1);
  local_510 = uVar12;
  FUN_140381ef5(&local_4b8);
  if ((int)param_2[0x2d] != 2) {
    local_230._4_4_ = (undefined4)*(undefined8 *)((longlong)param_2 + 0x16c);
    uStack_228 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_2 + 0x16c) >> 0x20);
    uStack_224 = (undefined4)*(undefined8 *)((longlong)param_2 + 0x174);
    uStack_220 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_2 + 0x174) >> 0x20);
    uStack_21c = *(undefined4 *)((longlong)param_2 + 0x17c);
    local_460._0_8_ = 0;
    local_450 = (char *)0x0;
    pIStack_448 = (IMAGE_DOS_HEADER *)0x0;
    local_460._8_8_ = &DAT_00000008;
    local_528 = param_3;
    local_230._0_4_ = (int)param_2[0x2d];
    EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_1403862a8,(LPARAM)local_460);
    uVar15 = local_460._8_8_;
    local_518 = local_460._0_8_;
    pHVar22 = (HMONITOR)local_460._8_8_;
    if (pIStack_448 != (IMAGE_DOS_HEADER *)0x0) {
      local_520 = (HMONITOR)local_460._8_8_;
      uVar18 = local_460._0_8_;
      if (local_450 < (ulonglong)local_460._0_8_) {
        uVar18 = 0;
      }
      uVar18 = (longlong)local_450 - uVar18;
      pIVar17 = (IMAGE_DOS_HEADER *)(local_460._0_8_ - uVar18);
      lVar20 = (longlong)pIStack_448 - (longlong)pIVar17;
      if (pIStack_448 < pIVar17 || lVar20 == 0) {
        lVar20 = 0;
        uVar19 = uVar18 + (longlong)pIStack_448;
      }
      else {
        uVar19 = local_460._0_8_;
      }
      if (uVar18 != uVar19) {
        if (pIStack_448 < pIVar17) {
          pIVar17 = pIStack_448;
        }
        lVar21 = 0;
        do {
          FUN_1403a9d62(local_460,&local_230,&local_538,
                        *(undefined8 *)
                         ((longlong)&((HMONITOR)(uVar15 + uVar18 * 2 * 4))->unused + lVar21));
          if (local_460[0] != '\0') {
            local_534 = (int)local_450;
            local_530 = local_450._4_4_;
            pHVar22 = local_520;
            goto LAB_140393907;
          }
          lVar21 = lVar21 + 8;
        } while ((longlong)pIVar17 * 8 != lVar21);
      }
      pHVar22 = local_520;
      if (lVar20 != 0) {
        lVar21 = 0;
LAB_14039316e:
        FUN_1403a9d62(local_460,&local_230,&local_538,
                      *(undefined8 *)((longlong)&pHVar22->unused + lVar21));
        if (local_460._0_4_ != 1) goto code_r0x00014039318e;
        local_534 = (int)local_450;
        local_530 = local_450._4_4_;
LAB_140393907:
        pHVar10 = (HMONITOR)local_460._8_8_;
        FUN_1400011d8(local_518,pHVar22,8,8);
        param_3 = local_528;
        goto LAB_1403931d8;
      }
    }
LAB_140393197:
    FUN_1400011d8(local_518,pHVar22,8,8);
    param_3 = local_528;
  }
  pHVar10 = MonitorFromPoint((POINT)0x0,1);
  local_530 = -0x80000000;
  local_534 = -0x80000000;
LAB_1403931d8:
  local_478 = (int)param_2[0x22];
  if (local_478 == 2) {
    local_474 = 0x25800000320;
    local_478 = 0;
  }
  else {
    local_464 = *(undefined4 *)((longlong)param_2 + 0x124);
    local_474 = *(undefined8 *)((longlong)param_2 + 0x114);
    uStack_46c = *(undefined4 *)((longlong)param_2 + 0x11c);
    uStack_468 = (undefined4)param_2[0x24];
  }
  plVar13 = param_2 + 0x25;
  local_4e0 = pHVar10;
  uVar12 = FUN_14038635b(&local_4e0);
  FUN_14038a99d(local_248,plVar13,&local_478,(double)uVar12 / 96.0);
  uVar12 = FUN_14038635b(&local_4e0);
  uVar12 = FUN_1403a2a8c(local_248,(double)uVar12 / 96.0);
  dVar4 = (double)uVar12;
  bVar23 = NAN(dVar4);
  if (dVar4 <= -2147483648.0) {
    dVar4 = -2147483648.0;
  }
  if (2147483647.0 <= dVar4) {
    dVar4 = 2147483647.0;
  }
  nWidth = (int)dVar4;
  if (bVar23) {
    nWidth = 0;
  }
  dVar4 = (double)((ulonglong)plVar13 & 0xffffffff);
  bVar23 = NAN(dVar4);
  if (dVar4 <= -2147483648.0) {
    dVar4 = -2147483648.0;
  }
  if (2147483647.0 <= dVar4) {
    dVar4 = 2147483647.0;
  }
  nHeight = (int)dVar4;
  if (bVar23) {
    nHeight = 0;
  }
  if ((uVar16 >> 0x14 & 1) == 0) {
    if ((uVar16 >> 0x15 & 1) != 0) {
      uVar7 = FUN_14038635b(&local_4e0);
      FUN_14038b23a(local_460,uVar7);
      nWidth = nWidth + local_460._0_4_ + local_460._8_4_;
      nHeight = nHeight + local_460._4_4_ + local_460._12_4_;
    }
  }
  else {
    local_460._0_8_ = 0;
    local_460._12_4_ = nHeight;
    local_460._8_4_ = nWidth;
    BVar8 = AdjustWindowRectEx((LPRECT)local_460,local_50c,(BOOL)*param_3,local_510);
    if (BVar8 == 0) {
      DVar9 = GetLastError();
      uVar12 = DVar9 & 0xffff | 0x80070000;
      if ((int)DVar9 < 1) {
        uVar12 = DVar9;
      }
      uVar16 = 0x535f4f4b;
      if (uVar12 != 0) {
        uVar16 = uVar12;
      }
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
      }
      uVar18 = 0;
      if (uVar16 != 0x535f4f4b) {
        uVar18 = (ulonglong)uVar16;
      }
      *(undefined4 *)(local_500 + 4) = 0x6e;
      *local_500 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.2\\src\\platform_impl\\windows\\mod.rs"
      ;
      local_500[1] = 0x62;
      local_500[2] = 0;
      local_500[3] = uVar18 << 0x20 | 2;
      FUN_1400011d8(local_4b8,local_4b0,2,2);
      FUN_1400011d8(local_490,local_4e8,2,2);
      FUN_1403a9cdf(param_3);
      FUN_1403a9d19(param_2);
      return;
    }
    nWidth = local_460._8_4_ - local_460._0_4_;
    nHeight = local_460._12_4_ - local_460._4_4_;
  }
  lVar20 = *param_2;
  if (lVar20 == 2) {
    local_528 = (longlong *)0x2;
  }
  else {
    local_4a0 = param_2[1];
    if ((int)lVar20 == 1) {
      local_4f0 = param_2[2];
      local_528 = (longlong *)0x1;
    }
    else {
      local_52a = *(undefined2 *)((longlong)param_2 + 0xf4);
      local_52c = *(undefined2 *)((longlong)param_2 + 0xf6);
      local_4f0 = param_2[2];
      FUN_140469a10(local_138,param_2 + 3,0xdc);
      local_528 = (longlong *)0x0;
    }
  }
  if ((char)*param_3 == '\0') {
    hMenu = (HMENU)0x0;
  }
  else {
    hMenu = (HMENU)param_3[1];
  }
  local_520 = (HMONITOR)CONCAT71(local_520._1_7_,*(undefined1 *)((longlong)param_2 + 0x18c));
  puVar1 = local_460 + 0x48;
  local_518 = lVar20;
  FUN_140469a10(puVar1,param_2,0x1a0);
  lVar20 = local_498;
  pWVar5 = local_4b0;
  pWVar14 = local_4e8;
  plVar13 = (longlong *)local_460;
  for (lVar21 = 9; lVar21 != 0; lVar21 = lVar21 + -1) {
    *plVar13 = *param_3;
    param_3 = param_3 + 1;
    plVar13 = plVar13 + 1;
  }
  local_278 = local_498;
  local_270 = (undefined **)0x0;
  local_250 = uVar16;
  pHVar11 = CreateWindowExW(local_510,local_4e8,local_4b0,local_50c,local_534,local_530,nWidth,
                            nHeight,local_508,hMenu,(HINSTANCE)&IMAGE_DOS_HEADER_140000000,local_460
                           );
  uVar18 = local_518;
  if (pHVar11 == (HWND)0x0) {
    DVar9 = GetLastError();
    uVar12 = DVar9 & 0xffff | 0x80070000;
    if ((int)DVar9 < 1) {
      uVar12 = DVar9;
    }
    uVar16 = 0x535f4f4b;
    if (uVar12 != 0) {
      uVar16 = uVar12;
    }
    lVar21 = *(longlong *)(lVar20 + 8);
    lVar20 = *(longlong *)(lVar21 + 0x70);
    uVar15 = *(undefined8 *)(lVar21 + 0x78);
    *(undefined8 *)(lVar21 + 0x70) = 0;
    if (lVar20 == 0) {
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
      }
      uVar18 = 0;
      if (uVar16 != 0x535f4f4b) {
        uVar18 = (ulonglong)uVar16;
      }
      *(undefined4 *)(local_500 + 4) = 0x6e;
      *local_500 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.2\\src\\platform_impl\\windows\\mod.rs"
      ;
      local_500[1] = 0x62;
      local_500[2] = 0;
      local_500[3] = uVar18 << 0x20 | 2;
      FUN_1403a9d19(puVar1);
      FUN_1403a9cdf(local_460);
      if (local_270 != (undefined **)0x0) {
        FUN_1403a1be8(&local_270);
      }
      FUN_1400011d8(local_4b8,pWVar5,2,2);
      goto LAB_1403937d8;
    }
  }
  else {
    lVar21 = *(longlong *)(lVar20 + 8);
    lVar20 = *(longlong *)(lVar21 + 0x70);
    uVar15 = *(undefined8 *)(lVar21 + 0x78);
    *(undefined8 *)(lVar21 + 0x70) = 0;
    if (lVar20 == 0) {
      if (DAT_1405c93e8 != 0) {
        local_230 = &local_4d8;
        local_4d8 = &PTR_FUN_1405c93e0;
        FUN_14047eb60(&DAT_1405c93e8,CONCAT71((int7)((ulonglong)uVar15 >> 8),1),&local_230,
                      &DAT_14055cd80,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      if ((char)PTR_FUN_1405c93e0 == '\x01') {
        if (DAT_1405c9440 != 0) {
          local_230 = &local_4d8;
          local_4d8 = &PTR_FUN_1405c9438;
          FUN_14047eb60(&DAT_1405c9440,1,&local_230,&DAT_14055cbc8,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        if (PTR_FUN_1405c9438 != (undefined *)0x0) {
          (*(code *)PTR_FUN_1405c9438)(pHVar11,1);
        }
      }
      ppuVar6 = local_270;
      if (local_270 == (undefined **)0x0) {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14055fb48);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_4d8 = local_270;
      uStack_4d0 = local_268;
      uStack_4cc = uStack_264;
      uStack_4c8 = uStack_260;
      uStack_4c4 = uStack_25c;
      uStack_4c0 = local_258;
      if ((int)uVar18 == 2) {
        if ((char)local_520 != '\0') {
          LOCK();
          puVar2 = *local_270;
          *local_270 = *local_270 + 1;
          UNLOCK();
          if (*local_270 == (undefined *)0x0 ||
              SCARRY8((longlong)puVar2,1) != (longlong)*local_270 < 0) goto LAB_1403939f8;
          local_230._0_4_ = (int)local_270;
          local_230._4_4_ = (undefined4)((ulonglong)local_270 >> 0x20);
          uStack_228 = local_268;
          uStack_224 = uStack_264;
          uStack_220 = CONCAT31(uStack_220._1_3_,1);
          FUN_1403a6e51(CONCAT44(uStack_25c,uStack_260),local_258 & 0xffffffff);
        }
      }
      else {
        local_230._0_4_ = (int)local_528;
        local_230._4_4_ = (undefined4)((ulonglong)local_528 >> 0x20);
        uStack_228 = (undefined4)local_4a0;
        uStack_224 = (undefined4)((ulonglong)local_4a0 >> 0x20);
        uStack_220 = (undefined4)local_4f0;
        uStack_21c = (undefined4)((ulonglong)local_4f0 >> 0x20);
        FUN_140469a10(local_218,local_138,0xdc);
        local_13c = local_52a;
        local_13a = local_52c;
        FUN_14039d054(&local_4d8,&local_230);
        FUN_14038b49d(CONCAT44(uStack_4cc,uStack_4d0));
      }
      if ((char)local_4f4 == '\0') {
        LOCK();
        bVar23 = *(char *)(ppuVar6 + 2) == '\0';
        if (bVar23) {
          *(char *)(ppuVar6 + 2) = '\x01';
        }
        UNLOCK();
        if (!bVar23) {
          FUN_1404792b8();
        }
        *(byte *)((longlong)ppuVar6 + 0x1be) = *(byte *)((longlong)ppuVar6 + 0x1be) & 0xf7;
        LOCK();
        bVar23 = *(char *)(ppuVar6 + 2) == '\x01';
        if (bVar23) {
          *(char *)(ppuVar6 + 2) = '\0';
        }
        UNLOCK();
        if (!bVar23) {
          FUN_140479001(ppuVar6 + 2);
        }
      }
      local_500[3] = CONCAT44(uStack_4c4,uStack_4c8);
      local_500[4] = uStack_4c0;
      *(undefined4 *)(local_500 + 1) = (undefined4)local_4d8;
      *(undefined4 *)((longlong)local_500 + 0xc) = local_4d8._4_4_;
      *(undefined4 *)(local_500 + 2) = uStack_4d0;
      *(undefined4 *)((longlong)local_500 + 0x14) = uStack_4cc;
      *local_500 = 0;
      FUN_1403a9d19(puVar1);
      FUN_1403a9cdf(local_460);
      FUN_1400011d8(local_4b8,local_4b0,2,2);
      pWVar14 = local_488;
LAB_1403937d8:
      FUN_1400011d8(local_490,pWVar14,2,2);
      return;
    }
  }
  FUN_140377d40(lVar20,uVar15);
LAB_1403939f8:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
code_r0x00014039318e:
  lVar21 = lVar21 + 8;
  if (lVar20 * 8 == lVar21) goto LAB_140393197;
  goto LAB_14039316e;
}


