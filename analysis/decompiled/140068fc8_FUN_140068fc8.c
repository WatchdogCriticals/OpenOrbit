// FUN_140068fc8 @ 140068fc8 size=3151

void FUN_140068fc8(undefined8 *param_1,longlong param_2,undefined4 param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,longlong *param_7,byte param_8)

{
  undefined8 uVar1;
  code *pcVar2;
  double dVar3;
  undefined8 uVar4;
  HWND pHVar5;
  HWND__ *pHVar6;
  LONG LVar7;
  LONG LVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  BOOL BVar12;
  int iVar13;
  longlong *plVar14;
  HMONITOR pHVar15;
  HWND__ *pHVar16;
  ulonglong uVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  ulonglong uVar21;
  byte bVar22;
  uint uVar23;
  tagRECT *ptVar24;
  int iVar25;
  uint uVar26;
  undefined1 *puVar27;
  HMONITOR pHVar28;
  undefined8 uVar29;
  uint uVar30;
  longlong lVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  HWND pHVar37;
  bool bVar38;
  undefined4 uVar39;
  undefined8 in_stack_fffffffffffff668;
  undefined4 uVar40;
  HWND__ local_928;
  LONG LStack_924;
  LONG LStack_920;
  LONG LStack_91c;
  HWND local_918;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined8 local_908;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined4 local_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 local_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 local_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  HMONITOR local_8c0;
  code *pcStack_8b8;
  undefined8 local_8b0;
  longlong local_8a8;
  undefined8 uStack_8a0;
  longlong local_898;
  undefined8 local_888;
  ulonglong local_880;
  ulonglong local_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 local_860;
  undefined8 uStack_858;
  HWND__ *local_850;
  longlong *local_848;
  byte local_840;
  undefined4 local_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 local_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 local_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 local_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  HWND__ *local_7e8;
  undefined8 uStack_7e0;
  tagRECT *local_7d8;
  undefined1 local_528 [72];
  undefined1 local_4e0 [272];
  HWND__ local_3d0;
  uint local_3cc;
  uint local_3c8;
  undefined1 local_3b8 [64];
  int local_378;
  double local_370;
  double local_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined6 local_350;
  undefined2 uStack_34a;
  undefined2 uStack_348;
  byte bStack_346;
  undefined5 uStack_345;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  ulonglong uStack_328;
  int local_320;
  undefined4 uStack_31c;
  
  local_848 = param_7;
  local_840 = param_8;
  FUN_140469a10(local_528,param_6,0x208);
  uVar29 = *(undefined8 *)(param_6 + 0x4d0);
  uVar1 = *(undefined8 *)(param_6 + 0x4d8);
  local_888 = *(undefined8 *)(param_6 + 0x4e0);
  FUN_140469a10(&local_320,param_6 + 0x208,0x2c8);
  plVar14 = (longlong *)FUN_1403a0c37();
  uVar21 = uStack_328;
  uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffff668 >> 0x20);
  local_880 = (ulonglong)CONCAT22(uStack_348,uStack_34a);
  local_878 = (ulonglong)bStack_346;
  cVar9 = uStack_358._6_1_;
  iVar13 = (int)local_340;
  if ((int)local_340 != 2 || (uStack_328 & 1) != 0) {
    if (local_378 != 2) {
      local_7f8 = (HWND__ *)0x0;
      local_7e8 = (HWND__ *)0x0;
      uStack_7e0 = 0;
      uStack_7f0 = 8;
      lVar35 = 0;
      EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_1403862a8,(LPARAM)&local_7f8);
      lVar36 = uStack_7f0;
      pHVar6 = local_7f8;
      lVar31 = 0;
      pHVar16 = (HWND__ *)0x0;
      if (uStack_7e0 != 0) {
        pHVar16 = (HWND__ *)0x0;
        if (local_7f8 <= local_7e8) {
          pHVar16 = local_7f8;
        }
        lVar31 = (longlong)local_7e8 - (longlong)pHVar16;
        lVar35 = uStack_7e0 - ((longlong)local_7f8 - lVar31);
        if (uStack_7e0 < (ulonglong)((longlong)local_7f8 - lVar31) || lVar35 == 0) {
          pHVar16 = (HWND__ *)(uStack_7e0 + lVar31);
          lVar35 = 0;
        }
        else {
          pHVar16 = local_7f8;
        }
      }
      lVar31 = lVar31 << 3;
      do {
        if ((longlong)pHVar16 * 8 == lVar31) {
          lVar31 = 0;
          goto LAB_1400691bb;
        }
        pHVar15 = *(HMONITOR *)(lVar36 + lVar31);
        uVar17 = FUN_14007b36d(param_6 + 0x1b0);
        uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffff668 >> 0x20);
        lVar31 = lVar31 + 8;
      } while ((uVar17 & 1) == 0);
      goto LAB_1400691db;
    }
    pHVar15 = MonitorFromPoint((POINT)0x0,1);
    goto LAB_1400691f4;
  }
  goto LAB_140069489;
  while( true ) {
    pHVar15 = *(HMONITOR *)(lVar36 + lVar31);
    uVar17 = FUN_14007b36d(param_6 + 0x1b0);
    uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffff668 >> 0x20);
    lVar31 = lVar31 + 8;
    if ((uVar17 & 1) != 0) break;
