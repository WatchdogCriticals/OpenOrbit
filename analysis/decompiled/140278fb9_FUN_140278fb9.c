// FUN_140278fb9 @ 140278fb9 size=2265

undefined8 FUN_140278fb9(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  code *pcVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char cVar8;
  uint uVar9;
  DWORD DVar10;
  LPCWSTR lpClassName;
  ulonglong uVar11;
  HWND hWnd;
  longlong *plVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  WCHAR WVar17;
  uint uVar18;
  byte *pbVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong *puVar22;
  undefined8 local_2a0;
  undefined1 local_298;
  longlong local_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  longlong *local_258;
  longlong lStack_250;
  undefined **ppuStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  WNDCLASSW local_1c0 [2];
  longlong *local_128;
  longlong *local_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  longlong local_110;
  undefined1 local_108 [200];
  
  local_290 = param_2;
  local_110 = param_2;
  FUN_140469a10(local_108,param_3,0xb0);
  lpClassName = (LPCWSTR)FUN_140361f10(0,0xc);
  if (lpClassName == (LPCWSTR)0x0) {
    FUN_14046a627(2,0xc);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  *lpClassName = L'g';
  local_1c0[0].style = 6;
  local_1c0[0]._4_2_ = 0;
  local_1c0[0]._6_2_ = 0;
  local_1c0[0].lpfnWndProc._0_1_ = (char)lpClassName;
  local_1c0[0].lpfnWndProc._1_1_ = (undefined1)((ulonglong)lpClassName >> 8);
  local_1c0[0].lpfnWndProc._2_1_ = (undefined1)((ulonglong)lpClassName >> 0x10);
  local_1c0[0].lpfnWndProc._3_1_ = (undefined1)((ulonglong)lpClassName >> 0x18);
  local_1c0[0].lpfnWndProc._4_2_ = SUB82((ulonglong)lpClassName >> 0x20,0);
  local_1c0[0].lpfnWndProc._6_2_ = SUB82((ulonglong)lpClassName >> 0x30,0);
  local_1c0[0].cbClsExtra._0_1_ = 1;
  local_1c0[0].cbClsExtra._1_1_ = 0;
  local_1c0[0].cbClsExtra._2_1_ = 0;
  local_1c0[0].cbClsExtra._3_1_ = 0;
  local_1c0[0].cbWndExtra._0_2_ = 0;
  local_1c0[0].cbWndExtra._2_2_ = 0;
  pbVar19 = &DAT_1404bf549;
  lVar13 = 1;
  lVar21 = 1;
  uVar9 = 0;
  do {
    WVar17 = (WCHAR)uVar9;
    if (pbVar19 == (byte *)0x0) {
LAB_140279082:
      if ((short)lVar13 == 0) break;
      pbVar19 = (byte *)0x0;
      lVar13 = 0;
      if (lVar21 == CONCAT26(local_1c0[0]._6_2_,CONCAT24(local_1c0[0]._4_2_,local_1c0[0].style))) {
        lVar20 = 1;
        WVar17 = L'\0';
        goto LAB_14027914c;
      }
      WVar17 = L'\0';
    }
    else {
      if (WVar17 != L'\0') goto LAB_14027905b;
      if (pbVar19 == &DAT_1404bf559) goto LAB_140279082;
      bVar2 = *pbVar19;
      WVar17 = (WCHAR)bVar2;
      if ((char)bVar2 < '\0') {
        uVar9 = bVar2 & 0x1f;
        pbVar1 = pbVar19 + 1;
        if (bVar2 < 0xe0) {
          pbVar19 = pbVar19 + 2;
          WVar17 = (ushort)(uVar9 << 6) | (ushort)(*pbVar1 & 0x3f);
          goto LAB_14027905b;
        }
        uVar18 = pbVar19[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          pbVar19 = pbVar19 + 3;
          uVar18 = uVar18 | uVar9 << 0xc;
        }
        else {
          pbVar1 = pbVar19 + 3;
          pbVar19 = pbVar19 + 4;
          uVar18 = *pbVar1 & 0x3f | uVar18 << 6 | (bVar2 & 7) << 0x12;
        }
        WVar17 = (WCHAR)uVar18;
        if (uVar18 < 0x10000) goto LAB_14027905b;
        WVar17 = (short)(uVar18 >> 10) + 0x3fc0U | 0xd800;
        uVar9 = uVar18 & 0x3ff | 0xdc00;
      }
      else {
        pbVar19 = pbVar19 + 1;
LAB_14027905b:
        uVar9 = 0;
      }
      if (lVar21 == CONCAT26(local_1c0[0]._6_2_,CONCAT24(local_1c0[0]._4_2_,local_1c0[0].style))) {
        uVar11 = (longlong)&UNK_1404bf55c + -(longlong)pbVar19;
        if (0xfffffffffffffffc < (ulonglong)((longlong)&DAT_1404bf559 + -(longlong)pbVar19)) {
          uVar11 = 0xffffffffffffffff;
        }
        lVar20 = (lVar13 - (ulonglong)((short)uVar9 == 0)) + (uVar11 >> 2) + 2;
LAB_14027914c:
        FUN_14047ca14(local_1c0,lVar21,lVar20,2,2);
        lpClassName = (LPCWSTR)CONCAT26(local_1c0[0].lpfnWndProc._6_2_,
                                        CONCAT24(local_1c0[0].lpfnWndProc._4_2_,
                                                 CONCAT13(local_1c0[0].lpfnWndProc._3_1_,
                                                          CONCAT12(local_1c0[0].lpfnWndProc._2_1_,
                                                                   CONCAT11(local_1c0[0].lpfnWndProc
                                                                            ._1_1_,(char)local_1c0[0
                                                  ].lpfnWndProc)))));
      }
    }
    lpClassName[lVar21] = WVar17;
    lVar21 = lVar21 + 1;
    local_1c0[0].cbClsExtra._0_1_ = (char)lVar21;
    local_1c0[0].cbClsExtra._1_1_ = (undefined1)((ulonglong)lVar21 >> 8);
    local_1c0[0].cbClsExtra._2_1_ = (undefined1)((ulonglong)lVar21 >> 0x10);
    local_1c0[0].cbClsExtra._3_1_ = (undefined1)((ulonglong)lVar21 >> 0x18);
    local_1c0[0].cbWndExtra._0_2_ = (undefined2)((ulonglong)lVar21 >> 0x20);
    local_1c0[0].cbWndExtra._2_2_ = (undefined2)((ulonglong)lVar21 >> 0x30);
  } while( true );
  uVar16 = CONCAT26(local_1c0[0]._6_2_,CONCAT24(local_1c0[0]._4_2_,local_1c0[0].style));
  local_1c0[0].style = 0;
  local_1c0[0].lpfnWndProc._0_1_ = 0xce;
  local_1c0[0].lpfnWndProc._1_1_ = 0x6a;
  local_1c0[0].lpfnWndProc._2_1_ = 2;
  local_1c0[0].lpfnWndProc._3_1_ = 0x40;
  local_1c0[0].lpfnWndProc._4_2_ = 1;
  local_1c0[0].lpfnWndProc._6_2_ = 0;
  local_1c0[0].cbClsExtra._0_1_ = '\0';
  local_1c0[0].cbClsExtra._1_1_ = 0;
  local_1c0[0].cbClsExtra._2_1_ = 0;
  local_1c0[0].cbClsExtra._3_1_ = 0;
  local_1c0[0].cbWndExtra._0_2_ = 0;
  local_1c0[0].cbWndExtra._2_2_ = 0;
  local_1c0[0].hInstance._0_2_ = 0;
  local_1c0[0].hInstance._2_2_ = 0x4000;
  local_1c0[0].hInstance._4_2_ = 1;
  local_1c0[0].hInstance._6_2_ = 0;
  local_1c0[0].hIcon._0_2_ = 0;
  local_1c0[0].hIcon._2_2_ = 0;
  local_1c0[0].hIcon._4_2_ = 0;
  local_1c0[0].hIcon._6_2_ = 0;
  local_1c0[0].hCursor._0_2_ = 0;
  local_1c0[0].hCursor._2_2_ = 0;
  local_1c0[0].hCursor._4_2_ = 0;
  local_1c0[0].hCursor._6_2_ = 0;
  local_1c0[0].hbrBackground._0_2_ = 0;
  local_1c0[0].hbrBackground._2_4_ = 0;
  local_1c0[0].hbrBackground._6_2_ = 0;
  local_1c0[0].lpszMenuName = (LPCWSTR)0x0;
  local_1c0[0].lpszClassName = lpClassName;
  RegisterClassW(local_1c0);
  hWnd = CreateWindowExW(0x80800a0,lpClassName,(LPCWSTR)0x0,0,-0x80000000,0,-0x80000000,0,(HWND)0x0,
                         (HMENU)0x0,(HINSTANCE)&IMAGE_DOS_HEADER_140000000,(LPVOID)0x0);
  if (hWnd == (HWND)0x0) {
    DVar10 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404bf530) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404bf530;
    }
    FUN_1400011d8(uVar16,lpClassName,2,2);
    local_1c0[0].style = 0;
    local_1c0[0].lpfnWndProc._0_1_ = 2;
    local_1c0[0].lpfnWndProc._1_1_ = 0;
    local_1c0[0].lpfnWndProc._2_1_ = 0;
    local_1c0[0].lpfnWndProc._3_1_ = 0;
    local_1c0[0].lpfnWndProc._4_2_ = SUB42(DVar10,0);
    local_1c0[0].lpfnWndProc._6_2_ = SUB42(DVar10 >> 0x10,0);
    uVar16 = FUN_140279892();
    FUN_14008415a(local_108);
    FUN_1400011d8(*param_1,param_1[1],4,0xc);
LAB_140279792:
    lVar21 = param_1[3];
    if (lVar21 != 0) {
      puVar15 = (undefined8 *)param_1[4];
      if ((code *)*puVar15 != (code *)0x0) {
        (*(code *)*puVar15)(lVar21);
      }
      if (puVar15[1] != 0) {
        FUN_140006e1f(lVar21,puVar15[2]);
      }
    }
  }
  else {
    FUN_1400011d8(uVar16,lpClassName,2,2);
    local_268 = FUN_1400490af();
    local_278 = 0;
    uStack_270 = 0;
    local_288 = 0x40576b30;
    uStack_284 = 1;
    uStack_280 = 0;
    uStack_27c = 0;
    uVar3 = *param_1;
    puVar4 = (ulonglong *)param_1[1];
    lVar21 = param_1[2];
    uStack_260 = lpClassName;
    if (lVar21 != 0) {
      puVar22 = puVar4;
      do {
        cVar8 = (char)puVar22[1];
        if (cVar8 == -1) break;
        uVar11 = *puVar22;
        local_2a0 = CONCAT62(CONCAT51(local_2a0._3_5_,*(undefined1 *)((longlong)puVar22 + 0xb)),
                             *(undefined2 *)((longlong)puVar22 + 9));
        local_1c0[0].style = (UINT)uVar11;
        local_1c0[0]._4_2_ = SUB82(uVar11 >> 0x20,0);
        uVar6 = local_1c0[0]._4_2_;
        local_1c0[0]._6_2_ = SUB82(uVar11 >> 0x30,0);
        uVar7 = local_1c0[0]._6_2_;
        local_1c0[0].lpfnWndProc._3_1_ = *(undefined1 *)((longlong)puVar22 + 0xb);
        local_1c0[0].lpfnWndProc._1_1_ = (undefined1)*(undefined2 *)((longlong)puVar22 + 9);
        local_1c0[0].lpfnWndProc._2_1_ =
             (undefined1)((ushort)*(undefined2 *)((longlong)puVar22 + 9) >> 8);
        local_1c0[0].lpfnWndProc._0_1_ = cVar8;
        FUN_140026e44(&local_258,hWnd,local_1c0);
        if ((UINT)local_258 != 0xffffffff) {
          local_1c0[0].cbWndExtra._0_2_ = (undefined2)((ulonglong)ppuStack_248 >> 0x20);
          local_1c0[0].cbWndExtra._2_2_ = (undefined2)((ulonglong)ppuStack_248 >> 0x30);
          local_1c0[0].hInstance._0_2_ = (undefined2)uStack_240;
          local_1c0[0].hInstance._2_2_ = (undefined2)((uint)uStack_240 >> 0x10);
          local_1c0[0].hInstance._4_2_ = (undefined2)uStack_23c;
          local_1c0[0].hInstance._6_2_ = (undefined2)((uint)uStack_23c >> 0x10);
          local_1c0[0]._4_2_ = SUB82((ulonglong)local_258 >> 0x20,0);
          local_1c0[0]._6_2_ = SUB82((ulonglong)local_258 >> 0x30,0);
          local_1c0[0].lpfnWndProc._0_1_ = (char)lStack_250;
          local_1c0[0].lpfnWndProc._1_1_ = (undefined1)((ulonglong)lStack_250 >> 8);
          local_1c0[0].lpfnWndProc._2_1_ = (undefined1)((ulonglong)lStack_250 >> 0x10);
          local_1c0[0].lpfnWndProc._3_1_ = (undefined1)((ulonglong)lStack_250 >> 0x18);
          local_1c0[0].lpfnWndProc._4_2_ = SUB82((ulonglong)lStack_250 >> 0x20,0);
          local_1c0[0].lpfnWndProc._6_2_ = SUB82((ulonglong)lStack_250 >> 0x30,0);
          local_1c0[0].cbClsExtra._0_1_ = (char)ppuStack_248;
          local_1c0[0].cbClsExtra._1_1_ = (undefined1)((ulonglong)ppuStack_248 >> 8);
          local_1c0[0].cbClsExtra._2_1_ = (undefined1)((ulonglong)ppuStack_248 >> 0x10);
          local_1c0[0].cbClsExtra._3_1_ = (undefined1)((ulonglong)ppuStack_248 >> 0x18);
          local_1c0[0].style = (UINT)local_258;
          uVar16 = FUN_140279892();
          FUN_1400011d8(uVar3,puVar4,4,0xc);
          FUN_140081623(&local_288);
          DestroyWindow(hWnd);
          FUN_14008415a(local_108);
          goto LAB_140279792;
        }
        local_1c0[0].lpfnWndProc._0_1_ = (char)uVar11;
        local_1c0[0].lpfnWndProc._1_1_ = (undefined1)(uVar11 >> 8);
        local_1c0[0].lpfnWndProc._2_1_ = (undefined1)(uVar11 >> 0x10);
        local_1c0[0].lpfnWndProc._3_1_ = (undefined1)(uVar11 >> 0x18);
        local_1c0[0].cbClsExtra._3_1_ = local_2a0._2_1_;
        local_1c0[0].cbClsExtra._1_1_ = (undefined1)local_2a0;
        local_1c0[0].cbClsExtra._2_1_ = (undefined1)((ulonglong)local_2a0 >> 8);
        local_1c0[0].style = 0;
        local_1c0[0]._4_2_ = 0;
        local_1c0[0]._6_2_ = 0;
        local_1c0[0].lpfnWndProc._4_2_ = uVar6;
        local_1c0[0].lpfnWndProc._6_2_ = uVar7;
        local_1c0[0].cbClsExtra._0_1_ = cVar8;
        FUN_140082306(&local_258,&local_288,uVar11 >> 0x20,local_1c0);
        if (((char)ppuStack_248 != -1) && (local_258 != (longlong *)0x0)) {
          LOCK();
          *local_258 = *local_258 + -1;
          UNLOCK();
          if (*local_258 == 0) {
            FUN_14007f91f();
          }
        }
        puVar22 = (ulonglong *)((longlong)puVar22 + 0xc);
      } while (puVar22 != (ulonglong *)((longlong)puVar4 + lVar21 * 0xc));
    }
    FUN_1400011d8(uVar3,puVar4,4,0xc);
    local_1c0[0].hIcon._6_2_ = (undefined2)local_268;
    local_1c0[0].hCursor._0_2_ = (undefined2)((ulonglong)local_268 >> 0x10);
    local_1c0[0].hCursor._2_2_ = (undefined2)((ulonglong)local_268 >> 0x20);
    local_1c0[0].hCursor._4_2_ = (undefined2)((ulonglong)local_268 >> 0x30);
    local_1c0[0].hCursor._6_2_ = SUB82(uStack_260,0);
    local_1c0[0].hbrBackground._0_2_ = (undefined2)((ulonglong)uStack_260 >> 0x10);
    local_1c0[0].hbrBackground._2_4_ = uStack_260._4_4_;
    local_1c0[0].cbWndExtra._2_2_ = (undefined2)local_278;
    local_1c0[0].hInstance._0_2_ = (undefined2)((ulonglong)local_278 >> 0x10);
    local_1c0[0].hInstance._2_2_ = (undefined2)((ulonglong)local_278 >> 0x20);
    local_1c0[0].hInstance._4_2_ = (undefined2)((ulonglong)local_278 >> 0x30);
    local_1c0[0].hInstance._6_2_ = (undefined2)uStack_270;
    local_1c0[0].hIcon._0_2_ = (undefined2)((ulonglong)uStack_270 >> 0x10);
    local_1c0[0].hIcon._2_2_ = (undefined2)((ulonglong)uStack_270 >> 0x20);
    local_1c0[0].hIcon._4_2_ = (undefined2)((ulonglong)uStack_270 >> 0x30);
    local_1c0[0]._6_2_ = SUB42(local_288,0);
    local_1c0[0].lpfnWndProc._0_1_ = (char)((uint)local_288 >> 0x10);
    local_1c0[0].lpfnWndProc._1_1_ = (undefined1)((uint)local_288 >> 0x18);
    local_1c0[0].lpfnWndProc._2_1_ = (undefined1)uStack_284;
    local_1c0[0].lpfnWndProc._3_1_ = (undefined1)((uint)uStack_284 >> 8);
    local_1c0[0].lpfnWndProc._4_2_ = SUB42((uint)uStack_284 >> 0x10,0);
    local_1c0[0].lpfnWndProc._6_2_ = SUB42(uStack_280,0);
    local_1c0[0].cbClsExtra._0_1_ = (char)((uint)uStack_280 >> 0x10);
    local_1c0[0].cbClsExtra._1_1_ = (undefined1)((uint)uStack_280 >> 0x18);
    local_1c0[0].cbClsExtra._2_1_ = (undefined1)uStack_27c;
    local_1c0[0].cbClsExtra._3_1_ = (undefined1)((uint)uStack_27c >> 8);
    local_1c0[0].cbWndExtra._0_2_ = (undefined2)((uint)uStack_27c >> 0x10);
    plVar12 = (longlong *)FUN_140361f10(0,0x48);
    lVar21 = local_290;
    if (plVar12 == (longlong *)0x0) {
      FUN_14046a644(8,0x48);
LAB_1402797f4:
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    *plVar12 = 1;
    plVar12[1] = 1;
    *(undefined2 *)(plVar12 + 2) = 0;
    *(UINT *)((longlong)plVar12 + 0x12) = local_1c0[0].style;
    *(uint *)((longlong)plVar12 + 0x16) = CONCAT22(local_1c0[0]._6_2_,local_1c0[0]._4_2_);
    *(uint *)((longlong)plVar12 + 0x1a) =
         CONCAT13(local_1c0[0].lpfnWndProc._3_1_,
                  CONCAT12(local_1c0[0].lpfnWndProc._2_1_,
                           CONCAT11(local_1c0[0].lpfnWndProc._1_1_,(char)local_1c0[0].lpfnWndProc)))
    ;
    *(uint *)((longlong)plVar12 + 0x1e) =
         CONCAT22(local_1c0[0].lpfnWndProc._6_2_,local_1c0[0].lpfnWndProc._4_2_);
    *(uint *)((longlong)plVar12 + 0x22) =
         CONCAT13(local_1c0[0].cbClsExtra._3_1_,
                  CONCAT12(local_1c0[0].cbClsExtra._2_1_,
                           CONCAT11(local_1c0[0].cbClsExtra._1_1_,(char)local_1c0[0].cbClsExtra)));
    *(uint *)((longlong)plVar12 + 0x26) =
         CONCAT22(local_1c0[0].cbWndExtra._2_2_,(undefined2)local_1c0[0].cbWndExtra);
    *(uint *)((longlong)plVar12 + 0x2a) =
         CONCAT22(local_1c0[0].hInstance._2_2_,local_1c0[0].hInstance._0_2_);
    *(uint *)((longlong)plVar12 + 0x2e) =
         CONCAT22(local_1c0[0].hInstance._6_2_,local_1c0[0].hInstance._4_2_);
    *(uint *)((longlong)plVar12 + 0x32) =
         CONCAT22(local_1c0[0].hIcon._2_2_,local_1c0[0].hIcon._0_2_);
    *(uint *)((longlong)plVar12 + 0x36) =
         CONCAT22(local_1c0[0].hIcon._6_2_,local_1c0[0].hIcon._4_2_);
    *(uint *)((longlong)plVar12 + 0x3a) =
         CONCAT22(local_1c0[0].hCursor._2_2_,local_1c0[0].hCursor._0_2_);
    *(uint *)((longlong)plVar12 + 0x3e) =
         CONCAT22(local_1c0[0].hCursor._6_2_,local_1c0[0].hCursor._4_2_);
    plVar12[8] = CONCAT44(local_1c0[0].hbrBackground._2_4_,
                          CONCAT22(local_1c0[0].hbrBackground._0_2_,local_1c0[0].hCursor._6_2_));
    LOCK();
    lVar13 = *plVar12;
    *plVar12 = *plVar12 + 1;
    UNLOCK();
    if (*plVar12 == 0 || SCARRY8(lVar13,1) != *plVar12 < 0) goto LAB_1402797f4;
    FUN_140083ac5(local_1c0,local_290);
    local_120 = (longlong *)param_1[3];
    uStack_118 = *(undefined4 *)(param_1 + 4);
    uStack_114 = *(undefined4 *)((longlong)param_1 + 0x24);
    local_128 = plVar12;
    if (local_1c0[0].style == 0xffffffff) {
      lStack_250 = 0;
    }
    else {
      lVar13 = FUN_140361f10(0,0xb0);
      if (lVar13 == 0) {
        uVar16 = 0xb0;
        goto LAB_14027986e;
      }
      FUN_140469a10(lVar13,local_1c0,0xb0);
      ppuStack_248 = &PTR_FUN_1404e3fb0;
      lStack_250 = lVar13;
    }
    local_258 = (longlong *)0x1;
    if (DAT_1405c9920 != 2) {
      FUN_140473ac4(&local_258);
    }
    if ((char)local_258 != '\0') {
      FUN_1403abf91(lStack_250,ppuStack_248);
    }
    FUN_140083ac5(&local_258,lVar21);
    plVar14 = (longlong *)FUN_140361f10(0,0x18);
    if (plVar14 == (longlong *)0x0) {
      uVar16 = 0x18;
LAB_14027986e:
      FUN_14046a644(8,uVar16);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    *plVar14 = 1;
    plVar14[1] = 1;
    plVar14[2] = (longlong)hWnd;
    FUN_140469a10(local_1c0,&local_258,0x98);
    local_128 = plVar14;
    local_120 = plVar12;
    FUN_140193de0(&local_258,*(longlong *)(*(longlong *)(lVar21 + 0x88) + 0x14b8) + 0x10);
    lVar13 = lStack_250;
    if ((UINT)local_258 == 1) {
      local_2a0 = lStack_250;
      local_298 = (char)ppuStack_248;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_2a0,&PTR_LAB_14053e8e8
                    ,&PTR_s____cargo_registry_src_index_crat_1404e5b30);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar11 = CONCAT71((int7)((ulonglong)lVar21 >> 8),(char)ppuStack_248);
    lVar21 = lStack_250 + 8;
    cVar8 = FUN_140082af7(lVar21,&DAT_1404e5488);
    if (cVar8 == '\0') {
      lVar20 = FUN_140361f10(0,0xa8);
      if (lVar20 == 0) {
        uVar16 = 0xa8;
        goto LAB_14027986e;
      }
      FUN_140469a10(lVar20,local_1c0,0xa8);
      puVar15 = &DAT_1404e5488;
      lVar21 = FUN_140082ba0(lVar21,&DAT_1404e5488,lVar20,&PTR_FUN_1404e5b48);
      if (lVar21 != 0) {
        if ((code *)*puVar15 != (code *)0x0) {
          (*(code *)*puVar15)(lVar21);
        }
        if (puVar15[1] != 0) {
          FUN_140006e1f(lVar21,puVar15[2]);
        }
      }
      FUN_1400246e3(lVar13,uVar11 & 0xffffffff);
    }
    else {
      FUN_1400246e3(lVar13,uVar11 & 0xffffffff);
      FUN_140279bab(local_1c0);
    }
    FUN_14008415a(local_108);
    uVar16 = 0;
  }
  return uVar16;
}


