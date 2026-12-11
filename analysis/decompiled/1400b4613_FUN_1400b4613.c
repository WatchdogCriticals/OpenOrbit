// FUN_1400b4613 @ 1400b4613 size=3118

void FUN_1400b4613(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  DWORD DVar5;
  uint uVar6;
  DWORD DVar7;
  longlong lVar8;
  LPWSTR pWVar9;
  longlong lVar10;
  undefined8 uVar11;
  HANDLE pvVar12;
  undefined **ppuVar13;
  LPWSTR pWVar14;
  ulonglong uVar15;
  LPCWSTR pszPath;
  ulonglong uVar16;
  LPITEMIDLIST pidl;
  LPWSTR pWVar17;
  uint uVar18;
  uint uVar19;
  wchar_t *pwVar20;
  LPWSTR pWVar21;
  longlong lVar22;
  WCHAR WVar23;
  ushort uVar24;
  undefined **ppuVar25;
  undefined **ppuVar26;
  longlong lVar27;
  LPWSTR pWVar28;
  LPWSTR pWVar29;
  LPWSTR lpBuffer;
  bool bVar30;
  int local_4e8;
  undefined4 uStack_4e4;
  undefined8 uStack_4e0;
  undefined2 uStack_4d8;
  undefined2 uStack_4d6;
  undefined4 uStack_4d4;
  LPWSTR local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined4 local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined4 local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  LPWSTR local_e8;
  undefined **local_e0;
  LPWSTR local_d8;
  byte local_c8;
  undefined7 uStack_c7;
  undefined8 local_c0;
  undefined8 *local_a0;
  LPWSTR local_98;
  LPWSTR local_90;
  LPWSTR local_88;
  undefined8 *local_80;
  LPWSTR local_78;
  uint local_6c;
  LPWSTR local_68;
  longlong local_60;
  undefined **local_58;
  undefined **local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar27 = *param_3;
  if (lVar27 != -1) {
    lVar10 = param_3[2];
    if (lVar10 < 0) {
      uVar11 = 0;
      goto LAB_1400b4653;
    }
    ppuVar13 = (undefined **)param_3[1];
    local_50 = ppuVar13;
    if (lVar10 == 0) {
      lVar8 = 1;
      lVar22 = 0;
      local_80 = param_1;
    }
    else {
      local_80 = param_1;
      lVar8 = FUN_140361f10(0,lVar10);
      if (lVar8 == 0) {
        uVar11 = 1;
        goto LAB_1400b4653;
      }
      FUN_140469a10(lVar8,ppuVar13,lVar10);
      lVar22 = lVar10;
    }
    uStack_4e0 = (undefined1 *)(lVar10 + lVar8);
    local_4e8 = (int)lVar8;
    uStack_4e4 = (undefined4)((ulonglong)lVar8 >> 0x20);
    uStack_4d8 = 0;
    local_4d0._0_4_ = 1;
    FUN_1403efc55(&local_98,&local_4e8);
    FUN_1400011d8(lVar22,lVar8,1,1);
    lVar10 = param_2[1];
    uStack_4e0 = (undefined1 *)(param_2[2] + lVar10);
    local_4e8 = (int)lVar10;
    uStack_4e4 = (undefined4)((ulonglong)lVar10 >> 0x20);
    uStack_4d8 = 0;
    local_4d0 = (LPWSTR)CONCAT44(local_4d0._4_4_,1);
    FUN_1403efc55(&local_c8,&local_4e8);
    FUN_1400011d8(*param_2,lVar10,1,1);
    local_4e8 = 0x70;
    uStack_4e4 = 0;
    uStack_4e0._0_4_ = 0;
    uStack_4e0._4_4_ = 0;
    uStack_4d8 = 0;
    uStack_4d6 = 0;
    uStack_4d4 = 0;
    local_4d0 = local_90;
    local_4c8 = local_c0;
    uStack_4c0 = 0;
    local_4b8 = 1;
    local_4b0 = 0;
    uStack_4a8 = 0;
    local_4a0 = (wchar_t *)0x0;
    uStack_498 = 0;
    local_490 = 0;
    local_488 = 0;
    uStack_480 = 0;
    lVar10 = FUN_140068168(&local_4e8);
    FUN_1400011d8(CONCAT71(uStack_c7,local_c8),local_c0,2,2);
    FUN_1400011d8(local_98,local_90,2,2);
    FUN_1400011d8(lVar27,local_50,1,1);
    goto LAB_1400b4964;
  }
  lVar27 = param_2[1];
  pWVar14 = (LPWSTR)param_2[2];
  local_a0 = param_2;
  FUN_1403689b0(&local_4e8,lVar27);
  if (local_4e8 == 2) {
    if ((1 < ((uint)uStack_4e0 & 3) - 2) && (((uint)uStack_4e0 & 3) != 0)) {
      (**(code **)(CONCAT44(uStack_4e0._4_4_,(uint)uStack_4e0) + 0x17))
                (CONCAT44(uStack_4e0._4_4_,(uint)uStack_4e0) + -1);
    }
  }
  else if ((((ulonglong)local_4a0 & 0x1000000000) != 0) &&
          ((local_4a0._4_4_ >> 10 & 1) == 0 || ((uint)uStack_498 >> 0x1d & 1) == 0)) {
    if (pWVar14 == (LPWSTR)0x0) {
      ppuVar13 = &PTR_DAT_1404e3948;
      goto LAB_1400b5120;
    }
    FUN_14035f660(&local_c8,lVar27);
    if (2 < local_c8) {
      FUN_140362620(&local_4e8,lVar27);
      local_50 = (undefined **)CONCAT44(uStack_4e0._4_4_,(uint)uStack_4e0);
      if ((undefined **)CONCAT44(uStack_4e4,local_4e8) != (undefined **)0xffffffffffffffff) {
        pWVar29 = (LPWSTR)0x0;
        local_98 = (LPWSTR)0x0;
        local_90 = (LPWSTR)0x2;
        local_88 = (LPWSTR)0x0;
        pWVar9 = (LPWSTR)0x200;
        local_68 = (LPWSTR)0x2;
        pWVar21 = (LPWSTR)0x0;
        pWVar17 = (LPWSTR)0x0;
        local_80 = param_1;
        local_78 = pWVar14;
        local_60 = lVar27;
        local_58 = (undefined **)CONCAT44(uStack_4e4,local_4e8);
        do {
          while( true ) {
            if (pWVar9 < (LPWSTR)0x201) {
              pWVar14 = (LPWSTR)0x200;
              pWVar28 = pWVar9;
              lpBuffer = (LPWSTR)&local_4e8;
            }
            else {
              uVar16 = (longlong)pWVar21 - (longlong)pWVar17;
              pWVar21 = pWVar29;
              if (uVar16 < (ulonglong)((longlong)pWVar9 - (longlong)pWVar17)) {
                FUN_14047e490(&local_98,pWVar17,(longlong)pWVar9 - (longlong)pWVar17,2,2);
                local_68 = local_90;
                pWVar21 = local_98;
              }
              pWVar14 = (LPWSTR)0xffffffff;
              if (pWVar21 < (LPWSTR)0xffffffff) {
                pWVar14 = pWVar21;
              }
              pWVar17 = pWVar14;
              pWVar28 = pWVar14;
              pWVar29 = pWVar21;
              lpBuffer = local_68;
              local_88 = pWVar14;
            }
            SetLastError(0);
            DVar7 = GetFullPathNameW((LPCWSTR)local_50,(DWORD)pWVar28,lpBuffer,(LPWSTR *)0x0);
            if ((DVar7 == 0) && (DVar5 = GetLastError(), DVar5 != 0)) {
              DVar7 = GetLastError();
              if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
                PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
              }
              ppuVar13 = (undefined **)((ulonglong)DVar7 << 0x20 | 2);
              pWVar14 = (LPWSTR)0xffffffffffffffff;
              goto LAB_1400b4bfa;
            }
            pWVar9 = (LPWSTR)(ulonglong)DVar7;
            if (pWVar28 != pWVar9) break;
            DVar7 = GetLastError();
            if (DVar7 != 0x7a) {
              FUN_14046c120("internal error: entered unreachable code",0x28,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c58);
              goto LAB_1400b521b;
            }
            pWVar9 = (LPWSTR)((longlong)pWVar28 * 2);
            if ((LPWSTR)0xfffffffe < pWVar9) {
              pWVar9 = (LPWSTR)0xffffffff;
            }
          }
        } while (pWVar28 < pWVar9);
        if (pWVar14 < pWVar9) {
          FUN_14046c060(0,pWVar9,pWVar14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559c40);
LAB_1400b521b:
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        FUN_140001b40(&local_e8,lpBuffer);
        pWVar14 = local_e8;
        pWVar17 = local_d8;
        ppuVar13 = local_e0;
LAB_1400b4bfa:
        ppuVar25 = local_58;
        lVar27 = local_60;
        param_1 = local_80;
        pWVar9 = local_90;
        if (local_98 != (LPWSTR)0x0) {
          pvVar12 = GetProcessHeap();
          HeapFree(pvVar12,0,pWVar9);
        }
        if (ppuVar25 != (undefined **)0x0) {
          pvVar12 = GetProcessHeap();
          HeapFree(pvVar12,0,local_50);
        }
        goto LAB_1400b4ccb;
      }
LAB_1400b4d06:
      ppuVar13 = local_50;
      goto LAB_1400b511b;
    }
    if (&DAT_0000000f < pWVar14) {
      pWVar9 = (LPWSTR)((lVar27 + 7U & 0xfffffffffffffff8) - lVar27);
      if (pWVar9 == (LPWSTR)0x0) {
        pWVar9 = (LPWSTR)0x0;
LAB_1400b4b23:
        do {
          uVar16 = *(ulonglong *)(lVar27 + 8 + (longlong)pWVar9);
          if ((~((0x101010101010100 - uVar16 | uVar16) &
                (0x101010101010100 - *(ulonglong *)(lVar27 + (longlong)pWVar9) |
                *(ulonglong *)(lVar27 + (longlong)pWVar9))) & 0x8080808080808080) != 0) break;
          pWVar9 = pWVar9 + 8;
        } while (pWVar9 <= pWVar14 + -8);
      }
      else {
        pWVar17 = (LPWSTR)0x0;
        local_50 = &PTR_DAT_14055b5e8;
        do {
          if (*(char *)(lVar27 + (longlong)pWVar17) == '\0') goto LAB_1400b4d06;
          pWVar17 = (LPWSTR)((longlong)pWVar17 + 1);
        } while (pWVar9 != pWVar17);
        if (pWVar9 <= pWVar14 + -8) goto LAB_1400b4b23;
      }
      if (pWVar14 != pWVar9) {
        lVar10 = 0;
        local_50 = &PTR_DAT_14055b5e8;
        do {
          if (*(char *)((longlong)pWVar9 + lVar10 + lVar27) == '\0') goto LAB_1400b4d06;
          lVar10 = lVar10 + 1;
        } while ((longlong)pWVar14 - (longlong)pWVar9 != lVar10);
      }
    }
    else {
      pWVar9 = (LPWSTR)0x0;
      local_50 = &PTR_DAT_14055b5e8;
      do {
        if (*(char *)(lVar27 + (longlong)pWVar9) == '\0') goto LAB_1400b4d06;
        pWVar9 = (LPWSTR)((longlong)pWVar9 + 1);
      } while (pWVar14 != pWVar9);
    }
    ppuVar13 = (undefined **)FUN_140361f10(0,pWVar14);
    if (ppuVar13 == (undefined **)0x0) {
      uVar11 = 1;
      goto LAB_1400b4653;
    }
    FUN_140469a10(ppuVar13,lVar27);
    pWVar17 = pWVar14;
    local_78 = pWVar14;
LAB_1400b4ccb:
    if (pWVar14 == (LPWSTR)0xffffffffffffffff) goto LAB_1400b5114;
    cVar4 = FUN_140022bfb(ppuVar13,pWVar17);
    local_68 = pWVar14;
    if (cVar4 == '\0') {
      ppuVar25 = ppuVar13;
    }
    else {
      pWVar14 = (LPWSTR)FUN_140014410(&local_4e8,ppuVar13,pWVar17);
      if ((char)local_4e8 == '\0') {
        uVar16 = CONCAT44(uStack_4d4,CONCAT22(uStack_4d6,uStack_4d8));
        bVar30 = uVar16 == 4;
        if (4 < uVar16) {
          bVar30 = -0x41 < *(char *)(CONCAT44(uStack_4e0._4_4_,(uint)uStack_4e0) + 4);
        }
        pWVar14 = (LPWSTR)(uVar16 - 4);
        ppuVar25 = (undefined **)0x0;
        if (bVar30) {
          ppuVar25 = (undefined **)(CONCAT44(uStack_4e0._4_4_,(uint)uStack_4e0) + 4);
        }
      }
      else {
        ppuVar25 = (undefined **)0x0;
      }
      if (ppuVar25 == (undefined **)0x0) {
        ppuVar25 = ppuVar13;
      }
      else {
        pWVar17 = pWVar14;
      }
    }
    local_50 = (undefined **)((longlong)ppuVar25 + (longlong)pWVar17);
    if (pWVar17 == (LPWSTR)0x0) {
      lVar22 = 4;
      lVar10 = 8;
      uVar6 = 0;
      uVar24 = 0;
      ppuVar26 = (undefined **)0x0;
      local_6c = 0;
    }
    else {
      bVar2 = *(byte *)ppuVar25;
      uVar18 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar6 = bVar2 & 0x1f;
        uVar18 = *(byte *)((longlong)ppuVar25 + 1) & 0x3f;
        if (bVar2 < 0xe0) {
          ppuVar26 = (undefined **)((longlong)ppuVar25 + 2);
          uVar18 = uVar6 << 6 | uVar18;
          goto LAB_1400b4e09;
        }
        uVar18 = *(byte *)((longlong)ppuVar25 + 2) & 0x3f | uVar18 << 6;
        if (bVar2 < 0xf0) {
          ppuVar26 = (undefined **)((longlong)ppuVar25 + 3);
          uVar18 = uVar18 | uVar6 << 0xc;
        }
        else {
          ppuVar26 = (undefined **)((longlong)ppuVar25 + 4);
          uVar18 = *(byte *)((longlong)ppuVar25 + 3) & 0x3f | uVar18 << 6 | (bVar2 & 7) << 0x12;
        }
        if (uVar18 < 0x10000) goto LAB_1400b4e09;
        uVar19 = (uVar18 >> 10) + 0x3fc0 | 0xd800;
        uVar24 = (ushort)uVar18 & 0x3ff;
        uVar16 = 0xffffffffffffffff;
        if ((ulonglong)((longlong)local_50 - (longlong)ppuVar26) < 0xfffffffffffffffd) {
          uVar16 = ((longlong)local_50 - (longlong)ppuVar26) + 3;
        }
        uVar6 = uVar24 | 0xdc00;
        lVar10 = (ulonglong)((uVar24 | 0xdc00) != 0) + 1;
      }
      else {
        ppuVar26 = (undefined **)((longlong)ppuVar25 + 1);
LAB_1400b4e09:
        uVar16 = 0xffffffffffffffff;
        if ((ulonglong)((longlong)local_50 - (longlong)ppuVar26) < 0xfffffffffffffffd) {
          uVar16 = ((longlong)local_50 - (longlong)ppuVar26) + 3;
        }
        lVar10 = 1;
        uVar6 = 0;
        uVar19 = uVar18;
      }
      uVar15 = (uVar16 >> 2) + lVar10;
      uVar16 = 3;
      if (3 < uVar15) {
        uVar16 = uVar15;
      }
      if (0x3ffffffffffffffe < uVar15) {
        uVar11 = 0;
        goto LAB_1400b4653;
      }
      lVar10 = uVar16 * 2 + 2;
      lVar22 = uVar16 + 1;
      uVar24 = 1;
      local_6c = uVar19;
    }
    local_60 = lVar27;
    local_58 = ppuVar13;
    pszPath = (LPCWSTR)FUN_140361f10(0,lVar10);
    if (pszPath != (LPCWSTR)0x0) {
      *pszPath = (WCHAR)local_6c;
      local_4e8 = (int)lVar22;
      uStack_4e4 = (undefined4)((ulonglong)lVar22 >> 0x20);
      uStack_4e0._0_4_ = (uint)pszPath;
      uStack_4e0._4_4_ = (undefined4)((ulonglong)pszPath >> 0x20);
      uStack_4d8 = 1;
      uStack_4d6 = 0;
      uStack_4d4 = 0;
      lVar27 = 1;
      ppuVar13 = local_50;
      do {
        WVar23 = (WCHAR)uVar6;
        if (ppuVar26 == (undefined **)0x0) {
LAB_1400b4ee3:
          if (uVar24 == 0) goto LAB_1400b4ff3;
          ppuVar26 = (undefined **)0x0;
          uVar24 = 0;
          if (lVar27 == CONCAT44(uStack_4e4,local_4e8)) {
            lVar10 = 1;
            WVar23 = L'\0';
            goto LAB_1400b4f9c;
          }
          WVar23 = L'\0';
        }
        else {
          if (WVar23 != L'\0') goto LAB_1400b4ebf;
          if (ppuVar26 == ppuVar13) goto LAB_1400b4ee3;
          bVar2 = *(byte *)ppuVar26;
          WVar23 = (WCHAR)bVar2;
          if ((char)bVar2 < '\0') {
            uVar6 = bVar2 & 0x1f;
            uVar18 = *(byte *)((longlong)ppuVar26 + 1) & 0x3f;
            if (bVar2 < 0xe0) {
              ppuVar26 = (undefined **)((longlong)ppuVar26 + 2);
              WVar23 = (ushort)(uVar6 << 6) | (ushort)uVar18;
              goto LAB_1400b4ebf;
            }
            uVar18 = *(byte *)((longlong)ppuVar26 + 2) & 0x3f | uVar18 << 6;
            if (bVar2 < 0xf0) {
              ppuVar26 = (undefined **)((longlong)ppuVar26 + 3);
              uVar18 = uVar18 | uVar6 << 0xc;
            }
            else {
              pbVar1 = (byte *)((longlong)ppuVar26 + 3);
              ppuVar26 = (undefined **)((longlong)ppuVar26 + 4);
              uVar18 = *pbVar1 & 0x3f | uVar18 << 6 | (bVar2 & 7) << 0x12;
            }
            WVar23 = (WCHAR)uVar18;
            if (uVar18 < 0x10000) goto LAB_1400b4ebf;
            WVar23 = (short)(uVar18 >> 10) + 0x3fc0U | 0xd800;
            uVar6 = uVar18 & 0x3ff | 0xdc00;
          }
          else {
            ppuVar26 = (undefined **)((longlong)ppuVar26 + 1);
LAB_1400b4ebf:
            uVar6 = 0;
          }
          if (lVar27 == CONCAT44(uStack_4e4,local_4e8)) {
            uVar16 = ((longlong)ppuVar13 - (longlong)ppuVar26) + 3;
            if (0xfffffffffffffffc < (ulonglong)((longlong)ppuVar13 - (longlong)ppuVar26)) {
              uVar16 = 0xffffffffffffffff;
            }
            lVar10 = ((ulonglong)uVar24 - (ulonglong)((short)uVar6 == 0)) + (uVar16 >> 2) + 2;
LAB_1400b4f9c:
            FUN_14046fb29(&local_4e8,lVar27,lVar10);
            pszPath = (LPCWSTR)CONCAT44(uStack_4e0._4_4_,(uint)uStack_4e0);
            ppuVar13 = local_50;
          }
          else {
          }
        }
        pszPath[lVar27] = WVar23;
        lVar27 = lVar27 + 1;
        uStack_4d8 = (undefined2)lVar27;
        uStack_4d6 = (undefined2)((ulonglong)lVar27 >> 0x10);
        uStack_4d4 = (undefined4)((ulonglong)lVar27 >> 0x20);
      } while( true );
    }
    uVar11 = 2;
LAB_1400b4653:
    FUN_14046a627(uVar11);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uStack_4e0 = (undefined1 *)((longlong)pWVar14 + lVar27);
  local_4e8 = (int)lVar27;
  uStack_4e4 = (undefined4)((ulonglong)lVar27 >> 0x20);
  uStack_4d8 = 0;
  local_4d0 = (LPWSTR)CONCAT44(local_4d0._4_4_,1);
  FUN_1403efc55(&local_c8);
  local_4a0 = (wchar_t *)0x0;
  pwVar20 = (wchar_t *)0x0;
LAB_1400b4793:
  local_4e8 = 0x70;
  uStack_4e4 = 0;
  uStack_4e0._0_4_ = 0;
  uStack_4e0._4_4_ = 0;
  uStack_4d8 = SUB82(pwVar20,0);
  uStack_4d6 = (undefined2)((ulonglong)pwVar20 >> 0x10);
  uStack_4d4 = (undefined4)((ulonglong)pwVar20 >> 0x20);
  local_4d0 = (LPWSTR)local_c0;
  local_4c8 = 0;
  uStack_4c0 = 0;
  local_4b8 = 1;
  local_4b0 = 0;
  uStack_4a8 = 0;
  uStack_498 = 0;
  local_490 = 0;
  local_488 = 0;
  uStack_480 = 0;
  lVar10 = FUN_140068168();
  FUN_1400011d8(CONCAT71(uStack_c7,local_c8),local_c0,2,2);
  goto LAB_1400b47fc;
LAB_1400b4ff3:
  uVar11 = CONCAT44(uStack_4e4,local_4e8);
  CoInitialize((LPVOID)0x0);
  pidl = ILCreateFromPathW(pszPath);
  if (pidl == (LPITEMIDLIST)0x0) {
    DVar7 = GetLastError();
    lVar27 = local_60;
    pWVar14 = local_68;
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e3960) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e3960;
    }
    ppuVar13 = (undefined **)((ulonglong)DVar7 << 0x20 | 2);
    FUN_1400011d8(uVar11,pszPath,2,2);
    FUN_1400011d8(pWVar14,local_58,1,1);
    pWVar14 = local_78;