LAB_1400691bb:
    uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffff668 >> 0x20);
    if (lVar35 * 8 == lVar31) {
      FUN_1400011d8(pHVar6,lVar36,8,8);
      goto LAB_140069489;
    }
  }
LAB_1400691db:
  FUN_1400011d8(pHVar6,lVar36,8);
LAB_1400691f4:
  local_8c0 = pHVar15;
  uVar10 = FUN_14038635b();
  dVar3 = (double)uVar10 / 96.0;
  uVar39 = SUB84(dVar3,0);
  if (local_3d0.unused == 2) {
    LStack_924 = 800;
    LStack_920 = 600;
    local_928.unused = 0;
  }
  else {
    LStack_924 = *(LONG *)(param_6 + 0x15c);
    LStack_920 = *(undefined4 *)(param_6 + 0x160);
    LStack_91c = *(undefined4 *)(param_6 + 0x164);
    local_918 = *(HWND *)(param_6 + 0x168);
    local_928.unused = local_3d0.unused;
  }
  puVar27 = local_3b8;
  FUN_14038a99d((tagRECT *)&local_7f8,puVar27,&local_928,uVar39);
  uVar10 = (uint)puVar27;
  uVar11 = FUN_1403a2a8c((tagRECT *)&local_7f8,uVar39);
  iVar34 = 0;
  uVar33 = uVar10;
  if (uStack_358._7_1_ != '\0') {
    local_7f8 = (HWND__ *)0x0;
    uStack_7f0 = 0;
    iVar34 = 0;
    BVar12 = AdjustWindowRect((LPRECT)&local_7f8,0xcf0000,0);
    if (BVar12 == 0) {
      GetLastError();
    }
    else {
      iVar34 = (int)uStack_7f0 - (int)local_7f8;
      uVar33 = uVar10 - local_7f8._4_4_;
    }
  }
  uVar30 = uVar11;
  if (iVar13 != 2) {
    pHVar28 = pHVar15;
    FUN_1403df7b0((tagRECT *)&local_7f8);
    iVar25 = (int)pHVar28;
    iVar13 = FUN_1403a2a8c(param_6 + 0x1e8,uVar39);
    uVar32 = (int)uStack_7f0 - iVar13;
    uVar23 = uStack_7f0._4_4_ - iVar25;
    if (uVar11 <= uVar32) {
      if (uVar33 <= uVar23) goto LAB_140069369;
    }
    uVar26 = uVar11 - uVar32;
    if (uVar32 <= uVar11 && uVar26 != 0) {
      bVar38 = uVar11 < uVar26;
      uVar11 = uVar11 - uVar26;
      if (bVar38) {
        uVar11 = 0;
      }
      uVar30 = uVar32;
    }
    uVar32 = uVar33 - uVar23;
    if (uVar23 <= uVar33 && uVar32 != 0) {
      bVar38 = uVar10 < uVar32;
      uVar10 = uVar10 - uVar32;
      if (bVar38) {
        uVar10 = 0;
      }
      uVar33 = uVar23;
    }
    local_3d0.unused = 0;
    local_3cc = uVar11;
    local_3c8 = uVar10;
  }
