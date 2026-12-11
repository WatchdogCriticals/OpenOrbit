// FUN_140269224 @ 140269224 size=4481

void FUN_140269224(byte *param_1)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  code *pcVar8;
  HWND pHVar9;
  LPCWSTR lpClassName;
  undefined8 uVar10;
  undefined1 uVar11;
  DWORD DVar12;
  int iVar13;
  int iVar14;
  ulonglong *lpParam;
  HWND pHVar15;
  HICON pHVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  HANDLE pvVar21;
  longlong *plVar22;
  longlong *plVar23;
  undefined **ppuVar24;
  undefined8 uVar25;
  uint uVar26;
  uint uVar27;
  IMAGE_DOS_HEADER *pIVar28;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  longlong lVar32;
  longlong lVar33;
  uint uVar34;
  int iVar35;
  HWND pHVar36;
  bool bVar37;
  bool bVar38;
  undefined2 local_654;
  undefined2 local_652;
  int local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 *local_620;
  HWND local_618;
  int iStack_610;
  int iStack_60c;
  IMAGE_DOS_HEADER *pIStack_608;
  HICON pHStack_600;
  ulonglong local_5f8;
  HWND local_5f0;
  ulonglong local_5e8;
  ulonglong uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  IMAGE_DOS_HEADER *local_5c8;
  IMAGE_DOS_HEADER *local_5c0;
  ulonglong local_5b8;
  ulonglong local_5b0;
  ulonglong local_5a8;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  ulonglong local_598;
  undefined8 local_590;
  LPCWSTR local_588;
  undefined1 local_578 [16];
  undefined8 uStack_568;
  IMAGE_DOS_HEADER *local_560;
  HICON pHStack_558;
  HCURSOR pHStack_550;
  HBRUSH local_548;
  LPCWSTR pWStack_540;
  LPCWSTR local_538;
  undefined4 local_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  IMAGE_DOS_HEADER *local_520;
  HWND local_518;
  int iStack_510;
  int iStack_50c;
  int local_508;
  int iStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  HWND local_4f8;
  undefined1 local_4f0 [4];
  WCHAR aWStack_4ec [2];
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined1 local_418 [16];
  undefined8 uStack_408;
  undefined8 local_400;
  HWND pHStack_3f8;
  WCHAR local_3f0 [2];
  WCHAR aWStack_3ec [2];
  WCHAR aWStack_3e8 [2];
  WCHAR aWStack_3e4 [2];
  WCHAR local_3e0 [2];
  WCHAR aWStack_3dc [2];
  WCHAR aWStack_3d8 [2];
  WCHAR aWStack_3d4 [114];
  undefined1 local_2f0 [524];
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined4 local_64;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  
  local_5f0 = *(HWND *)(param_1 + 0x90);
  local_5f8 = *(ulonglong *)(param_1 + 0x98);
  local_5c0 = *(IMAGE_DOS_HEADER **)(param_1 + 0xa0);
  FUN_140004610(&local_530);
  uVar34 = DAT_1405c9660;
  LOCK();
  local_5b0 = (ulonglong)DAT_1405c9660;
  UNLOCK();
  bVar37 = (*param_1 & 1) == 0;
  if (!bVar37) {
    uVar20 = *(ulonglong *)(param_1 + 0x10);
    local_648 = *(int *)(param_1 + 0x1c);
    local_652 = *(undefined2 *)(param_1 + 0x1a);
    local_654 = *(undefined2 *)(param_1 + 0x18);
    local_5b0 = uVar20 >> 0x38 | (uVar20 & 0xff000000000000) >> 0x28 |
                (uVar20 & 0xff0000000000) >> 0x18 | (uVar20 & 0xff00000000) >> 8 |
                (uVar20 & 0xff000000) << 8 | (uVar20 & 0xff0000) << 0x18 | (uVar20 & 0xff00) << 0x28
                | uVar20 << 0x38;
  }
  bVar37 = !bVar37;
  uVar30 = (uint)bVar37;
  uVar27 = (uint)bVar37;
  local_418._0_8_ = "tray_icon_app";
  local_418._8_8_ = "";
  uStack_408 = (IMAGE_DOS_HEADER *)((ulonglong)uStack_408 & 0xffffffffffff0000);
  local_400 = (HICON)CONCAT44(local_400._4_4_,1);
  DAT_1405c9660 = DAT_1405c9660 + 1;
  FUN_140057947(&local_590);
  lpClassName = local_588;
  local_578._0_8_ = (ulonglong)(uint)local_578._4_4_ << 0x20;
  local_578._8_8_ = FUN_1403fb8b6;
  uStack_568 = (ulonglong *)0x0;
  pIVar28 = &IMAGE_DOS_HEADER_140000000;
  local_560 = &IMAGE_DOS_HEADER_140000000;
  pHStack_558 = (HICON)0x0;
  pHStack_550 = (HCURSOR)0x0;
  local_548 = (HBRUSH)0x0;
  pWStack_540 = (LPCWSTR)0x0;
  local_538 = local_588;
  RegisterClassW((WNDCLASSW *)local_578);
  lVar5 = *(longlong *)(param_1 + 0x40);
  if (lVar5 != 0) {
    local_5b8 = (**(code **)(*(longlong *)(param_1 + 0x48) + 0x18))();
  }
  plVar22 = *(longlong **)(param_1 + 0x80);
  if (plVar22 != (longlong *)0x0) {
    LOCK();
    lVar32 = *plVar22;
    *plVar22 = *plVar22 + 1;
    UNLOCK();
    if (*plVar22 == 0 || SCARRY8(lVar32,1) != *plVar22 < 0) goto LAB_14026a25b;
  }
  if (*(longlong *)(param_1 + 0x50) == -1) {
    local_5a8 = 0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_5a8,*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60));
  }
  bVar3 = param_1[0x89];
  bVar4 = param_1[0x8a];
  local_5c8 = local_520;
  local_5d8 = CONCAT44(uStack_52c,local_530);
  uStack_5d0 = CONCAT44(uStack_524,uStack_528);
  lpParam = (ulonglong *)FUN_140361f10(0,0x88);
  uVar20 = local_5b0;
  if (lpParam == (ulonglong *)0x0) {
    uVar25 = 0x88;
    goto LAB_14026a23c;
  }
  *lpParam = (ulonglong)(lVar5 != 0);
  lpParam[1] = local_5b8;
  lpParam[2] = 0;
  lpParam[3] = local_5e8;
  lpParam[4] = uStack_5e0;
  *(undefined4 *)(lpParam + 5) = (undefined4)local_5d8;
  *(undefined4 *)((longlong)lpParam + 0x2c) = local_5d8._4_4_;
  *(undefined4 *)(lpParam + 6) = (undefined4)uStack_5d0;
  *(undefined4 *)((longlong)lpParam + 0x34) = uStack_5d0._4_4_;
  lpParam[7] = (ulonglong)local_5c8;
  lpParam[8] = local_5a8;
  lpParam[9] = CONCAT44(uStack_59c,uStack_5a0);
  lpParam[10] = local_598;
  lpParam[0xb] = 0;
  lpParam[0xc] = (ulonglong)plVar22;
  *(uint *)(lpParam + 0xd) = (uint)bVar37;
  *(int *)((longlong)lpParam + 0x6c) = local_648;
  *(undefined2 *)(lpParam + 0xe) = local_652;
  *(undefined2 *)((longlong)lpParam + 0x72) = local_654;
  *(ulonglong *)((longlong)lpParam + 0x74) = local_5b0;
  *(uint *)((longlong)lpParam + 0x7c) = uVar34;
  *(undefined1 *)(lpParam + 0x10) = 0;
  *(byte *)((longlong)lpParam + 0x81) = bVar3;
  *(byte *)((longlong)lpParam + 0x82) = bVar4;
  *(undefined1 *)((longlong)lpParam + 0x83) = 1;
  pHVar15 = CreateWindowExW(0x80800a0,lpClassName,(LPCWSTR)0x0,0,-0x80000000,0,-0x80000000,0,
                            (HWND)0x0,(HMENU)0x0,(HINSTANCE)&IMAGE_DOS_HEADER_140000000,lpParam);
  if (pHVar15 == (HWND)0x0) {
    DVar12 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_14056b848) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_14056b848;
    }
    FUN_1400011d8(local_590,lpClassName,2,2);
    if (*(longlong *)(param_1 + 0x50) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),1,1);
    }
    uVar29 = (ulonglong)DVar12 << 0x20 | 2;
    FUN_1403abf91(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48));
    plVar22 = *(longlong **)(param_1 + 0x80);
    if (plVar22 != (longlong *)0x0) {
      LOCK();
      *plVar22 = *plVar22 + -1;
      lVar5 = *plVar22;
      UNLOCK();
      uVar30 = 2;
      uVar27 = 2;
      goto joined_r0x000140269643;
    }
    uVar27 = 2;
  }
  else {
    if (DAT_1405c9668 != 2) {
      FUN_1404892dc();
    }
    pHVar36 = (HWND)0x0;
    uVar26 = 1;
    ChangeWindowMessageFilterEx(pHVar15,DAT_1405c9674,1,(PCHANGEFILTERSTRUCT)0x0);
    if (*(longlong *)(param_1 + 0x80) != 0) {
      pHVar36 = *(HWND *)(*(longlong *)(param_1 + 0x80) + 0x10);
      uVar26 = 3;
    }
    FUN_14046a0b0(&local_518,0,0x100);
    if (*(longlong *)(param_1 + 0x50) != -1) {
      local_418._0_8_ = *(undefined8 *)(param_1 + 0x58);
      local_418._8_8_ = (longlong)&((HWND)local_418._0_8_)->unused + *(longlong *)(param_1 + 0x60);
      uStack_408 = (IMAGE_DOS_HEADER *)((ulonglong)uStack_408 & 0xffffffffffff0000);
      local_400 = (HICON)CONCAT44(local_400._4_4_,1);
      FUN_140057947(&local_620);
      pHVar9 = local_618;
      uVar29 = CONCAT44(iStack_60c,iStack_610);
      if (uVar29 != 0) {
        uVar31 = 0x80;
        if (uVar29 < 0x80) {
          uVar31 = uVar29;
        }
        FUN_140469a10(&local_518,local_618,(int)uVar31 * 2);
      }
      uVar26 = uVar26 | 4;
      FUN_1400011d8(local_620,pHVar9,2,2);
    }
    local_74 = 0;
    uStack_6c = 0;
    local_84 = 0;
    uStack_7c = 0;
    local_94 = 0;
    uStack_8c = 0;
    local_a4 = 0;
    uStack_9c = 0;
    local_b4 = 0;
    uStack_ac = 0;
    local_c4 = 0;
    uStack_bc = 0;
    local_d4 = 0;
    uStack_cc = 0;
    local_e4 = 0;
    uStack_dc = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_418._0_4_ = 0x3d0;
    uStack_408 = (IMAGE_DOS_HEADER *)CONCAT44(uVar26,uVar34);
    local_400 = (HICON)CONCAT44(local_400._4_4_,0x1772);
    local_418._8_8_ = pHVar15;
    pHStack_3f8 = pHVar36;
    FUN_140469a10(local_3f0,&local_518,0x100);
    local_64 = 0;
    local_50 = 0;
    FUN_14046a0b0(local_2f0,0,0x20c);
    if (bVar37 != 0) {
      uStack_408 = (IMAGE_DOS_HEADER *)(CONCAT44(uVar26,(UINT)uStack_408) | 0x2000000000);
      local_60 = CONCAT26(local_654,CONCAT24(local_652,local_648));
      uStack_58 = uVar20;
    }
    Shell_NotifyIconW(0,(PNOTIFYICONDATAW)local_418);
    uVar29 = *(ulonglong *)(param_1 + 0x40);
    pIVar28 = *(IMAGE_DOS_HEADER **)(param_1 + 0x48);
    if (uVar29 == 0) {
      uVar29 = 0;
    }
    else {
      (**(code **)pIVar28->e_res2_10_)(uVar29,pHVar15);
    }
    FUN_1400011d8(local_590,local_588,2,2);
    if (*(longlong *)(param_1 + 0x50) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),1,1);
    }
    plVar22 = *(longlong **)(param_1 + 0x80);
    if (plVar22 != (longlong *)0x0) {
      LOCK();
      *plVar22 = *plVar22 + -1;
      lVar5 = *plVar22;
      UNLOCK();
joined_r0x000140269643:
      if (lVar5 == 0) {
        FUN_1403fc6c9(*(undefined8 *)(param_1 + 0x80));
        uVar27 = uVar30;
      }
    }
  }
  if (*(longlong *)(param_1 + 0x20) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),1,1);
  }
  if (*(longlong *)(param_1 + 0x68) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),1,1);
  }
  if (uVar27 == 2) {
    FUN_1400011d8(local_5f0,local_5f8,1,1);
    uStack_638 = uVar29;
LAB_1402698f9:
    local_640 = (HWND)0xffffffffffffffff;
    bVar37 = false;
  }
  else {
    pHVar16 = (HICON)FUN_140361f10(0,0x48);
    if (pHVar16 == (HICON)0x0) {
      uVar25 = 0x48;
LAB_14026a23c:
      FUN_14046a644(8,uVar25);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    *(undefined8 *)pHVar16 = 1;
    *(undefined8 *)(pHVar16 + 2) = 1;
    *(undefined8 *)(pHVar16 + 4) = 0;
    *(ulonglong *)(pHVar16 + 6) = uVar29;
    *(IMAGE_DOS_HEADER **)(pHVar16 + 8) = pIVar28;
    *(HWND *)(pHVar16 + 10) = pHVar15;
    pHVar16[0xc].unused = uVar34;
    pHVar16[0xd].unused = uVar27;
    pHVar16[0xe].unused = local_648;
    *(undefined2 *)&pHVar16[0xf].unused = local_652;
    *(undefined2 *)((longlong)&pHVar16[0xf].unused + 2) = local_654;
    *(ulonglong *)(pHVar16 + 0x10) = uVar20;
    if (local_5f0 == (HWND)0xffffffffffffffff) {
      uStack_638 = local_5f8;
      goto LAB_1402698f9;
    }
    local_640 = local_5f0;
    uStack_638 = local_5f8;
    uStack_630 = local_5c0;
    bVar37 = local_5f0 == (HWND)0xfffffffffffffffe;
    uStack_628 = pHVar16;
  }
  pHVar15 = *(HWND *)(param_1 + 0xb8);
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    uStack_5e0 = CONCAT44(uStack_5e0._4_4_,0xffffffff);
    uStack_408 = (IMAGE_DOS_HEADER *)0x0;
    local_400 = (HICON)0x0;
    local_418._0_8_ = (HWND)0x0;
    local_418._8_8_ = (HWND)0x0;
    pHStack_3f8 = (HWND)0x0;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar22 = (longlong *)(lVar5 + 0x108);
LAB_140269a77:
    uVar20 = *(ulonglong *)(pHVar15 + 0x20);
    uVar29 = *(ulonglong *)(pHVar15 + 100);
    if ((uVar29 & uVar20) == 0) {
      iVar13 = 1;
      iVar35 = 0;
      uVar34 = 0;
      do {
        uVar31 = local_5e8;
        uVar27 = 6;
        if (uVar34 < 6) {
          uVar27 = uVar34;
        }
        uVar27 = uVar27 * uVar27;
        uVar19 = uVar29 - 1 & uVar20;
        uVar29 = *(ulonglong *)(*(longlong *)(pHVar15 + 0x66) + 0x20 + uVar19 * 0x28);
        if (uVar20 == uVar29) {
          if (uVar19 + 1 < *(ulonglong *)(pHVar15 + 0x60)) {
            uVar29 = uVar20 + 1;
          }
          else {
            uVar29 = (-*(longlong *)(pHVar15 + 0x62) & uVar20) + *(longlong *)(pHVar15 + 0x62);
          }
          LOCK();
          bVar37 = uVar20 == *(ulonglong *)(pHVar15 + 0x20);
          if (bVar37) {
            *(ulonglong *)(pHVar15 + 0x20) = uVar29;
          }
          UNLOCK();
          uVar30 = uVar34;
          if (bVar37) {
            local_418._0_8_ = *(longlong *)(pHVar15 + 0x66) + uVar19 * 0x28;
            local_418._8_8_ = uVar20 + 1;
            *(HWND *)local_418._0_8_ = local_640;
            ((HWND)(local_418._0_8_ + 8))->unused = (int)uStack_638;
            ((HWND)(local_418._0_8_ + 0xc))->unused = uStack_638._4_4_;
            ((HWND)(local_418._0_8_ + 0x10))->unused = (int)uStack_630;
            ((HWND)(local_418._0_8_ + 0x14))->unused = uStack_630._4_4_;
            *(HICON *)(local_418._0_8_ + 0x18) = uStack_628;
            *(undefined8 *)(local_418._0_8_ + 0x20) = local_418._8_8_;
            FUN_140068b06(pHVar15 + 0x50);
            goto LAB_14026a032;
          }
          while (uVar30 != 0) {
            uVar27 = uVar27 - 1;
            uVar30 = uVar27;
          }
        }
        else if (uVar29 + *(longlong *)(pHVar15 + 0x62) == uVar20 + 1) {
          LOCK();
          UNLOCK();
          uVar30 = uVar34;
          if (*(longlong *)pHVar15 + *(longlong *)(pHVar15 + 0x62) == uVar20) goto LAB_140269b78;
          while (uVar30 != 0) {
            uVar27 = uVar27 - 1;
            uVar30 = uVar27;
          }
        }
        else if (uVar34 < 7) {
          if (uVar34 != 0) {
            iVar14 = iVar35;
            do {
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar20 = *(ulonglong *)(pHVar15 + 0x20);
        uVar34 = uVar34 + 1;
        uVar29 = *(ulonglong *)(pHVar15 + 100);
        iVar35 = iVar35 + iVar13;
        iVar13 = iVar13 + 2;
        if ((uVar29 & uVar20) != 0) break;
      } while( true );
    }
    puVar18 = (undefined8 *)0x2;
    if (local_640 != (HWND)0xfffffffffffffffe) {
      pHStack_600 = uStack_628;
      iStack_610 = (int)uStack_638;
      iStack_60c = uStack_638._4_4_;
      pIStack_608 = uStack_630;
      local_618 = local_640;
      goto LAB_140269df4;
    }
    goto LAB_14026a037;
  }
  if ((int)*(longlong *)(param_1 + 0xb0) == 1) {
    uVar20 = *(ulonglong *)(pHVar15 + 0x20);
    if ((uVar20 & 1) == 0) {
      uVar34 = 0;
      puVar17 = (undefined8 *)0x0;
      puVar18 = *(undefined8 **)(pHVar15 + 0x22);
      do {
        uVar27 = (uint)(uVar20 >> 1) & 0x1f;
        uVar29 = (ulonglong)uVar27;
        if (uVar27 == 0x1f) {
          puVar18 = puVar17;
          if (uVar34 < 7) {
            if (uVar34 != 0) {
              iVar13 = uVar34 * uVar34;
              do {
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_1402699e6:
          uVar34 = uVar34 + 1;
        }
        else {
          if (uVar29 == 0x1e && puVar17 == (undefined8 *)0x0) {
            puVar17 = (undefined8 *)FUN_14026a9b3();
          }
          if (puVar18 != (undefined8 *)0x0) {
LAB_1402699b0:
            LOCK();
            bVar37 = uVar20 == *(ulonglong *)(pHVar15 + 0x20);
            if (bVar37) {
              *(ulonglong *)(pHVar15 + 0x20) = uVar20 + 2;
            }
            UNLOCK();
            if (!bVar37) {
              uVar27 = 6;
              if (uVar34 < 6) {
                uVar27 = uVar34;
              }
              puVar18 = puVar17;
              if (uVar34 != 0) {
                iVar13 = uVar27 * uVar27;
                do {
                  iVar13 = iVar13 + -1;
                } while (iVar13 != 0);
              }
              goto LAB_1402699e6;
            }
            if (uVar27 != 0x1e) goto LAB_140269f87;
            if (puVar17 != (LPVOID)0x0) {
              *(undefined8 **)(pHVar15 + 0x22) = puVar17;
              LOCK();
              *(longlong *)(pHVar15 + 0x20) = *(longlong *)(pHVar15 + 0x20) + 2;
              UNLOCK();
              *puVar18 = puVar17;
              uVar29 = 0x1e;
              goto LAB_14026a178;
            }
            ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
            goto LAB_14026a382;
          }
          puVar18 = (undefined8 *)FUN_14026a9b3();
          LOCK();
          bVar37 = *(longlong *)(pHVar15 + 0x22) == 0;
          if (bVar37) {
            *(undefined8 **)(pHVar15 + 0x22) = puVar18;
          }
          UNLOCK();
          if (bVar37) {
            *(undefined8 **)(pHVar15 + 2) = puVar18;
            goto LAB_1402699b0;
          }
          if (puVar17 != (LPVOID)0x0) {
            pvVar21 = GetProcessHeap();
            HeapFree(pvVar21,0,puVar17);
          }
        }
        uVar20 = *(ulonglong *)(pHVar15 + 0x20);
        puVar17 = puVar18;
        puVar18 = *(undefined8 **)(pHVar15 + 0x22);
      } while ((uVar20 & 1) == 0);
      uVar29 = 0;
      puVar18 = (undefined8 *)0x0;
LAB_140269f87:
      if (puVar17 != (undefined8 *)0x0) {
        pvVar21 = GetProcessHeap();
        HeapFree(pvVar21,0,puVar17);
      }
      if (puVar18 != (undefined8 *)0x0) {
LAB_14026a178:
        puVar18[uVar29 * 5 + 1] = local_640;
        puVar17 = puVar18 + uVar29 * 5 + 2;
        *(int *)puVar17 = (int)uStack_638;
        *(int *)((longlong)puVar17 + 4) = uStack_638._4_4_;
        *(int *)(puVar17 + 1) = (int)uStack_630;
        *(int *)((longlong)puVar17 + 0xc) = uStack_630._4_4_;
        puVar18[uVar29 * 5 + 4] = uStack_628;
        LOCK();
        puVar18[uVar29 * 5 + 5] = puVar18[uVar29 * 5 + 5] | 1;
        UNLOCK();
        FUN_140068b06(pHVar15 + 0x40);
        goto LAB_14026a1b0;
      }
    }
    if (local_640 == (HWND)0xfffffffffffffffe) goto LAB_14026a1b0;
    pHStack_600 = uStack_628;
    iStack_610 = (int)uStack_638;
    iStack_60c = uStack_638._4_4_;
    pIStack_608 = uStack_630;
    local_618 = local_640;
  }
  else {
    uStack_5a0 = 0xffffffff;
    local_5d8 = 0;
    uStack_5d0 = 0;
    local_5e8 = 0;
    uStack_5e0 = 0;
    local_5c8 = (IMAGE_DOS_HEADER *)0x0;
    FUN_140193de0(local_418,pHVar15);
    uVar25 = local_418._8_8_;
    uVar11 = (undefined1)uStack_408;
    if (local_418._0_4_ == 1) {
      local_518 = (HWND)local_418._8_8_;
      iStack_510 = CONCAT31(iStack_510._1_3_,(undefined1)uStack_408);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_518,&PTR_LAB_14053eb68
                    ,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    uVar20 = CONCAT71((int7)((ulonglong)local_418 >> 8),(undefined1)uStack_408);
    if (*(longlong *)(local_418._8_8_ + 0x48) != 0) {
      pHVar36 = (HWND)(local_418._8_8_ + 0x38);
      lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar22 = *(longlong **)(local_418._8_8_ + 0x40);
      lVar32 = *(longlong *)(local_418._8_8_ + 0x48) * 0x18;
      lVar33 = 0;
LAB_140269d5c:
      lVar7 = *plVar22;
      if (*(longlong *)(lVar7 + 0x28) == lVar5 + 0x118) goto LAB_140269d77;
      LOCK();
      bVar38 = *(longlong *)(lVar7 + 0x18) == 0;
      if (bVar38) {
        *(longlong *)(lVar7 + 0x18) = plVar22[1];
      }
      UNLOCK();
      if (!bVar38) goto LAB_140269d77;
      if (plVar22[2] != 0) {
        *(longlong *)(lVar7 + 0x20) = plVar22[2];
      }
      lVar5 = *(longlong *)(lVar7 + 0x10);
      LOCK();
      pcVar1 = (char *)(lVar5 + 0x38);
      cVar2 = *pcVar1;
      *pcVar1 = '\x01';
      UNLOCK();
      if (cVar2 == -1) {
        WakeByAddressSingle(lVar5 + 0x38);
      }
      FUN_140382702(local_418,pHVar36,lVar33,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
      pIVar28 = uStack_408;
      uVar10 = local_418._0_8_;
      if ((HWND)local_418._0_8_ != (HWND)0x0) {
        local_5c8 = uStack_408;
        FUN_1400246e3(uVar25,uVar20 & 0xffffffff);
        if (pIVar28 == (IMAGE_DOS_HEADER *)0x0) {
          if (!bVar37) {
            FUN_140221146(&local_640);
            ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
            goto LAB_14026a382;
          }
        }
        else {
          *(IMAGE_DOS_HEADER **)&pIVar28->e_sp = uStack_630;
          *(HICON *)&pIVar28->e_lfarlc = uStack_628;
          pIVar28->e_magic[0] = (undefined1)local_640;
          pIVar28->e_magic[1] = local_640._1_1_;
          pIVar28->e_cblp = local_640._2_2_;
          pIVar28->e_cp = local_640._4_2_;
          pIVar28->e_crlc = local_640._6_2_;
          pIVar28->e_cparhdr = (undefined2)uStack_638;
          pIVar28->e_minalloc = uStack_638._2_2_;
          pIVar28->e_maxalloc = uStack_638._4_2_;
          pIVar28->e_ss = uStack_638._6_2_;
          *(undefined1 *)(pIVar28->e_res_4_ + 2) = 1;
        }
        LOCK();
        *(longlong *)uVar10 = *(longlong *)uVar10 + -1;
        UNLOCK();
        if (*(longlong *)uVar10 == 0) {
          FUN_140022a5e(uVar10);
        }
LAB_14026a032:
        puVar18 = (undefined8 *)0x2;
        goto LAB_14026a037;
      }
    }
LAB_140269d84:
    if ((char)((HWND)(uVar25 + 0x68))->unused == '\0') {
      local_508 = (int)uStack_630;
      iStack_504 = uStack_630._4_4_;
      uStack_500 = (undefined4)uStack_628;
      uStack_4fc = uStack_628._4_4_;
      local_518 = local_640;
      iStack_510 = (int)uStack_638;
      iStack_50c = uStack_638._4_4_;
      local_4f8 = (HWND)uVar25;
      local_4f0[0] = uVar11;
      uStack_4e8 = &local_5e8;
      local_4e0 = &local_5a8;
      lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar22 = (longlong *)(lVar5 + 0x108);
      uStack_4d8 = pHVar15;
      if ((*(char *)(lVar5 + 0x110) == '\x01') ||
         (plVar22 = (longlong *)FUN_140489617(plVar22), plVar22 != (longlong *)0x0)) {
        pHVar15 = local_518;
        lVar5 = *plVar22;
        *plVar22 = 0;
        if (lVar5 == 0) {
          plVar23 = (longlong *)FUN_14047eea0();
          pHVar15 = local_518;
          local_518 = (HWND)0xfffffffffffffffe;
          if (pHVar15 == (HWND)0xfffffffffffffffe) goto LAB_14026a37b;
          local_418._0_8_ = pHVar15;
          local_418._12_4_ = iStack_50c;
          local_418._8_4_ = iStack_510;
          uStack_408 = (IMAGE_DOS_HEADER *)CONCAT44(iStack_504,local_508);
          local_400 = (HICON)CONCAT44(uStack_4fc,uStack_500);
          pHStack_3f8 = local_4f8;
          local_3f0[0] = local_4f0._0_2_;
          local_3f0[1] = local_4f0._2_2_;
          aWStack_3ec[0] = aWStack_4ec[0];
          aWStack_3ec[1] = aWStack_4ec[1];
          aWStack_3e8[0] = (WCHAR)uStack_4e8;
          aWStack_3e8[1] = uStack_4e8._2_2_;
          aWStack_3e4[0] = uStack_4e8._4_2_;
          aWStack_3e4[1] = uStack_4e8._6_2_;
          local_3e0[0] = (WCHAR)local_4e0;
          local_3e0[1] = local_4e0._2_2_;
          aWStack_3dc[0] = local_4e0._4_2_;
          aWStack_3dc[1] = local_4e0._6_2_;
          aWStack_3d8[0] = (WCHAR)uStack_4d8;
          aWStack_3d8[1] = uStack_4d8._2_2_;
          aWStack_3d4[0] = uStack_4d8._4_2_;
          aWStack_3d4[1] = uStack_4d8._6_2_;
          FUN_14026a568(local_578,local_418,plVar23);
LAB_140269f29:
          LOCK();
          *plVar23 = *plVar23 + -1;
          UNLOCK();
          if (*plVar23 == 0) {
            FUN_140022a5e(plVar23);
          }
        }
        else {
          *(undefined8 *)(lVar5 + 0x18) = 0;
          *(undefined8 *)(lVar5 + 0x20) = 0;
          local_518 = (HWND)0xfffffffffffffffe;
          if (pHVar15 == (HWND)0xfffffffffffffffe) {
LAB_14026a37b:
            local_518 = (HWND)0xfffffffffffffffe;
            ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_14026a382:
            FUN_14046c1e0(ppuVar24);
                    /* WARNING: Does not return */
            pcVar8 = (code *)invalidInstructionException();
            (*pcVar8)();
          }
          local_418._0_8_ = pHVar15;
          local_418._12_4_ = iStack_50c;
          local_418._8_4_ = iStack_510;
          uStack_408 = (IMAGE_DOS_HEADER *)CONCAT44(iStack_504,local_508);
          local_400 = (HICON)CONCAT44(uStack_4fc,uStack_500);
          pHStack_3f8 = local_4f8;
          local_3f0[0] = local_4f0._0_2_;
          local_3f0[1] = local_4f0._2_2_;
          aWStack_3ec[0] = aWStack_4ec[0];
          aWStack_3ec[1] = aWStack_4ec[1];
          aWStack_3e8[0] = (WCHAR)uStack_4e8;
          aWStack_3e8[1] = uStack_4e8._2_2_;
          aWStack_3e4[0] = uStack_4e8._4_2_;
          aWStack_3e4[1] = uStack_4e8._6_2_;
          local_3e0[0] = (WCHAR)local_4e0;
          local_3e0[1] = local_4e0._2_2_;
          aWStack_3dc[0] = local_4e0._4_2_;
          aWStack_3dc[1] = local_4e0._6_2_;
          aWStack_3d8[0] = (WCHAR)uStack_4d8;
          aWStack_3d8[1] = uStack_4d8._2_2_;
          aWStack_3d4[0] = uStack_4d8._4_2_;
          aWStack_3d4[1] = uStack_4d8._6_2_;
          FUN_14026a568(local_578,local_418,lVar5);
          plVar23 = (longlong *)*plVar22;
          *plVar22 = lVar5;
          if (plVar23 != (longlong *)0x0) goto LAB_140269f29;
        }
        if ((undefined8 *)local_578._0_8_ == (undefined8 *)0xffffffffffffffff) goto LAB_14026a2c6;
        local_620 = (undefined8 *)local_578._0_8_;
        local_618 = (HWND)local_578._8_8_;
        iStack_610 = (int)uStack_568;
        iStack_60c = uStack_568._4_4_;
        pIStack_608 = local_560;
        pHStack_600 = pHStack_558;
      }
      else {
LAB_14026a2c6:
        FUN_140478b3e(&local_620,&local_518);
        if (local_518 != (HWND)0xfffffffffffffffe) {
          FUN_140221146(&local_518);
          FUN_1400246e3(local_4f8,local_4f0[0]);
        }
      }
      puVar18 = local_620;
    }
    else {
      pIStack_608 = uStack_630;
      pHStack_600 = uStack_628;
      local_618 = local_640;
      iStack_610 = (int)uStack_638;
      iStack_60c = uStack_638._4_4_;
      FUN_1400246e3(uVar25,uVar20 & 0xffffffff);
LAB_140269df4:
      puVar18 = (undefined8 *)0x1;
LAB_14026a037:
    }
    if ((int)puVar18 == 2) goto LAB_14026a1b0;
    if (puVar18 == (undefined8 *)0x0) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
LAB_14026a25b:
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
  }
  local_418._8_8_ = CONCAT44(iStack_60c,iStack_610);
  local_418._0_8_ = local_618;
  uStack_408 = pIStack_608;
  local_400 = pHStack_600;
  if (local_618 != (HWND)0xfffffffffffffffe) {
    FUN_140221146(local_418);
  }
LAB_14026a1b0:
  FUN_14026a3a5(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8));
  return;
LAB_140269b78:
  uVar34 = (uint)uStack_5e0;
  if ((uint)uStack_5e0 != 0xffffffff) {
    uVar20 = FUN_1403646e0();
    bVar37 = uVar20 < uVar31;
    if (uVar20 == uVar31) {
      bVar37 = uVar27 < uVar34;
    }
    if (!bVar37) {
      pIStack_608 = uStack_630;
      pHStack_600 = uStack_628;
      local_618 = local_640;
      iStack_610 = (int)uStack_638;
      iStack_60c = uStack_638._4_4_;
      puVar18 = (undefined8 *)0x0;
      goto LAB_14026a037;
    }
  }
  local_578._0_8_ = local_418;
  plVar23 = plVar22;
  local_578._8_8_ = pHVar15;
  uStack_568 = &local_5e8;
  if ((*(char *)(lVar5 + 0x110) == '\x01') ||
     (plVar23 = (longlong *)FUN_140489617(plVar22), plVar23 != (longlong *)0x0)) {
    lVar32 = *plVar23;
    *plVar23 = 0;
    if (lVar32 == 0) {
      plVar23 = (longlong *)FUN_14047eea0();
      local_578._0_8_ = (undefined8 *)0x0;
      local_518 = (HWND)local_418;
      iStack_510 = local_578._8_4_;
      iStack_50c = local_578._12_4_;
      local_508 = (int)uStack_568;
      iStack_504 = uStack_568._4_4_;
      FUN_140248efd(&local_518,plVar23);
      LOCK();
      *plVar23 = *plVar23 + -1;
      UNLOCK();
      if (*plVar23 == 0) {
        FUN_140022a5e(plVar23);
      }
    }
    else {
      *(undefined8 *)(lVar32 + 0x18) = 0;
      *(undefined8 *)(lVar32 + 0x20) = 0;
      local_578._0_8_ = (undefined8 *)0x0;
      local_518 = (HWND)local_418;
      iStack_510 = local_578._8_4_;
      iStack_50c = local_578._12_4_;
      local_508 = (int)uStack_568;
      iStack_504 = uStack_568._4_4_;
      FUN_140248efd(&local_518,lVar32);
      plVar6 = (longlong *)*plVar23;
      *plVar23 = lVar32;
      if (plVar6 != (longlong *)0x0) {
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047895d(local_578);
  }
  goto LAB_140269a77;
LAB_140269d77:
  plVar22 = plVar22 + 3;
  lVar33 = lVar33 + 1;
  lVar32 = lVar32 + -0x18;
  if (lVar32 == 0) goto LAB_140269d84;
  goto LAB_140269d5c;
}