LAB_1400b5120:
    if ((1 < ((uint)ppuVar13 & 3) - 2) && (((ulonglong)ppuVar13 & 3) != 0)) {
      (**(code **)((longlong)ppuVar13 + 0x17))((byte *)((longlong)ppuVar13 + -1));
    }
    uStack_4e0 = (undefined1 *)((longlong)pWVar14 + lVar27);
    local_4e8 = (int)lVar27;
    uStack_4e4 = (undefined4)((ulonglong)lVar27 >> 0x20);
    uStack_4d8 = 0;
    local_4d0 = (LPWSTR)CONCAT44(local_4d0._4_4_,1);
    FUN_1403efc55(&local_c8);
    pwVar20 = L"explore";
    local_4a0 = L"folder";
    goto LAB_1400b4793;
  }
  local_4e8 = (int)pidl;
  uStack_4e4 = (undefined4)((ulonglong)pidl >> 0x20);
  uVar6 = SHOpenFolderAndSelectItems(pidl,1,&local_4e8,0);
  lVar27 = local_60;
  pWVar14 = local_68;
  if (uVar6 == 0) {
    ppuVar13 = (undefined **)0x0;
  }
  else {
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e3960) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e3960;
    }
    ppuVar13 = (undefined **)((ulonglong)uVar6 << 0x20 | 2);
  }
  ILFree(pidl);
  FUN_1400011d8(uVar11,pszPath,2,2);
  FUN_1400011d8(pWVar14,local_58,1,1);
LAB_1400b5114:
  pWVar14 = local_78;
LAB_1400b511b:
  if (ppuVar13 != (undefined **)0x0) goto LAB_1400b5120;
  lVar10 = 0;
LAB_1400b47fc:
  FUN_1400011d8(*local_a0,lVar27,1,1);
  local_80 = param_1;
LAB_1400b4964:
  if (lVar10 == 0) {
    uVar11 = 0xffffffffffffffff;
  }
  else {
    local_80[1] = lVar10;
    uVar11 = 0x8000000000000029;
  }
  *local_80 = uVar11;
  return;
}