LAB_140069369:
  if ((uVar21 & 1) != 0) {
    FUN_1403df7b0((tagRECT *)&local_7f8,pHVar15);
    if (0x3fe < (uint)((ulonglong)((longlong)ABS(dVar3) + -0x10000000000000) >> 0x35) ||
        (longlong)dVar3 < 0) {
      FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                    ,0x35,&DAT_14055f928);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_370 = (double)((int)((int)uStack_7f0 - (uVar30 + iVar34)) / 2 + (int)local_7f8) / dVar3;
    local_368 = (double)((int)(uStack_7f0._4_4_ - uVar33) / 2 + local_7f8._4_4_) / dVar3;
    local_360 = *(undefined8 *)(param_6 + 0x1c8);
    uStack_358 = *(undefined8 *)(param_6 + 0x1d0);
    uVar4 = *(undefined8 *)(param_6 + 0x1e0);
    local_340 = *(undefined8 *)(param_6 + 0x1e8);
    uStack_338 = *(undefined8 *)(param_6 + 0x1f0);
    local_330 = *(undefined8 *)(param_6 + 0x1f8);
    uStack_328 = *(ulonglong *)(param_6 + 0x200);
    local_350 = (undefined6)*(undefined8 *)(param_6 + 0x1d8);
    uStack_34a = (undefined2)((ulonglong)*(undefined8 *)(param_6 + 0x1d8) >> 0x30);
    uStack_348 = (undefined2)uVar4;
    bStack_346 = (byte)((ulonglong)uVar4 >> 0x10);
    uStack_345 = (undefined5)((ulonglong)uVar4 >> 0x18);
    local_378 = 1;
  }
