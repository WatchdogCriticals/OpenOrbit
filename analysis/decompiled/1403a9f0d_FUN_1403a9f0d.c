// FUN_1403a9f0d @ 1403a9f0d size=7840

LRESULT FUN_1403a9f0d(HWND param_1,HWND__ param_2,ulonglong param_3,longlong *param_4)

{
  HWND__ *pHVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  undefined2 uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined *puVar9;
  longlong lVar10;
  UINT UVar11;
  HWND *ppHVar12;
  undefined1 uVar13;
  SHORT SVar14;
  HRESULT HVar15;
  int iVar16;
  BOOL BVar17;
  undefined4 uVar18;
  HRGN pHVar19;
  LRESULT LVar20;
  HWND__ *pHVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  longlong lVar24;
  HANDLE hHeap;
  ulonglong uVar25;
  longlong lVar26;
  char *pcVar27;
  undefined8 uVar28;
  HWND hWnd;
  IErrorInfo *pIVar29;
  int iVar30;
  uint uVar31;
  HRGN pHVar32;
  IErrorInfo *pIVar33;
  longlong *plVar34;
  IErrorInfo *pIVar35;
  int *piVar36;
  byte bVar37;
  longlong *plVar38;
  undefined4 *puVar39;
  HRGN pHVar40;
  undefined **ppuVar41;
  byte bVar42;
  undefined1 *puVar43;
  bool bVar44;
  ulonglong uVar45;
  undefined2 uVar46;
  ulonglong uVar47;
  HRGN local_568;
  undefined8 local_560;
  LRESULT local_558;
  undefined8 *local_550;
  LPDROPTARGET local_548;
  IErrorInfo *local_540;
  int iStack_538;
  undefined4 uStack_534;
  HWND local_530;
  longlong local_528;
  HWND__ local_51c;
  ulonglong local_518;
  IErrorInfo *local_510;
  HWND local_508;
  int local_4fc;
  undefined8 local_4f8;
  longlong local_4f0;
  ulonglong local_4e8;
  longlong *local_4e0;
  undefined1 local_4d8 [8];
  undefined8 local_4d0;
  undefined8 local_4c8;
  HWND *local_4c0;
  HWND local_4b8;
  ulonglong *local_4b0;
  longlong *local_4a8;
  char *local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  char *local_488;
  undefined8 local_480;
  undefined1 local_478;
  undefined8 local_470;
  undefined1 local_468;
  HWND local_460;
  byte local_436;
  byte local_435;
  byte local_434;
  byte local_433;
  undefined1 local_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined4 local_400;
  LPDROPTARGET local_3f8;
  undefined4 local_3f0;
  undefined1 local_3ec;
  IErrorInfo local_3d8;
  int iStack_3d0;
  int iStack_3cc;
  ulonglong local_3c8;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  uint local_3a8;
  int iStack_3a4;
  DWORD DStack_3a0;
  int iStack_39c;
  undefined4 local_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined1 local_388 [16];
  HWND local_378;
  uint local_370;
  int iStack_36c;
  DWORD DStack_368;
  int iStack_364;
  undefined8 local_360;
  LPDROPTARGET local_358;
  IErrorInfo *local_350;
  IErrorInfo *local_348;
  HWND local_340;
  undefined4 local_338;
  undefined4 uStack_334;
  int iStack_330;
  int iStack_32c;
  ulonglong local_328;
  ulonglong local_320;
  ushort local_318;
  undefined2 local_316;
  int local_314;
  int local_2a0;
  undefined4 uStack_29c;
  int local_298;
  longlong local_228;
  int local_220;
  undefined1 local_1ac [44];
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  IErrorInfo local_140 [12];
  undefined1 local_e0;
  
  pHVar19 = (HRGN)GetWindowLongPtrW(param_1,-0x15);
  if (pHVar19 == (HRGN)0x0) {
    if (param_2.unused == 1) {
      return -1;
    }
    if (param_2.unused != 0x81) {
LAB_1403aa521:
                    /* WARNING: Could not recover jumptable at 0x0001403aa53f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LVar20 = DefWindowProcW(param_1,param_2.unused,param_3,(LPARAM)param_4);
      return LVar20;
    }
    lVar26 = *param_4;
    plVar34 = *(longlong **)(lVar26 + 0x1e8);
    plVar38 = (longlong *)plVar34[1];
    *plVar38 = *plVar38 + 1;
    if (*plVar38 == 0) goto LAB_1403ab9f7;
    lVar24 = plVar38[0xe];
    plVar38[0xe] = 0;
    if (lVar24 != 0) {
      plVar38[0xe] = lVar24;
      plVar38[0xf] = plVar38[0xf];
LAB_1403aaab7:
      *plVar38 = *plVar38 + -1;
      if (*plVar38 == 0) {
        FUN_1403abe5a(plVar38);
        return -1;
      }
      return -1;
    }
    iVar16 = GetSystemMetrics(0x5e);
    if (((char)iVar16 < '\0') && (BVar17 = RegisterTouchWindow(param_1,2), BVar17 == 0)) {
      GetLastError();
    }
    uVar18 = FUN_14038ae22(param_1);
    local_550 = (undefined8 *)CONCAT44(local_550._4_4_,uVar18);
    cVar2 = *(char *)(lVar26 + 0x1e3);
    lVar24 = *plVar34;
    LOCK();
    bVar44 = *(char *)(lVar24 + 0x10) == '\0';
    if (bVar44) {
      *(char *)(lVar24 + 0x10) = '\x01';
    }
    UNLOCK();
    local_528 = lVar26;
    if (!bVar44) {
      FUN_1404792b8(lVar24 + 0x10);
    }
    cVar3 = cVar2;
    if (cVar2 == '\x02') {
      cVar3 = *(char *)(lVar24 + 0x11);
    }
    local_518 = param_3;
    uVar13 = FUN_14038b523(param_1,cVar3,0);
    local_548 = (LPDROPTARGET)CONCAT71(local_548._1_7_,uVar13);
    LOCK();
    bVar44 = *(char *)(lVar24 + 0x10) == '\x01';
    if (bVar44) {
      *(char *)(lVar24 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar44) {
      FUN_140479001(lVar24 + 0x10);
    }
    local_510 = (IErrorInfo *)(ulonglong)*(uint *)(local_528 + 0x1de);
    bVar37 = *(byte *)(local_528 + 0x1e2);
    plVar6 = *(longlong **)(local_528 + 0x1c8);
    if (plVar6 != (longlong *)0x0) {
      LOCK();
      lVar26 = *plVar6;
      *plVar6 = *plVar6 + 1;
      UNLOCK();
      if (*plVar6 == 0 || SCARRY8(lVar26,1) != *plVar6 < 0) goto LAB_1403ab9f7;
    }
    local_180 = *(undefined4 *)(local_528 + 0x170);
    uStack_17c = *(undefined4 *)(local_528 + 0x174);
    uStack_178 = *(undefined4 *)(local_528 + 0x178);
    uStack_174 = *(undefined4 *)(local_528 + 0x17c);
    local_170 = *(undefined4 *)(local_528 + 0x180);
    uStack_16c = *(undefined4 *)(local_528 + 0x184);
    uStack_168 = *(undefined4 *)(local_528 + 0x188);
    uStack_164 = *(undefined4 *)(local_528 + 0x18c);
    local_160 = *(undefined4 *)(local_528 + 400);
    uStack_15c = *(undefined4 *)(local_528 + 0x194);
    uStack_158 = *(undefined4 *)(local_528 + 0x198);
    uStack_154 = *(undefined4 *)(local_528 + 0x19c);
    local_150 = *(undefined4 *)(local_528 + 0x1a0);
    uStack_14c = *(undefined4 *)(local_528 + 0x1a4);
    uStack_148 = *(undefined4 *)(local_528 + 0x1a8);
    uStack_144 = *(undefined4 *)(local_528 + 0x1ac);
    pHVar21 = (HWND__ *)FUN_140361f10(0,0x1d0);
    if (pHVar21 == (HWND__ *)0x0) {
      uVar28 = 0x1d0;
      goto LAB_1403abad9;
    }
    uVar25 = (ulonglong)local_550 & 0xffffffff;
    puVar43 = (undefined1 *)((longlong)&local_510->lpVtbl + ((ulonglong)bVar37 << 0x20));
    *(longlong *)pHVar21 = 1;
    *(longlong *)(pHVar21 + 2) = 1;
    *(undefined1 *)&pHVar21[4].unused = 0;
    *(longlong *)(pHVar21 + 6) = 0;
    pHVar21[0xc].unused = 0;
    *(undefined2 *)&pHVar21[0xd].unused = 0;
    *(longlong *)(pHVar21 + 0xe) = 2;
    pHVar21[0x4c].unused = 0;
    FUN_140469a10(pHVar21 + 0x4d,local_1ac,0x6c);
    *(longlong **)(pHVar21 + 0x68) = plVar6;
    *(longlong *)(pHVar21 + 0x6a) = 0;
    *(double *)(pHVar21 + 0x6c) = (double)uVar25 / 96.0;
    *(longlong *)(pHVar21 + 0x6e) = 0;
    *(undefined2 *)&pHVar21[0x70].unused = 0;
    *(undefined1 *)((longlong)&pHVar21[0x70].unused + 2) = local_548._0_1_;
    *(undefined2 *)((longlong)&pHVar21[0x70].unused + 3) = 0;
    *(char *)((longlong)&pHVar21[0x72].unused + 1) = (char)((ulonglong)puVar43 >> 0x20);
    *(int *)((longlong)&pHVar21[0x71].unused + 1) = (int)puVar43;
    *(char *)((longlong)&pHVar21[0x72].unused + 2) = cVar2;
    LOCK();
    bVar44 = (char)pHVar21[4].unused == '\0';
    if (bVar44) {
      *(undefined1 *)&pHVar21[4].unused = 1;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8();
    }
    lVar26 = local_528;
    iVar16 = *(int *)(local_528 + 0x210);
    iVar30 = pHVar21[0x6f].unused;
    pHVar21[0x6f].unused = iVar16;
    LOCK();
    bVar44 = (char)pHVar21[4].unused == '\x01';
    if (bVar44) {
      *(undefined1 *)&pHVar21[4].unused = 0;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_140479001(pHVar21 + 4);
    }
    FUN_140382329(iVar30,param_1,iVar16);
    if (DAT_1405c93c8 != 0) {
      local_3b8 = &local_3d8;
      local_3d8.lpVtbl = (IErrorInfoVtbl *)&PTR_FUN_1405c93c0;
      FUN_14047eb60(&DAT_1405c93c8,1,&local_3b8,&DAT_14055cb78,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    if (PTR_FUN_1405c93c0 != (undefined *)0x0) {
      (*(code *)PTR_FUN_1405c93c0)();
    }
    lVar24 = plVar34[3];
    pHVar19 = (HRGN)plVar34[2];
    puVar22 = *(undefined8 **)(lVar26 + 0x1e8);
    if (*(char *)(lVar26 + 0x42) == '\x01') {
      local_550 = puVar22;
      HVar15 = OleInitialize((LPVOID)0x0);
      if (HVar15 < 0) {
        local_3b8 = (IErrorInfo *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_3b8);
        if (HVar15 == -0x7ffefefa) {
          pcVar27 = 
          "OleInitialize failed! Result was: `RPC_E_CHANGED_MODE`. Make sure other crates are not using multithreaded COM library on the same thread or disable drag and drop support."
          ;
          ppuVar41 = &PTR_s____cargo_registry_src_index_crat_140560b88;
          uVar28 = 0x157;
LAB_1403abd16:
          FUN_14046bfb0(pcVar27,uVar28,ppuVar41);
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        if (HVar15 == -0x7ffbfff2) {
          pcVar27 = "OleInitialize failed! Result was: `OLE_E_WRONGCOMPOBJ`";
          ppuVar41 = &PTR_s____cargo_registry_src_index_crat_140560ac0;
          uVar28 = 0x6d;
          goto LAB_1403abd16;
        }
        if (local_3b8 != (IErrorInfo *)0x0) {
          (*local_3b8->lpVtbl->Release)(local_3b8);
        }
      }
      plVar34 = (longlong *)local_550[1];
      *plVar34 = *plVar34 + 1;
      if (*plVar34 == 0) goto LAB_1403ab9f7;
      puVar22 = (undefined8 *)FUN_140361f10(0,8);
      if (puVar22 == (undefined8 *)0x0) {
        uVar28 = 8;
        goto LAB_1403abad9;
      }
      *puVar22 = plVar34;
      puVar23 = (undefined8 *)FUN_140361f10(0,0x38);
      if (puVar23 == (undefined8 *)0x0) {
        uVar28 = 0x38;
        goto LAB_1403abad9;
      }
      *puVar23 = &PTR_LAB_14055d560;
      local_548 = (LPDROPTARGET)(puVar23 + 1);
      puVar23[1] = &PTR_LAB_14055d590;
      puVar23[2] = puVar22;
      puVar23[3] = &PTR_LAB_140560ba0;
      puVar23[4] = param_1;
      *(undefined4 *)(puVar23 + 5) = 0;
      *(undefined1 *)((longlong)puVar23 + 0x2c) = 0;
      puVar23[6] = 1;
      HVar15 = RegisterDragDrop(param_1,local_548);
      puVar22 = local_550;
      if (HVar15 < 0) {
        local_3b8 = (IErrorInfo *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_3b8);
        if (local_3b8 != (IErrorInfo *)0x0) {
          (*local_3b8->lpVtbl->Release)(local_3b8);
        }
        FUN_14046c120("assertion failed: RegisterDragDrop(win.hwnd(), &file_drop_handler).is_ok()",
                      0x4a,&PTR_s____cargo_registry_src_index_crat_140560c20);
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
    }
    else {
      local_548 = (LPDROPTARGET)0x0;
    }
    lVar26 = puVar22[1];
    FUN_14038a91b(&local_3b8,lVar26 + 0x40);
    FUN_140382ea9(&local_3b8,param_1);
    uVar28 = *(undefined8 *)(lVar26 + 0x40);
    uVar7 = *(undefined8 *)(lVar26 + 0x48);
    *(uint *)(lVar26 + 0x50) = local_3a8;
    *(int *)(lVar26 + 0x54) = iStack_3a4;
    *(DWORD *)(lVar26 + 0x58) = DStack_3a0;
    *(int *)(lVar26 + 0x5c) = iStack_39c;
    *(undefined4 *)(lVar26 + 0x60) = local_398;
    *(undefined4 *)(lVar26 + 100) = uStack_394;
    *(undefined4 *)(lVar26 + 0x68) = uStack_390;
    *(undefined4 *)(lVar26 + 0x6c) = uStack_38c;
    *(undefined4 *)(lVar26 + 0x40) = (undefined4)local_3b8;
    *(undefined4 *)(lVar26 + 0x44) = local_3b8._4_4_;
    *(undefined4 *)(lVar26 + 0x48) = (undefined4)uStack_3b0;
    *(undefined4 *)(lVar26 + 0x4c) = uStack_3b0._4_4_;
    FUN_1402d1bd1(uVar28,uVar7);
    lVar10 = local_528;
    LOCK();
    lVar26 = *(longlong *)pHVar21;
    *(longlong *)pHVar21 = *(longlong *)pHVar21 + 1;
    UNLOCK();
    if (!(*(longlong *)pHVar21 == 0 || SCARRY8(lVar26,1) != *(longlong *)pHVar21 < 0)) {
      local_4b0 = (ulonglong *)puVar22[1];
      *local_4b0 = *local_4b0 + 1;
      if (*local_4b0 != 0) {
        local_4a8 = (longlong *)*puVar22;
        LOCK();
        lVar26 = *local_4a8;
        *local_4a8 = *local_4a8 + 1;
        UNLOCK();
        if (!(*local_4a8 == 0 || SCARRY8(lVar26,1) != *local_4a8 < 0)) {
          local_4c0 = (HWND *)CONCAT44(local_4c0._4_4_,(int)lVar24);
          local_4a0 = (char *)((ulonglong)local_4a0 & 0xffffffffffffff00);
          local_498 = 2;
          local_420 = 0;
          local_418 = 0;
          local_410 = 8;
          local_408 = 0;
          local_400 = 0;
          local_3f8 = local_548;
          local_3f0 = 0;
          local_3ec = 0;
          lVar26 = plVar38[0xe];
          plVar38[0xe] = 0;
          local_4d8 = (undefined1  [8])pHVar21;
          local_4d0 = (HRGN)param_1;
          local_4c8 = pHVar19;
          local_4b8 = pHVar21;
          if (lVar26 == 0) {
            FUN_140469a10(local_140,&local_4d0,0xe8);
            FUN_140469a10(local_388,local_140,0xe8);
            if (*(longlong *)(lVar10 + 0x1f0) != 0) {
              FUN_1403a1be8(lVar10 + 0x1f0);
            }
            *(HWND__ **)(lVar10 + 0x1f0) = pHVar21;
            *(undefined4 *)(lVar10 + 0x1f8) = local_388._0_4_;
            *(undefined4 *)(lVar10 + 0x1fc) = local_388._4_4_;
            *(undefined4 *)(lVar10 + 0x200) = local_388._8_4_;
            *(undefined4 *)(lVar10 + 0x204) = local_388._12_4_;
            *(HWND *)(lVar10 + 0x208) = local_378;
            lVar26 = FUN_140361f10(0,0xd0);
            param_3 = local_518;
            if (lVar26 == 0) {
              uVar28 = 0xd0;
LAB_1403abad9:
              FUN_14046a644(8,uVar28);
                    /* WARNING: Does not return */
              pcVar8 = (code *)invalidInstructionException();
              (*pcVar8)();
            }
            FUN_140469a10(lVar26,&local_370,0xd0);
            *plVar38 = *plVar38 + -1;
            if (*plVar38 == 0) {
              FUN_1403abe5a(plVar38);
            }
            SetWindowLongPtrW(param_1,-0x15,lVar26);
            param_2.unused = 0x81;
            goto LAB_1403aa521;
          }
          plVar38[0xe] = lVar26;
          plVar38[0xf] = plVar38[0xf];
          FUN_1403a1be8(local_4d8);
          FUN_1403abdad(&local_4b8);
          goto LAB_1403aaab7;
        }
      }
    }
