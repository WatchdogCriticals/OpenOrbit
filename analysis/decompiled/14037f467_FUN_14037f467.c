// FUN_14037f467 @ 14037f467 size=3120

/* WARNING: Removing unreachable block (ram,0x00014037fea5) */

void FUN_14037f467(longlong *param_1)

{
  undefined4 *puVar1;
  LPCWSTR lpszVolumeName;
  void *_Buf2;
  longlong lVar2;
  DWORD DVar3;
  undefined1 uVar4;
  size_t _Size;
  undefined1 uVar5;
  BOOL BVar6;
  uint uVar7;
  UINT UVar8;
  LPWSTR lpszVolumeName_00;
  HANDLE pvVar9;
  LPWCH pWVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  longlong *plVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined **ppuVar21;
  longlong lVar22;
  code *pcVar23;
  longlong lVar24;
  longlong *plVar25;
  longlong *local_4a0;
  DWORD local_48c;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  longlong local_468;
  longlong local_460;
  uint local_454;
  longlong *local_450;
  longlong *local_448;
  longlong local_440;
  longlong *local_438;
  LPWCH local_430;
  longlong *local_428;
  void *local_420;
  longlong local_418;
  longlong *plStack_410;
  longlong local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  ulonglong local_3d0;
  longlong local_3c8;
  longlong *local_3c0;
  longlong local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  DWORD local_3a0;
  undefined4 uStack_39c;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined1 uStack_388;
  undefined7 uStack_387;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined1 local_368;
  undefined8 local_360;
  void *local_358;
  size_t local_350;
  undefined1 local_348;
  longlong local_340;
  longlong *local_338;
  longlong local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined4 local_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  longlong local_2f0;
  void *local_2e8;
  longlong local_2e0;
  undefined1 local_2d8 [32];
  undefined1 local_2b8 [24];
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined1 local_270;
  undefined1 local_26f;
  undefined1 local_26e;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  ulonglong local_258;
  
  local_340 = 0;
  local_338 = (longlong *)&DAT_00000008;
  local_330 = 0;
  lpszVolumeName_00 = (LPWSTR)FUN_140361f10(8,0x20a);
  if (lpszVolumeName_00 == (LPWSTR)0x0) {
    FUN_14046a644(2,0x20a);
                    /* WARNING: Does not return */
    pcVar23 = (code *)invalidInstructionException();
    (*pcVar23)();
  }
  pvVar9 = FindFirstVolumeW(lpszVolumeName_00,0x105);
  if ((longlong)pvVar9 - 1U < 0xfffffffffffffffe) {
    FUN_14037f3ab(&local_268,lpszVolumeName_00,0x105);
    FUN_140300f0c(&local_340);
    local_338[2] = local_258;
    *(undefined4 *)local_338 = local_268;
    *(undefined4 *)((longlong)local_338 + 4) = uStack_264;
    *(undefined4 *)(local_338 + 1) = uStack_260;
    *(undefined4 *)((longlong)local_338 + 0xc) = uStack_25c;
    local_330 = 1;
    lVar24 = 0;
    plVar25 = local_338;
    while( true ) {
      lVar15 = local_330;
      BVar6 = FindNextVolumeW(pvVar9,lpszVolumeName_00,0x105);
      pcVar23 = GetLastError_exref;
      if (BVar6 == 0) break;
      FUN_14037f3ab(&local_268,lpszVolumeName_00,0x105);
      if (lVar15 == local_340) {
        FUN_140300f0c(&local_340);
        plVar25 = local_338;
      }
      *(ulonglong *)(lVar24 + 0x28 + (longlong)plVar25) = local_258;
      puVar1 = (undefined4 *)(lVar24 + 0x18 + (longlong)plVar25);
      *puVar1 = local_268;
      puVar1[1] = uStack_264;
      puVar1[2] = uStack_260;
      puVar1[3] = uStack_25c;
      local_330 = lVar15 + 1;
      lVar24 = lVar24 + 0x18;
    }
    GetLastError();
    GetLastError();
    BVar6 = FindVolumeClose(pvVar9);
    if (BVar6 == 0) {
      GetLastError();
    }
    pvVar9 = GetProcessHeap();
    HeapFree(pvVar9,0,lpszVolumeName_00);
    plVar25 = local_338 + lVar15 * 3;
    lVar24 = local_340;
    if (lVar15 == 0) {
      plVar13 = local_338;
      plVar18 = local_338;
    }
    else {
      local_450 = local_338;
      local_440 = local_340;
      plVar18 = local_338;
      local_448 = plVar25;
      do {
        plVar13 = plVar18 + 3;
        if (*plVar18 == -1) break;
        lpszVolumeName = (LPCWSTR)plVar18[1];
        uVar14 = plVar18[2];
        local_3c8 = *plVar18;
        local_3c0 = plVar18 + 3;
        FUN_14037d55f(&local_488,0x104);
        local_3a0 = 0;
        iVar16 = 10;
        do {
          uVar19 = local_478;
          pWVar10 = uStack_480;
          if (local_478 >> 0x20 != 0) {
            local_268 = CONCAT31(local_268._1_3_,2);
            FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_268,
                          &DAT_14055c588,&PTR_s____cargo_registry_src_index_crat_14055c570);
                    /* WARNING: Does not return */
            pcVar23 = (code *)invalidInstructionException();
            (*pcVar23)();
          }
          BVar6 = GetVolumePathNamesForVolumeNameW
                            (lpszVolumeName,uStack_480,(DWORD)local_478,&local_3a0);
          if (BVar6 != 0) goto LAB_14037f78d;
          (*pcVar23)();
          uVar7 = (*pcVar23)();
          uVar12 = uVar7 & 0xffff | 0x80070000;
          if ((int)uVar7 < 1) {
            uVar12 = uVar7;
          }
          if (uVar12 != 0x800700ea) {
            local_4a0 = (longlong *)&DAT_00000008;
            local_468 = 0;
            lVar15 = 0;
            goto LAB_14037f8b7;
          }
          FUN_14037d55f(&local_268,local_3a0);
          FUN_1400011d8(local_488,pWVar10,2,2);
          local_478 = local_258;
          local_488 = CONCAT44(uStack_264,local_268);
          uStack_480 = (LPWCH)CONCAT44(uStack_25c,uStack_260);
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        uVar19 = local_258;
        pWVar10 = uStack_480;
LAB_14037f78d:
        local_418 = 0;
        plStack_410 = (longlong *)&DAT_00000008;
        local_408 = 0;
        if (uVar19 == 0) {
          local_4a0 = (longlong *)&DAT_00000008;
          lVar15 = 0;
          local_468 = 0;
        }
        else {
          plVar25 = (longlong *)&DAT_00000008;
          lVar24 = 0;
          do {
            lVar15 = local_408;
            if (*pWVar10 == L'\0') break;
            FUN_14037f3ab(&local_268,pWVar10,uVar19);
            uVar11 = local_258;
            uVar17 = uVar19 - local_258;
            if (uVar19 < local_258) {
              ppuVar21 = &PTR_s____cargo_registry_src_index_crat_14055c900;
              uVar14 = uVar19;
              goto LAB_140380035;
            }
            if (lVar15 == local_418) {
              FUN_140300f0c(&local_418);
              plVar25 = plStack_410;
            }
            pWVar10 = pWVar10 + uVar11;
            *(ulonglong *)((longlong)plVar25 + lVar24 + 0x10) = local_258;
            puVar1 = (undefined4 *)((longlong)plVar25 + lVar24);
            *puVar1 = local_268;
            puVar1[1] = uStack_264;
            puVar1[2] = uStack_260;
            puVar1[3] = uStack_25c;
            local_408 = lVar15 + 1;
            lVar24 = lVar24 + 0x18;
            uVar19 = uVar17;
          } while (uVar17 != 0);
          local_468 = local_418;
          local_4a0 = plStack_410;
          pWVar10 = uStack_480;
          lVar15 = local_408;
          plVar25 = local_448;
          lVar24 = local_440;
        }
LAB_14037f8b7:
        FUN_1400011d8(local_488,pWVar10,2);
        if ((lVar15 == 0) || (UVar8 = GetDriveTypeW(lpszVolumeName), (UVar8 & 0xfffffffe) != 2)) {
LAB_14037fd8d:
          FUN_14037f367(local_4a0,lVar15);
          FUN_1400011d8(local_468,local_4a0,8,0x18);
          pcVar23 = GetLastError_exref;
        }
        else {
          FUN_14046a0b0(&local_268,0,0x20a);
          local_3e8 = 0;
          uStack_3e0 = 0;
          local_3f8 = 0;
          uStack_3f0 = 0;
          local_408 = 0;
          uStack_400 = 0;
          local_418 = 0;
          plStack_410 = (longlong *)0x0;
          local_48c = 0;
          BVar6 = GetVolumeInformationW
                            (lpszVolumeName,(LPWSTR)&local_268,0x105,(LPDWORD)0x0,(LPDWORD)0x0,
                             &local_48c,(LPWSTR)&local_418,0x20);
          DVar3 = local_48c;
          if (BVar6 == 0) {
            GetLastError();
            goto LAB_14037fd8d;
          }
          uVar19 = uVar14 - 2;
          if (uVar14 < 2) {
            ppuVar21 = &PTR_s____cargo_registry_src_index_crat_14055c918;
            local_258 = 0;
LAB_140380035:
            FUN_14046c060(local_258,uVar19,uVar14,ppuVar21);
                    /* WARNING: Does not return */
            pcVar23 = (code *)invalidInstructionException();
            (*pcVar23)();
          }
          uVar14 = uVar14 - 1;
          if (uVar14 < uVar19) {
            ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c9a8;
LAB_14038005a:
            FUN_14046bfb0("capacity overflow",0x23,ppuVar21);
                    /* WARNING: Does not return */
            pcVar23 = (code *)invalidInstructionException();
            (*pcVar23)();
          }
          pWVar10 = (LPWCH)FUN_140361f10(0,uVar14 * 2);
          if (pWVar10 == (LPWCH)0x0) {
            FUN_14046a627(2,uVar14 * 2);
                    /* WARNING: Does not return */
            pcVar23 = (code *)invalidInstructionException();
            (*pcVar23)();
          }
          local_478 = 0;
          local_488 = uVar14;
          uStack_480 = pWVar10;
          if (uVar14 < uVar19) {
            ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405640a8;
            goto LAB_14038005a;
          }
          uVar11 = 0;
          if (uVar19 != 0) {
            uVar11 = 0;
            do {
              pWVar10[uVar11] = lpszVolumeName[uVar11];
              uVar11 = uVar11 + 1;
            } while (uVar19 != uVar11);
          }
          pWVar10[uVar11] = L'\0';
          lVar24 = 0x20a;
          lVar20 = 0;
          local_3d0 = uVar14;
          local_3b8 = uVar11 + 1;
          do {
            if (*(short *)((longlong)&local_268 + lVar20 * 2) == 0) break;
            lVar20 = lVar20 + 1;
            lVar24 = lVar24 + -2;
          } while (lVar24 != 0);
          FUN_140001b40(&local_380,&local_268);
          lVar24 = 0x40;
          lVar20 = 0;
          do {
            if (*(short *)((longlong)&local_418 + lVar20 * 2) == 0) goto LAB_14037fa7b;
            lVar20 = lVar20 + 1;
            lVar24 = lVar24 + -2;
          } while (lVar24 != 0);
          lVar20 = 0x20;
LAB_14037fa7b:
          FUN_140001b40(&local_360,&local_418,lVar20);
          uVar5 = local_348;
          _Size = local_350;
          uVar4 = local_368;
          local_438 = local_4a0 + lVar15 * 3;
          local_454 = CONCAT31((uint3)(DVar3 >> 0x1b),(char)(DVar3 >> 0x13)) & 0xffffff01;
          local_420 = local_358;
          local_3a8 = local_378;
          local_3b0 = local_370;
          plVar25 = local_4a0;
          local_430 = pWVar10;
          do {
            plVar13 = plVar25 + 3;
            lVar24 = *plVar25;
            if (lVar24 == -1) goto LAB_14037fdfa;
            _Buf2 = (void *)plVar25[1];
            lVar15 = plVar25[2];
            lVar20 = param_1[1];
            lVar2 = param_1[2];
            local_460 = lVar20;
            local_428 = plVar13;
            if (lVar2 != 0) {
              lVar22 = lVar2 * 0xd8;
              do {
                if ((((*(longlong *)(lVar20 + 0x60) == lVar15) &&
                     (iVar16 = memcmp(*(void **)(lVar20 + 0x58),_Buf2,lVar15 * 2), iVar16 == 0)) &&
                    (*(size_t *)(lVar20 + 0x40) == _Size)) &&
                   (iVar16 = memcmp(*(void **)(lVar20 + 0x38),local_420,_Size), iVar16 == 0)) {
                  FUN_14037d60b(lVar20);
                  *(undefined1 *)(lVar20 + 0xd2) = 1;
                  FUN_1400011d8(lVar24,_Buf2,2,2);
                  pWVar10 = local_430;
                  goto LAB_14037fd2a;
                }
                lVar20 = lVar20 + 0xd8;
                lVar22 = lVar22 + -0xd8;
              } while (lVar22 != 0);
            }
            FUN_1403de402(&local_3a0,local_3a8,local_3b0);
            uStack_388 = uVar4;
            FUN_1403de402(&local_488,local_420,_Size);
            uStack_470 = CONCAT31(uStack_470._1_3_,uVar5);
            if (lVar15 == 0) {
              ppuVar21 = &PTR_s____cargo_registry_src_index_crat_14055c930;
              local_258 = 0;
              uVar19 = 0xffffffffffffffff;
              uVar14 = 0;
              goto LAB_140380035;
            }
            FUN_140001b40(local_2d8,_Buf2);
            pWVar10 = local_430;
            local_2f0 = lVar24;
            local_2e8 = _Buf2;
            local_2e0 = lVar15;
            FUN_1403893e6(local_2b8,local_430,local_3b8);
            local_340 = 2;
            local_338 = (longlong *)0xffffffffffffffff;
            local_330 = CONCAT44(uStack_39c,local_3a0);
            uStack_318 = CONCAT71(uStack_387,uStack_388);
            local_320 = local_390;
            uStack_328 = uStack_398;
            local_300 = (undefined4)local_478;
            uStack_2fc = local_478._4_4_;
            uStack_2f8 = uStack_470;
            uStack_2f4 = uStack_46c;
            local_310 = (undefined4)local_488;
            uStack_30c = local_488._4_4_;
            uStack_308 = (undefined4)uStack_480;
            uStack_304 = uStack_480._4_4_;
            local_2a0 = 0;
            uStack_298 = 0;
            local_26f = (undefined1)local_454;
            local_280 = 0;
            uStack_278 = 0;
            local_290 = 0;
            uStack_288 = 0;
            local_26e = 1;
            local_270 = UVar8 == 2;
            FUN_14037d60b(&local_340);
            if (lVar2 == *param_1) {
              FUN_14037f431(param_1);
              local_460 = param_1[1];
            }
            FUN_140469a10(lVar2 * 0xd8 + local_460,&local_340,0xd8);
            param_1[2] = lVar2 + 1;
LAB_14037fd2a:
            plVar25 = local_428;
          } while (local_428 != local_438);
          plVar13 = local_438;
LAB_14037fdfa:
          pcVar23 = GetLastError_exref;
          FUN_14037f367(plVar13,((ulonglong)((longlong)local_438 - (longlong)plVar13) >> 3) *
                                -0x5555555555555555);
          FUN_1400011d8(local_468,local_4a0,8,0x18);
          FUN_1400011d8(local_360,local_358,1,1);
          FUN_1400011d8(local_380,local_378,1,1);
          FUN_1400011d8(local_3d0,pWVar10,2,2);
          plVar25 = local_448;
          lVar24 = local_440;
        }
        FUN_1400011d8(local_3c8,lpszVolumeName,2,2);
        plVar18 = local_3c0;
        plVar13 = local_3c0;
      } while (local_3c0 != plVar25);
      plVar18 = local_450;
    }
  }
  else {
    GetLastError();
    pvVar9 = GetProcessHeap();
    lVar24 = 0;
    HeapFree(pvVar9,0,lpszVolumeName_00);
    plVar25 = (longlong *)&DAT_00000008;
    FUN_14037f367(8,0);
    FUN_1400011d8(0,8,8,0x18);
    plVar18 = (longlong *)&DAT_00000008;
    plVar13 = (longlong *)&DAT_00000008;
  }
  FUN_14037f367(plVar13,((ulonglong)((longlong)plVar25 - (longlong)plVar13) >> 3) *
                        -0x5555555555555555);
  FUN_1400011d8(lVar24,plVar18,8,0x18);
  uVar14 = param_1[2];
  if (uVar14 != 0) {
    lVar24 = param_1[1];
    uVar19 = 0;
    lVar15 = lVar24;
    do {
      lVar20 = lVar15 + 0xd8;
      uVar11 = uVar19 + 1;
      if (*(char *)(lVar15 + 0xd2) != '\x01') {
        FUN_14037d3b2(lVar15);
        if (uVar11 < uVar14) {
          lVar15 = (uVar14 - 1) - uVar19;
          do {
            if (*(char *)(lVar20 + 0xd2) == '\0') {
              FUN_14037d3b2(lVar20);
            }
            else {
              *(undefined1 *)(lVar20 + 0xd2) = 0;
              FUN_140469a10(uVar19 * 0xd8 + lVar24,lVar20,0xd8);
              uVar19 = uVar19 + 1;
            }
            lVar20 = lVar20 + 0xd8;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
        }
        param_1[2] = uVar19;
        return;
      }
      *(undefined1 *)(lVar15 + 0xd2) = 0;
      uVar19 = uVar11;
      lVar15 = lVar20;
    } while (uVar14 != uVar11);
  }
  return;
}