LAB_140069489:
  ptVar24 = (tagRECT *)&local_7f8;
  FUN_140392ddf(ptVar24,local_4e0,local_528,param_4);
  pHVar6 = local_7e8;
  LVar7 = (int)uStack_7f0;
  LVar8 = uStack_7f0._4_4_;
  if (local_7f8 == (HWND__ *)0x0) {
    uStack_910 = (undefined4)uStack_7e0;
    uStack_90c = uStack_7e0._4_4_;
    local_908 = local_7d8;
    RedrawWindow(local_7e8,(RECT *)0x0,(HRGN)0x0,2);
    LStack_920 = LVar7;
    LStack_91c = LVar8;
LAB_1400695e2:
    local_918 = pHVar6;
    plVar20 = (longlong *)CONCAT44(LStack_91c,LStack_920);
    uVar21 = CONCAT44(uStack_90c,uStack_910);
LAB_1400695fa:
    pHVar37 = local_918;
    ptVar24 = local_908;
    if (plVar20 != (longlong *)0x0) {
      uStack_858 = local_908;
      local_870 = plVar20;
      uStack_868 = local_918;
      local_860 = uVar21;
      FUN_1403df430(*(undefined8 *)(param_5 + 0x18),local_918,param_2);
      bVar38 = param_8 == 0xff;
      if (!bVar38) {
        local_928.unused = (int)param_7;
        LStack_924 = (LONG)((ulonglong)param_7 >> 0x20);
        LStack_920 = CONCAT31(LStack_920._1_3_,param_8);
        bVar22 = 2;
        if (param_8 != 2) {
          bVar22 = param_8 ^ 1;
        }
        FUN_140061f1b((tagRECT *)&local_7f8,param_7[0x17],pHVar37,bVar22);
        if ((local_7f8 != (HWND__ *)0xffffffffffffffff) && ((uint)local_7f8 < 3)) {
          FUN_1400011d8(uStack_7f0,local_7e8,1,1);
        }
        LOCK();
        *param_7 = *param_7 + -1;
        UNLOCK();
        if (*param_7 == 0) {
          FUN_1403b7b0d(&local_928);
        }
      }
      local_8c0 = (HMONITOR)0x0;
      pcStack_8b8 = (code *)&DAT_00000008;
      local_8b0 = 0;
      plVar18 = (longlong *)FUN_140361f10(0,0x38);
      if (plVar18 == (longlong *)0x0) {
        uVar29 = 0x38;
      }
      else {
        *plVar18 = 1;
        plVar18[1] = 1;
        *(undefined1 *)(plVar18 + 2) = 0;
        *(undefined1 *)((longlong)plVar18 + 0x11) = 0;
        plVar18[3] = 2;
        plVar18[4] = -1;
        if (CONCAT44(uStack_31c,local_320) != -1) {
          FUN_140469a10((tagRECT *)&local_7f8,&local_320,0x2c8);
          puVar19 = (undefined8 *)FUN_140361f10(0,0x18);
          if (puVar19 == (undefined8 *)0x0) {
            FUN_14046a644(8,0x18);
            goto LAB_140069bbb;
          }
          *puVar19 = 1;
          puVar19[1] = 1;
          puVar19[2] = param_2 << 0x20;
          LOCK();
          lVar36 = *plVar18;
          *plVar18 = *plVar18 + 1;
          UNLOCK();
          if (*plVar18 == 0 || SCARRY8(lVar36,1) != *plVar18 < 0) goto LAB_140069bbb;
          FUN_140069cbf(&local_928,plVar20,pHVar37,puVar19,CONCAT44(uVar40,param_3),param_5,
                        (tagRECT *)&local_7f8,plVar18);
          lVar36 = CONCAT44(LStack_924,local_928.unused);
          local_8a8 = CONCAT44(LStack_91c,LStack_920);
          uStack_8a0 = local_918;
          pHVar5 = uStack_8a0;
          local_898 = CONCAT44(uStack_90c,uStack_910);
          if (lVar36 == -1) {
            param_1[3] = local_898;
            uStack_8a0._0_4_ = SUB84(local_918,0);
            uStack_8a0._4_4_ = (undefined4)((ulonglong)local_918 >> 0x20);
            *(LONG *)(param_1 + 1) = LStack_920;
            *(LONG *)((longlong)param_1 + 0xc) = LStack_91c;
            *(undefined4 *)(param_1 + 2) = (undefined4)uStack_8a0;
            *(undefined4 *)((longlong)param_1 + 0x14) = uStack_8a0._4_4_;
            *param_1 = 0xffffffffffffffff;
            LOCK();
            *plVar18 = *plVar18 + -1;
            UNLOCK();
            uStack_8a0 = pHVar5;
            if (*plVar18 == 0) {
              FUN_14039cde0(plVar18);
            }
            FUN_1400011d8(0,8,8,0x60);
            FUN_14038bafe(&local_870);
            if (DAT_1405c95d0 != 0) {
              local_928.unused = 0x405c95c8;
              LStack_924 = 1;
              local_7f8 = &local_928;
              FUN_14047eb60(&DAT_1405c95d0,1,(tagRECT *)&local_7f8,&DAT_1404e4508,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
            }
            BVar12 = PostMessageW(pHVar37,(UINT)PTR_DAT_1405c95c8,0,0);
            if (BVar12 == 0) {
              GetLastError();
            }
            LOCK();
            *local_870 = *local_870 + -1;
            UNLOCK();
            if (*local_870 == 0) {
              FUN_14038429b();
            }
            LOCK();
            *plVar14 = *plVar14 + -1;
            UNLOCK();
            if (*plVar14 == 0) {
              FUN_14039ce48();
            }
            goto LAB_1400699e9;
          }
          local_808 = local_8d8;
          uStack_804 = uStack_8d4;
          uStack_800 = uStack_8d0;
          uStack_7fc = uStack_8cc;
          local_818 = local_8e8;
          uStack_814 = uStack_8e4;
          uStack_810 = uStack_8e0;
          uStack_80c = uStack_8dc;
          local_828 = local_8f8;
          uStack_824 = uStack_8f4;
          uStack_820 = uStack_8f0;
          uStack_81c = uStack_8ec;
          local_838 = (undefined4)local_908;
          uStack_834 = local_908._4_4_;
          uStack_830 = uStack_900;
          uStack_82c = uStack_8fc;
          FUN_14039d485(&local_8c0);
          *(longlong *)pcStack_8b8 = lVar36;
          *(longlong *)(pcStack_8b8 + 0x18) = local_898;
          *(longlong *)(pcStack_8b8 + 8) = local_8a8;
          *(HWND *)(pcStack_8b8 + 0x10) = uStack_8a0;
          *(undefined4 *)(pcStack_8b8 + 0x20) = local_838;
          *(undefined4 *)(pcStack_8b8 + 0x24) = uStack_834;
          *(undefined4 *)(pcStack_8b8 + 0x28) = uStack_830;
          *(undefined4 *)(pcStack_8b8 + 0x2c) = uStack_82c;
          *(longlong *)(pcStack_8b8 + 0x30) = CONCAT44(uStack_824,local_828);
          *(longlong *)(pcStack_8b8 + 0x38) = CONCAT44(uStack_81c,uStack_820);
          *(longlong *)(pcStack_8b8 + 0x40) = CONCAT44(uStack_814,local_818);
          *(longlong *)(pcStack_8b8 + 0x48) = CONCAT44(uStack_80c,uStack_810);
          *(longlong *)(pcStack_8b8 + 0x50) = CONCAT44(uStack_804,local_808);
          *(longlong *)(pcStack_8b8 + 0x58) = CONCAT44(uStack_7fc,uStack_800);
          local_8b0 = 1;
        }
        plVar20 = (longlong *)FUN_140361f10(0,0x30);
        if (plVar20 != (longlong *)0x0) {
          lVar36 = (local_878 << 0x20) + local_880;
          *plVar20 = 1;
          plVar20[1] = 1;
          *(undefined4 *)(plVar20 + 2) = (undefined4)local_870;
          *(undefined4 *)((longlong)plVar20 + 0x14) = local_870._4_4_;
          *(undefined4 *)(plVar20 + 3) = (undefined4)uStack_868;
          *(undefined4 *)((longlong)plVar20 + 0x1c) = uStack_868._4_4_;
          *(undefined4 *)(plVar20 + 4) = (undefined4)local_860;
          *(undefined4 *)((longlong)plVar20 + 0x24) = local_860._4_4_;
          *(undefined4 *)(plVar20 + 5) = (undefined4)uStack_858;
          *(undefined4 *)((longlong)plVar20 + 0x2c) = uStack_858._4_4_;
          if (cVar9 == '\0') {
            lVar31 = 0;
LAB_140069b14:
            param_1[5] = local_8b0;
            param_1[3] = local_8c0;
            param_1[4] = pcStack_8b8;
            *param_1 = uVar29;
            param_1[1] = uVar1;
            param_1[2] = local_888;
            param_1[6] = plVar14;
            param_1[7] = plVar18;
            param_1[8] = plVar20;
            param_1[9] = lVar31;
            *(int *)(param_1 + 10) = (int)lVar36;
            *(char *)((longlong)param_1 + 0x54) = (char)((ulonglong)lVar36 >> 0x20);
            *(char *)((longlong)param_1 + 0x55) = cVar9;
            *(bool *)((longlong)param_1 + 0x56) = local_320 != -1;
            return;
          }
          LOCK();
          lVar31 = *plVar20;
          *plVar20 = *plVar20 + 1;
          UNLOCK();
          if (*plVar20 != 0 && SCARRY8(lVar31,1) == *plVar20 < 0) {
            LOCK();
            lVar31 = *plVar20;
            *plVar20 = *plVar20 + 1;
            UNLOCK();
            if (*plVar20 != 0 && SCARRY8(lVar31,1) == *plVar20 < 0) {
              FUN_1403a1624((tagRECT *)&local_7f8,plVar20);
              lVar31 = uStack_7f0;
              if ((int)local_7f8 == -1) {
                FUN_1403e04e6(plVar20[3],uStack_7f0,lVar36);
              }
              else {
                FUN_14006e167((tagRECT *)&local_7f8);
                lVar31 = 0;
              }
              LOCK();
              *plVar20 = *plVar20 + -1;
              UNLOCK();
              if (*plVar20 == 0) {
                FUN_1403df19c(plVar20);
              }
              goto LAB_140069b14;
            }
          }
LAB_140069bbb:
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        uVar29 = 0x30;
      }
      FUN_14046a644(8,uVar29);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  else {
    local_928.unused = (int)local_7f8;
    LStack_924 = local_7f8._4_4_;
    LStack_920 = (int)uStack_7f0;
    LStack_91c = uStack_7f0._4_4_;
    local_908 = local_7d8;
    local_918 = local_7e8;
    uStack_910 = (undefined4)uStack_7e0;
    uStack_90c = uStack_7e0._4_4_;
    if (local_7f8 == (HWND__ *)0x0) goto LAB_1400695e2;
    local_850 = &local_928;
    if (DAT_1405cbcb8 != 0) {
      local_8c0 = (HMONITOR)&local_850;
      pcStack_8b8 = FUN_140069c17;
      local_7f8 = (HWND__ *)0x14055ed20;
      uStack_7f0 = 0x11;
      local_7e8 = (HWND__ *)0x14055ed20;
      uStack_7e0 = 0x11;
      local_7d8 = (tagRECT *)&PTR_s____cargo_registry_src_index_crat_1404f2378;
      ptVar24 = (tagRECT *)&DAT_1404f2358;
      FUN_1402ad541(&DAT_1404f2358,&local_8c0,1);
      uVar21 = CONCAT44(uStack_90c,uStack_910);
      if (CONCAT44(LStack_924,local_928.unused) != 0) goto LAB_140069984;
      plVar20 = (longlong *)CONCAT44(LStack_91c,LStack_920);
      goto LAB_1400695fa;
    }
    uVar21 = uStack_7e0;
LAB_140069984:
    pHVar37 = (HWND)0x1;
    if (((local_918 == (HWND)0x0) &&
        (uVar10 = (uint)uVar21 & 3, ptVar24 = (tagRECT *)(ulonglong)uVar10, 1 < uVar10 - 2)) &&
       (ptVar24 != (tagRECT *)0x0)) {
      ptVar24 = (tagRECT *)(uVar21 - 1);
      uVar21 = (**(code **)(uVar21 + 0x17))();
    }
  }
  param_1[2] = uVar21;
  param_1[3] = ptVar24;
  param_1[1] = pHVar37;
  *param_1 = 0xffffffffffffffff;
  LOCK();
  *plVar14 = *plVar14 + -1;
  UNLOCK();
  if (*plVar14 == 0) {
    FUN_14039ce48();
  }
  bVar38 = true;
  if (local_320 != -1) {
    FUN_14006dd6e(&local_320);
  }
LAB_1400699e9:
  FUN_1400011d8(uVar29,uVar1,1,1);
  if ((bool)(bVar38 & param_8 != 0xff)) {
    LOCK();
    *param_7 = *param_7 + -1;
    UNLOCK();
    if (*param_7 == 0) {
      FUN_1403b7b0d(&local_848);
    }
  }
  return;
}