LAB_1403ab9f7:
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  if (param_2.unused == 1) {
    lVar26 = *param_4;
    pHVar21 = *(HWND__ **)(lVar26 + 0x1f0);
    if (pHVar21 == (HWND__ *)0x0) {
      FUN_14046c280("failed window creation",0x16,&PTR_s____cargo_registry_src_index_crat_140560c50)
      ;
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    if ((*(char *)(lVar26 + 0x1d6) == '\x01') && (*(char *)(lVar26 + 0x41) == '\0')) {
      pHVar19 = CreateRectRgn(0,0,-1,-1);
      local_4d8 = (undefined1  [8])0x100000003;
      local_4c8 = (HRGN)((ulonglong)local_4c8 & 0xffffffff00000000);
      local_4d0 = pHVar19;
      HVar15 = DwmEnableBlurBehindWindow(*(HWND *)(lVar26 + 0x1f8),(DWM_BLURBEHIND *)local_4d8);
      if (HVar15 < 0) {
        local_388._0_8_ = (IErrorInfo *)0x0;
        GetErrorInfo(0,(IErrorInfo **)local_388);
        if ((IErrorInfo *)local_388._0_8_ != (IErrorInfo *)0x0) {
          (*(*(IErrorInfoVtbl **)local_388._0_8_)->Release)((IErrorInfo *)local_388._0_8_);
        }
      }
      DeleteObject(pHVar19);
    }
    if (*(char *)(lVar26 + 0x40) != '\0') {
      LOCK();
      bVar44 = (char)pHVar21[4].unused == '\0';
      if (bVar44) {
        *(undefined1 *)&pHVar21[4].unused = 1;
      }
      UNLOCK();
      if (!bVar44) {
        FUN_1404792b8();
      }
      *(undefined1 *)((longlong)&pHVar21[0x70].unused + 1) = 1;
      LOCK();
      bVar44 = (char)pHVar21[4].unused == '\x01';
      if (bVar44) {
        *(undefined1 *)&pHVar21[4].unused = 0;
      }
      UNLOCK();
      if (!bVar44) {
        FUN_140479001(pHVar21 + 4);
      }
      FUN_14038b2fb(local_4d8,*(undefined8 *)(lVar26 + 0x1f8));
      if ((((local_4d8 != (undefined1  [8])0x0) && (local_4d0 != (HRGN)0x0)) &&
          (local_4c0 == (HWND *)0x0)) &&
         ((1 < ((uint)local_4b8 & 3) - 2 && (((ulonglong)local_4b8 & 3) != 0)))) {
        (**(code **)((longlong)&local_4b8[5].unused + 3))
                  ((undefined1 *)((longlong)&local_4b8[-1].unused + 3));
      }
    }
    plVar34 = *(longlong **)(lVar26 + 0x1c8);
    if (plVar34 == (longlong *)0x0) {
      hWnd = *(HWND *)(lVar26 + 0x1f8);
      lVar24 = 0;
    }
    else {
      LOCK();
      lVar24 = *plVar34;
      *plVar34 = *plVar34 + 1;
      UNLOCK();
      if (*plVar34 == 0 || SCARRY8(lVar24,1) != *plVar34 < 0) goto LAB_1403ab9f7;
      hWnd = *(HWND *)(lVar26 + 0x1f8);
      lVar24 = plVar34[2];
    }
    SendMessageW(hWnd,0x80,0,lVar24);
    pHVar1 = pHVar21 + 4;
    LOCK();
    bVar44 = (char)pHVar21[4].unused == '\0';
    if (bVar44) {
      *(undefined1 *)&pHVar21[4].unused = 1;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8();
    }
    plVar38 = *(longlong **)(pHVar21 + 0x68);
    if (plVar38 != (longlong *)0x0) {
      LOCK();
      *plVar38 = *plVar38 + -1;
      UNLOCK();
      if (*plVar38 == 0) {
        FUN_14038430c();
      }
    }
    *(longlong **)(pHVar21 + 0x68) = plVar34;
    LOCK();
    bVar44 = (char)pHVar21[4].unused == '\x01';
    if (bVar44) {
      *(undefined1 *)&pHVar21[4].unused = 0;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_140479001(pHVar1);
    }
    plVar34 = *(longlong **)(lVar26 + 0x38);
    if (plVar34 == (longlong *)0x0) {
      lVar24 = 0;
    }
    else {
      LOCK();
      lVar24 = *plVar34;
      *plVar34 = *plVar34 + 1;
      UNLOCK();
      if (*plVar34 == 0 || SCARRY8(lVar24,1) != *plVar34 < 0) goto LAB_1403ab9f7;
      lVar24 = plVar34[2];
    }
    SendMessageW(hWnd,0x80,1,lVar24);
    LOCK();
    bVar44 = (char)pHVar1->unused == '\0';
    if (bVar44) {
      *(undefined1 *)&pHVar1->unused = 1;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8();
    }
    plVar38 = *(longlong **)(pHVar21 + 0x6a);
    if (plVar38 != (longlong *)0x0) {
      LOCK();
      *plVar38 = *plVar38 + -1;
      UNLOCK();
      if (*plVar38 == 0) {
        FUN_14038430c();
      }
    }
    *(longlong **)(pHVar21 + 0x6a) = plVar34;
    LOCK();
    bVar44 = (char)pHVar21[4].unused == '\x01';
    if (bVar44) {
      *(undefined1 *)&pHVar21[4].unused = 0;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_140479001(pHVar1);
    }
    if (*(char *)(lVar26 + 0x1dc) != '\0') {
      FUN_140385dc7(*(undefined8 *)(lVar26 + 0x1f8),1);
    }
    uVar13 = *(undefined1 *)(lVar26 + 0x1d5);
    LOCK();
    lVar24 = *(longlong *)pHVar21;
    *(longlong *)pHVar21 = *(longlong *)pHVar21 + 1;
    UNLOCK();
    if (!(*(longlong *)pHVar21 == 0 || SCARRY8(lVar24,1) != *(longlong *)pHVar21 < 0)) {
      local_4c8 = (HRGN)CONCAT71(local_4c8._1_7_,uVar13);
      uVar28 = *(undefined8 *)(lVar26 + 0x200);
      uVar18 = *(undefined4 *)(lVar26 + 0x208);
      local_4d8 = (undefined1  [8])pHVar21;
      local_4d0 = (HRGN)hWnd;
      FUN_1403a69e9(uVar28,uVar18);
      uVar13 = *(undefined1 *)(lVar26 + 0x1d3);
      LOCK();
      lVar26 = *(longlong *)pHVar21;
      *(longlong *)pHVar21 = *(longlong *)pHVar21 + 1;
      UNLOCK();
      if (!(*(longlong *)pHVar21 == 0 || SCARRY8(lVar26,1) != *(longlong *)pHVar21 < 0)) {
        local_4c8 = (HRGN)CONCAT71(local_4c8._1_7_,uVar13);
        local_4d8 = (undefined1  [8])pHVar21;
        local_4d0 = (HRGN)hWnd;
        FUN_1403a713f(uVar28,uVar18);
        param_2.unused = 1;
        goto LAB_1403aa521;
      }
    }
    goto LAB_1403ab9f7;
  }
  pHVar19[0x32].unused = pHVar19[0x32].unused + 1;
  local_51c.unused = param_2.unused;
  local_508 = param_1;
  local_4e8 = param_3;
  local_4e0 = param_4;
  RedrawWindow(*(HWND *)(*(longlong *)(pHVar19 + 2) + 0x80),(RECT *)0x0,(HRGN)0x0,2);
  local_560 = 0;
  lVar26 = *(longlong *)(pHVar19 + 2);
  lVar24 = *(longlong *)(lVar26 + 0x70);
  uVar28 = *(undefined8 *)(lVar26 + 0x78);
  *(undefined8 *)(lVar26 + 0x70) = 0;
  if (lVar24 == 0) {
    if ((param_2.unused - 0x100U < 6) && ((0x33U >> (param_2.unused - 0x100U & 0x1f) & 1) != 0)) {
      FUN_1403af212(param_1);
      local_560 = 1;
      local_558 = 0;
      lVar24 = *(longlong *)(lVar26 + 0x70);
      uVar28 = *(undefined8 *)(lVar26 + 0x78);
      *(undefined8 *)(lVar26 + 0x70) = 0;
      if (lVar24 != 0) goto LAB_1403aa1ce;
    }
    else {
      *(undefined8 *)(lVar26 + 0x70) = 0;
    }
  }
  else {
LAB_1403aa1ce:
    *(longlong *)(lVar26 + 0x70) = lVar24;
    *(undefined8 *)(lVar26 + 0x78) = uVar28;
    local_560 = 1;
    local_558 = -1;
  }
  lVar26 = *(longlong *)(pHVar19 + 2);
  lVar24 = *(longlong *)(lVar26 + 0x70);
  uVar28 = *(undefined8 *)(lVar26 + 0x78);
  *(undefined8 *)(lVar26 + 0x70) = 0;
  if (lVar24 != 0) goto LAB_1403ab38f;
  local_528 = lVar26;
  if (7 < param_2.unused - 0x100U) {
    if (param_2.unused == 7) {
      lVar26 = 0;
      FUN_14046a0b0(local_4d8,0,0x100);
      do {
        uVar31 = (uint)lVar26;
        SVar14 = GetAsyncKeyState(uVar31);
        bVar37 = (byte)((ushort)SVar14 >> 8) & 0x80;
        local_4d8[lVar26] = bVar37;
        if (((uVar31 & 0xffff) - 0x90 < 2) || ((uVar31 & 0xffff) == 0x14)) {
          SVar14 = GetKeyState(uVar31);
          local_4d8[lVar26] = (byte)SVar14 & 1 | bVar37;
        }
        lVar26 = lVar26 + 1;
      } while (lVar26 != 0x100);
      FUN_14038651a(local_388,0,local_4d8);
    }
    else {
      if (param_2.unused != 8) goto LAB_1403aae07;
      FUN_140386adc(local_4d8);
      FUN_14038651a(local_388,1,local_4d8);
    }
    FUN_140386930(&local_540,pHVar19 + 0x26);
    goto LAB_1403ab160;
  }
  ppuVar41 = (undefined **)(pHVar19 + 6);
  switch(param_2.unused) {
  case 0x100:
    iVar16 = FUN_140386b19();
    local_560 = 1;
    local_558 = 0;
    break;
  default:
    iVar16 = FUN_140386b19(pHVar19 + 0x26);
    local_560 = 1;
    local_558 = 0;
    if (DAT_1405c9320 != 0) {
      local_4d8 = (undefined1  [8])local_388;
      local_388._0_8_ = &PTR_FUN_1405c92b8;
      FUN_14047eb60(&DAT_1405c9320,1,local_4d8,&DAT_14055cd08,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    LOCK();
    bVar44 = (char)PTR_FUN_1405c92b8 == '\0';
    if (bVar44) {
      PTR_FUN_1405c92b8._0_1_ = '\x01';
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8(&PTR_FUN_1405c92b8);
    }
    FUN_140387a34(local_4d8,param_3,param_4,1);
    LOCK();
    bVar44 = (char)PTR_FUN_1405c92b8 == '\x01';
    if (bVar44) {
      PTR_FUN_1405c92b8._0_1_ = '\0';
    }
    UNLOCK();
    if (!bVar44) {
      FUN_140479001(&PTR_FUN_1405c92b8);
    }
    BVar17 = PeekMessageW((LPMSG)local_388,param_1,0x100,0x109,0);
    uVar31 = local_370;
    if (BVar17 == 0) {
      plVar34 = (longlong *)local_4d8;
      plVar38 = &local_228;
      for (lVar26 = 0xf; lVar26 != 0; lVar26 = lVar26 + -1) {
        *plVar38 = *plVar34;
        plVar34 = plVar34 + 1;
        plVar38 = plVar38 + 1;
      }
      iVar30 = (int)local_228;
    }
    else {
      plVar34 = (longlong *)local_4d8;
      plVar38 = &local_228;
      for (lVar26 = 0xf; lVar26 != 0; lVar26 = lVar26 + -1) {
        *plVar38 = *plVar34;
        plVar34 = plVar34 + 1;
        plVar38 = plVar38 + 1;
      }
      if (DAT_1405c9320 != 0) {
        local_388._0_8_ = local_140;
        local_140[0].lpVtbl = (IErrorInfoVtbl *)&PTR_FUN_1405c92b8;
        param_1 = (HWND)CONCAT71((int7)((ulonglong)param_1 >> 8),1);
        FUN_14047eb60(&DAT_1405c9320,param_1,local_388,&DAT_14055cd08,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      LOCK();
      bVar44 = (char)PTR_FUN_1405c92b8 == '\0';
      if (bVar44) {
        PTR_FUN_1405c92b8._0_1_ = '\x01';
      }
      UNLOCK();
      if (!bVar44) {
        FUN_1404792b8(&PTR_FUN_1405c92b8);
      }
      FUN_140387feb();
      if (local_228 == 2) {
        ppuVar41 = &PTR_s____cargo_registry_src_index_crat_14055d198;
        goto LAB_1403abd24;
      }
      lVar26 = local_228;
      if (((((int)local_228 == 1) && ((char)param_1[0x26].unused != '\0')) &&
          (lVar26 = 1,
          (ushort)((ushort)(uVar31 >> 0x10) & 0xff | (ushort)((uVar31 >> 0x18 & 1) == 0) << 0xd) ==
          0x38)) && (local_220 == 6)) {
        FUN_140387f9b();
        local_228 = 2;
        lVar26 = 2;
      }
      iVar30 = (int)lVar26;
      LOCK();
      bVar44 = (char)PTR_FUN_1405c92b8 == '\x01';
      if (bVar44) {
        PTR_FUN_1405c92b8._0_1_ = '\0';
      }
      UNLOCK();
      if (!bVar44) {
        FUN_140479001(&PTR_FUN_1405c92b8);
      }
    }
    if (iVar30 == 2) {
      iStack_538 = iVar16;
LAB_1403aaeaf:
      local_540 = (IErrorInfo *)0x8000000000000001;
      goto LAB_1403ab160;
    }
    if (DAT_1405c9320 != 0) {
      local_388._0_8_ = local_140;
      local_140[0].lpVtbl = (IErrorInfoVtbl *)&PTR_FUN_1405c92b8;
      FUN_14047eb60(&DAT_1405c9320,1,local_388,&DAT_14055cd08,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    LOCK();
    bVar44 = (char)PTR_FUN_1405c92b8 == '\0';
    if (bVar44) {
      PTR_FUN_1405c92b8._0_1_ = '\x01';
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8(&PTR_FUN_1405c92b8);
    }
    FUN_140386b8c(local_388,&local_228,&DAT_1405c92f0);
    goto LAB_1403aaf13;
  case 0x102:
  case 0x106:
    LOCK();
    bVar44 = (char)((HRGN)ppuVar41)->unused == '\0';
    if (bVar44) {
      *(undefined1 *)&((HRGN)ppuVar41)->unused = 1;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8();
    }
    if (pHVar19[8].unused == 2) {
      pIVar33 = (IErrorInfo *)&DAT_8000000000000000;
      if (4 < DAT_1405cbcb8) {
        local_4a8 = (longlong *)&DAT_00000005;
        local_4a0 = "tao::platform_impl::platform::keyboard";
        local_498 = 0x26;
        local_488 = 
        "Received a CHAR message but no `event_info` was available. The message is probably IME, returning."
        ;
        local_480 = 0xc5;
        local_4d8 = (undefined1  [8])0x0;
        local_4d0 = (HRGN)0x14055d0d8;
        local_4c8 = (HRGN)&DAT_00000026;
        local_4c0 = (HWND *)0x0;
        local_4b8 = (HWND)0x14055cfd2;
        local_4b0 = (ulonglong *)0x67;
        local_490 = 0xbf00000001;
        puVar9 = &DAT_1404df888;
        if (DAT_1405c9908 == 2) {
          puVar9 = PTR_DAT_1405c9070;
        }
        (**(code **)(puVar9 + 0x20))();
      }
LAB_1403ab14d:
      local_540 = pIVar33;
    }
    else {
      iVar16 = FUN_140386b19(pHVar19 + 0x26);
      local_560 = 1;
      local_558 = 0;
      if ((param_3 & 0xfffffffffffff800) == 0xd800) {
        if ((int)*(undefined8 *)(pHVar19 + 8) != 2) {
          lVar26 = *(longlong *)(pHVar19 + 0x14);
          if (lVar26 == *(longlong *)(pHVar19 + 0x10)) {
            FUN_14047e6a0();
          }
          *(short *)(*(longlong *)(pHVar19 + 0x12) + lVar26 * 2) = (short)param_3;
          *(longlong *)(pHVar19 + 0x14) = lVar26 + 1;
        }
      }
      else {
        if ((int)*(undefined8 *)(pHVar19 + 8) == 2) {
          if (1 < DAT_1405cbcb8) {
            local_4d8 = (undefined1  [8])0x14055d0d8;
            local_4d0 = (HRGN)&DAT_00000026;
            local_4c8 = (HRGN)0x14055d0d8;
            local_4c0 = (HWND *)&DAT_00000026;
            local_4b8 = (HWND)&PTR_s____cargo_registry_src_index_crat_14055d0c0;
            FUN_1402ad541("The event_info was None when it was expected to be some",0x6f);
          }
          pIVar33 = (IErrorInfo *)0x8000000000000001;
          iStack_538 = iVar16;
          goto LAB_1403ab14d;
        }
        uVar25 = *(ulonglong *)(pHVar19 + 0x14);
        FUN_1403845af(pHVar19 + 0x10,2);
        if (0xffef07ff < ((uint)param_3 ^ 0xd800) - 0x110000) {
          uVar47 = *(ulonglong *)(pHVar19 + 0x14);
          if (uVar47 < uVar25) {
            FUN_14046c060(uVar25,uVar47,uVar47,&PTR_s____cargo_registry_src_index_crat_14055d100);
                    /* WARNING: Does not return */
            pcVar8 = (code *)invalidInstructionException();
            (*pcVar8)();
          }
          lVar26 = FUN_140389383(param_3,uVar25 * 2 + *(longlong *)(pHVar19 + 0x12),uVar47 - uVar25)
          ;
          uVar25 = lVar26 + uVar25;
          if (uVar25 < *(ulonglong *)(pHVar19 + 0x14) || uVar25 == *(ulonglong *)(pHVar19 + 0x14)) {
            *(ulonglong *)(pHVar19 + 0x14) = uVar25;
          }
          else {
            FUN_1403845af();
          }
        }
      }
      LOCK();
      bVar44 = (char)((HRGN)ppuVar41)->unused == '\x01';
      if (bVar44) {
        *(undefined1 *)&((HRGN)ppuVar41)->unused = 0;
      }
      UNLOCK();
      if (!bVar44) {
        FUN_140479001(ppuVar41);
      }
      BVar17 = PeekMessageW((LPMSG)local_4d8,param_1,0x100,0x109,0);
      if ((BVar17 != 0) && (((UINT)local_4d0 - 0x102 & 0xfffffffb) == 0)) {
        iStack_538 = iVar16;
        goto LAB_1403aaeaf;
      }
      LOCK();
      bVar44 = (char)((HRGN)ppuVar41)->unused == '\0';
      if (bVar44) {
        *(undefined1 *)&((HRGN)ppuVar41)->unused = 1;
      }
      UNLOCK();
      if (!bVar44) {
        FUN_1404792b8();
      }
      pIVar33 = *(IErrorInfo **)(pHVar19 + 8);
      *(undefined8 *)(pHVar19 + 8) = 2;
      if (pIVar33 == (IErrorInfo *)0x2) {
        if (1 < DAT_1405cbcb8) {
          local_4d8 = (undefined1  [8])0x14055d0d8;
          local_4d0 = (HRGN)&DAT_00000026;
          local_4c8 = (HRGN)0x14055d0d8;
          local_4c0 = (HWND *)&DAT_00000026;
          local_4b8 = (HWND)&PTR_s____cargo_registry_src_index_crat_14055d118;
          FUN_1402ad541("The event_info was None when it was expected to be some",0x6f);
        }
        local_540 = (IErrorInfo *)0x8000000000000001;
        iStack_538 = iVar16;
        goto LAB_1403ab152;
      }
      local_3b8 = *(IErrorInfo **)(pHVar19 + 10);
      uStack_3b0 = *(HWND *)(pHVar19 + 0xc);
      local_3a8 = pHVar19[0xe].unused;
      iStack_3a4 = pHVar19[0xf].unused;
      DStack_3a0 = pHVar19[0x10].unused;
      iStack_39c = pHVar19[0x11].unused;
      uVar28 = *(undefined8 *)(pHVar19 + 0x12);
      local_548 = *(LPDROPTARGET *)(pHVar19 + 0x14);
      local_4f0 = *(longlong *)(pHVar19 + 0x16);
      local_4f8 = *(undefined8 *)(pHVar19 + 0x18);
      local_3c8 = *(ulonglong *)(pHVar19 + 0x20);
      local_3d8.lpVtbl = *(IErrorInfoVtbl **)(pHVar19 + 0x1c);
      iStack_3d0 = pHVar19[0x1e].unused;
      iStack_3cc = pHVar19[0x1f].unused;
      local_518 = *(ulonglong *)(pHVar19 + 0x22);
      uVar4 = (ushort)pHVar19[0x24].unused;
      uVar5 = *(undefined2 *)((longlong)&pHVar19[0x24].unused + 2);
      local_4fc = pHVar19[0x25].unused;
      local_510 = pIVar33;
      if (DAT_1405c9320 != 0) {
        local_4d8 = (undefined1  [8])local_388;
        local_388._0_8_ = &PTR_FUN_1405c92b8;
        param_1 = (HWND)CONCAT71((int7)((ulonglong)param_1 >> 8),1);
        FUN_14047eb60(&DAT_1405c9320,param_1,local_4d8,&DAT_14055cd08,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      local_550 = (undefined8 *)CONCAT44(local_550._4_4_,iVar16);
      LOCK();
      bVar44 = (char)PTR_FUN_1405c92b8 == '\0';
      if (bVar44) {
        PTR_FUN_1405c92b8._0_1_ = '\x01';
      }
      UNLOCK();
      if (!bVar44) {
        FUN_1404792b8(&PTR_FUN_1405c92b8);
      }
      FUN_140386adc(local_4d8);
      bVar42 = local_434 | local_4c8._2_1_;
      bVar37 = (byte)(local_436 | local_4c8._1_1_ | local_435) >> 6 & 2;
      FUN_140387feb(&DAT_1405c92c0);
      uVar25 = local_518;
      if ((char)param_1[0x26].unused == '\0') {
        if (bVar37 == 0) goto LAB_1403ab7a9;
code_r0x0001403ab845:
        uVar45 = (ulonglong)uVar4;
        uVar46 = uVar5;
        uVar47 = local_518;
        FUN_140389477(local_388);
        local_348 = (IErrorInfo *)FUN_140389807(local_388);
        if (local_4f0 != -1) {
          FUN_1400011d8(local_4f0,local_4f8,2,2,uVar45,uVar46,uVar47);
        }
        local_350 = (IErrorInfo *)0xffffffffffffffff;
        local_340 = param_1;
        uVar18 = local_550._0_4_;
      }
      else {
        if ((byte)(((bVar42 | local_433) >> 5 & 4) + bVar37) == '\x02') goto code_r0x0001403ab845;
LAB_1403ab7a9:
        FUN_1403893e6(local_388,uVar28,local_548);
        uVar25 = local_518;
        uVar18 = local_550._0_4_;
        if (local_4f0 != -1) {
          FUN_1400011d8(local_4f0,local_4f8,2,2);
        }
        local_350 = (IErrorInfo *)local_388._0_8_;
        local_340 = local_378;
        local_348 = (IErrorInfo *)local_388._8_8_;
      }
      local_388._0_8_ = local_510;
      local_388._8_8_ = local_3b8;
      local_378 = uStack_3b0;
      local_370 = local_3a8;
      iStack_36c = iStack_3a4;
      DStack_368 = DStack_3a0;
      iStack_364 = iStack_39c;
      local_358 = local_548;
      local_338 = local_3d8.lpVtbl._0_4_;
      uStack_334 = local_3d8.lpVtbl._4_4_;
      iStack_330 = iStack_3d0;
      iStack_32c = iStack_3cc;
      local_328 = local_3c8;
      local_314 = local_4fc;
      local_360 = uVar28;
      local_320 = uVar25;
      local_318 = uVar4;
      local_316 = uVar5;
      FUN_140386b8c(local_140,local_388,&DAT_1405c92f0);
      local_e0 = 0;
      FUN_140387952(&local_540,pHVar19 + 0x26,uVar18,local_140);
      LOCK();
      bVar44 = (char)PTR_FUN_1405c92b8 == '\x01';
      if (bVar44) {
        PTR_FUN_1405c92b8._0_1_ = '\0';
      }
      UNLOCK();
      if (!bVar44) {
        FUN_140479001();
      }
    }
LAB_1403ab152:
    LOCK();
    bVar44 = (char)((HRGN)ppuVar41)->unused == '\x01';
    if (bVar44) {
      *(undefined1 *)&((HRGN)ppuVar41)->unused = 0;
    }
    UNLOCK();
    if (bVar44) goto LAB_1403ab160;
    goto LAB_1403abbcf;
  case 0x103:
  case 0x107:
    iVar16 = FUN_140386b19(pHVar19 + 0x26);
    local_560 = 1;
    local_558 = 0;
    LOCK();
    bVar44 = (char)pHVar19[6].unused == '\0';
    if (bVar44) {
      *(undefined1 *)&pHVar19[6].unused = 1;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8(ppuVar41);
    }
    pHVar21 = *(HWND__ **)(pHVar19 + 8);
    *(undefined8 *)(pHVar19 + 8) = 2;
    if (pHVar21 == (HWND__ *)0x2) {
      ppuVar41 = &PTR_s____cargo_registry_src_index_crat_14055d070;
      goto LAB_1403abd24;
    }
    pHVar32 = pHVar19 + 10;
    puVar22 = &local_4d0;
    for (lVar26 = 0xe; lVar26 != 0; lVar26 = lVar26 + -1) {
      *puVar22 = *(undefined8 *)pHVar32;
      pHVar32 = pHVar32 + 2;
      puVar22 = puVar22 + 1;
    }
    LOCK();
    bVar44 = (char)pHVar19[6].unused == '\x01';
    if (bVar44) {
      *(undefined1 *)&pHVar19[6].unused = 0;
    }
    UNLOCK();
    local_4d8 = (undefined1  [8])pHVar21;
    if (!bVar44) {
      FUN_140479001(ppuVar41);
    }
    if (DAT_1405c9320 != 0) {
      local_388._0_8_ = local_140;
      local_140[0].lpVtbl = (IErrorInfoVtbl *)&PTR_FUN_1405c92b8;
      FUN_14047eb60(&DAT_1405c9320,1,local_388,&DAT_14055cd08,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    LOCK();
    bVar44 = (char)PTR_FUN_1405c92b8 == '\0';
    if (bVar44) {
      PTR_FUN_1405c92b8._0_1_ = '\x01';
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8(&PTR_FUN_1405c92b8);
    }
    FUN_140386b8c(local_388,local_4d8,&DAT_1405c92f0);
LAB_1403aaf13:
    local_328 = local_328 & 0xffffffffffffff00;
    FUN_140387952(&local_540,pHVar19 + 0x26,iVar16,local_388);
    LOCK();
    bVar44 = (char)PTR_FUN_1405c92b8 == '\x01';
    if (bVar44) {
      PTR_FUN_1405c92b8._0_1_ = '\0';
    }
    UNLOCK();
    goto joined_r0x0001403aaf26;
  case 0x104:
    if (param_3 == 0x73) {
LAB_1403aae07:
      local_540 = (IErrorInfo *)&DAT_8000000000000000;
      goto LAB_1403ab160;
    }
    iVar16 = FUN_140386b19();
    local_560 = 0;
  }
  local_568 = pHVar19 + 0x26;
  BVar17 = PeekMessageW((LPMSG)local_4d8,param_1,0x100,0x109,0);
  ppHVar12 = local_4c0;
  UVar11 = (UINT)local_4d0;
  if (DAT_1405c9320 != 0) {
    local_4d8 = (undefined1  [8])local_388;
    local_388._0_8_ = &PTR_FUN_1405c92b8;
    FUN_14047eb60(&DAT_1405c9320,1,local_4d8,&DAT_14055cd08,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  LOCK();
  bVar44 = (char)PTR_FUN_1405c92b8 == '\0';
  if (bVar44) {
    PTR_FUN_1405c92b8._0_1_ = '\x01';
  }
  UNLOCK();
  if (!bVar44) {
    FUN_1404792b8(&PTR_FUN_1405c92b8);
  }
  FUN_140387a34(&local_2a0,param_3,param_4,0);
  pHVar32 = pHVar19 + 6;
  LOCK();
  bVar44 = (char)pHVar32->unused == '\0';
  if (bVar44) {
    *(undefined1 *)&pHVar32->unused = 1;
  }
  UNLOCK();
  if (!bVar44) {
    FUN_1404792b8(pHVar32);
  }
  FUN_140387f9b();
  *(undefined8 *)(pHVar19 + 8) = 2;
  if (BVar17 == 0) {
    if (local_2a0 == 2) goto LAB_1403ab555;
LAB_1403ab079:
    FUN_140386b8c(local_4d8,&local_2a0,&DAT_1405c92f0);
    local_478 = 0;
    FUN_140387952(&local_540,local_568,iVar16,local_4d8);
    LOCK();
    bVar44 = (char)pHVar32->unused == '\x01';
    if (bVar44) {
      *(undefined1 *)&pHVar32->unused = 0;
    }
    UNLOCK();
  }
  else {
    if ((UVar11 - 0x100 < 6) && ((0x33U >> (UVar11 - 0x100 & 0x1f) & 1) != 0)) {
      FUN_140387feb(&DAT_1405c92c0);
      if (CONCAT44(uStack_29c,local_2a0) == 2) {
        ppuVar41 = &PTR_s____cargo_registry_src_index_crat_14055d058;
LAB_1403abd24:
        FUN_14046c1e0(ppuVar41);
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      if (((local_2a0 != 1) || (*(char *)(param_3 + 0x98) == '\0')) ||
         (((ushort)((ushort)((ulonglong)ppHVar12 >> 0x10) & 0xff |
                   (ushort)(((uint)ppHVar12 >> 0x18 & 1) == 0) << 0xd) != 0x38 || (local_298 != 6)))
         ) goto LAB_1403ab079;
      FUN_140387f9b();
    }
    else {
      piVar36 = &local_2a0;
      puVar22 = (undefined8 *)local_4d8;
      for (lVar26 = 0xf; lVar26 != 0; lVar26 = lVar26 + -1) {
        *puVar22 = *(undefined8 *)piVar36;
        piVar36 = piVar36 + 2;
        puVar22 = puVar22 + 1;
      }
      FUN_140387f9b(pHVar19 + 8);
      puVar22 = (undefined8 *)local_4d8;
      pHVar40 = pHVar19 + 8;
      for (lVar26 = 0xf; lVar26 != 0; lVar26 = lVar26 + -1) {
        *(undefined8 *)pHVar40 = *puVar22;
        puVar22 = puVar22 + 1;
        pHVar40 = pHVar40 + 2;
      }
    }
LAB_1403ab555:
    local_540 = (IErrorInfo *)0x8000000000000001;
    LOCK();
    bVar44 = (char)pHVar32->unused == '\x01';
    if (bVar44) {
      *(undefined1 *)&pHVar32->unused = 0;
    }
    UNLOCK();
    iStack_538 = iVar16;
  }
  if (!bVar44) {
    FUN_140479001();
  }
  LOCK();
  bVar44 = (char)PTR_FUN_1405c92b8 == '\x01';
  if (bVar44) {
    PTR_FUN_1405c92b8._0_1_ = '\0';
  }
  UNLOCK();
joined_r0x0001403aaf26:
  if (!bVar44) {
    ppuVar41 = &PTR_FUN_1405c92b8;
LAB_1403abbcf:
    FUN_140479001(ppuVar41);
  }
LAB_1403ab160:
  iVar16 = iStack_538;
  uVar25 = 2;
  if ((longlong)local_540 < 0) {
    uVar25 = (ulonglong)local_540 ^ 0x8000000000000000;
  }
  if (uVar25 == 0) {
    local_388._0_8_ = (IErrorInfo *)0x0;
    local_388._8_8_ = &DAT_00000008;
    local_378 = (HWND)0x0;
  }
  else if (uVar25 == 1) {
    pHVar32 = pHVar19 + 0x26;
    local_140[0].lpVtbl._0_4_ = iStack_538;
    LOCK();
    bVar44 = (char)pHVar19[0x26].unused == '\0';
    if (bVar44) {
      *(undefined1 *)&pHVar19[0x26].unused = 1;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_1404792b8(pHVar32);
    }
    pHVar40 = pHVar19 + 0x28;
    if ((*(longlong *)(pHVar19 + 0x2c) == 0) ||
       (*(int *)(*(longlong *)(pHVar19 + 0x2a) + 0x68) != iVar16)) {
      FUN_140384540(pHVar40,local_140);
      local_388._0_8_ = (IErrorInfo *)0x0;
      local_388._8_8_ = &DAT_00000008;
      local_378 = (HWND)0x0;
    }
    else {
      FUN_140384540(pHVar40,local_140);
      local_4d8 = *(undefined1 (*) [8])(pHVar19 + 0x2a);
      local_4c0 = *(HWND **)(pHVar19 + 0x2c);
      *(undefined8 *)(pHVar19 + 0x2c) = 0;
      local_4d0 = (HRGN)((longlong)local_4d8 + (longlong)local_4c0 * 0x1c * 4);
      local_4b8 = (HWND__ *)0x0;
      local_4c8 = pHVar40;
      FUN_14038986f();
    }
    LOCK();
    bVar44 = (char)pHVar32->unused == '\x01';
    if (bVar44) {
      *(undefined1 *)&pHVar32->unused = 0;
    }
    UNLOCK();
    if (!bVar44) {
      FUN_140479001(pHVar32);
    }
  }
  else {
    local_378 = local_530;
    local_388._8_8_ = CONCAT44(uStack_534,iStack_538);
    local_388._0_8_ = local_540;
  }
  uVar7 = local_388._8_8_;
  uVar28 = local_388._0_8_;
  if (local_378 != (HWND)0x0) {
    pIVar29 = (IErrorInfo *)(local_388._8_8_ + (longlong)local_378 * 0xd * 8);
    pIVar33 = (IErrorInfo *)local_388._8_8_;
    do {
      iVar16 = *(int *)&pIVar33->lpVtbl;
      if (iVar16 == -1) break;
      uVar13 = *(undefined1 *)&pIVar33[0xc].lpVtbl;
      puVar39 = (undefined4 *)((longlong)&local_4d0 + 4);
      pIVar35 = pIVar33;
      for (lVar26 = 0x17; pIVar35 = (IErrorInfo *)((longlong)&pIVar35->lpVtbl + 4), lVar26 != 0;
          lVar26 = lVar26 + -1) {
        *puVar39 = *(undefined4 *)&pIVar35->lpVtbl;
        puVar39 = puVar39 + 1;
      }
      local_460 = local_508;
      local_4d0 = (HRGN)CONCAT44(local_4d0._4_4_,iVar16);
      local_470 = 0;
      local_4d8[0] = 0x28;
      local_468 = uVar13;
      FUN_1403aee38(*(longlong *)(pHVar19 + 2) + 0x10,local_4d8);
      pIVar33 = pIVar33 + 0xd;
    } while (pIVar33 != pIVar29);
  }
  FUN_1400011d8(uVar28,uVar7,8,0x68);
  lVar24 = *(longlong *)(local_528 + 0x70);
  uVar28 = *(undefined8 *)(local_528 + 0x78);
  *(undefined8 *)(local_528 + 0x70) = 0;
  lVar26 = local_528;
  if (lVar24 != 0) {
LAB_1403ab38f:
    *(longlong *)(lVar26 + 0x70) = lVar24;
    *(undefined8 *)(lVar26 + 0x78) = uVar28;
    local_560 = 1;
    local_558 = -1;
  }
  lVar26 = *(longlong *)(pHVar19 + 2);
  lVar24 = *(longlong *)(lVar26 + 0x70);
  uVar28 = *(undefined8 *)(lVar26 + 0x78);
  *(undefined8 *)(lVar26 + 0x70) = 0;
  if (lVar24 == 0) {
    local_4d8 = (undefined1  [8])&local_51c;
    local_4c8 = (HRGN)&local_560;
    local_4c0 = &local_508;
    local_4b8 = (HWND)&local_4e0;
    local_4b0 = &local_4e8;
    local_4d0 = pHVar19;
    FUN_1403ac04d();
    lVar24 = *(longlong *)(lVar26 + 0x70);
    uVar28 = *(undefined8 *)(lVar26 + 0x78);
    *(undefined8 *)(lVar26 + 0x70) = 0;
    if (lVar24 == 0) {
      if (local_560._0_4_ == 1) {
        LVar20 = local_558;
      }
      else {
        LVar20 = DefWindowProcW(local_508,local_51c.unused,local_4e8,(LPARAM)local_4e0);
      }
      goto LAB_1403ab42f;
    }
  }
  *(longlong *)(lVar26 + 0x70) = lVar24;
  *(undefined8 *)(lVar26 + 0x78) = uVar28;
  LVar20 = -1;
LAB_1403ab42f:
  pHVar32 = pHVar19 + 0x32;
  pHVar32->unused = pHVar32->unused + -1;
  if ((pHVar32->unused == 0) && ((char)pHVar19[0x33].unused != '\0')) {
    FUN_1403abdad(pHVar19);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,pHVar19);
  }
  return LVar20;
}


