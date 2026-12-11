// FUN_1402abaae @ 1402abaae size=3699

void FUN_1402abaae(undefined8 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined *puVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  UINT wMsgFilterMin;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char cVar10;
  DWORD DVar11;
  int iVar12;
  undefined8 *puVar13;
  HWND hWnd;
  longlong lVar14;
  ulonglong uVar15;
  undefined **ppuVar16;
  longlong *plVar17;
  undefined4 *puVar18;
  longlong lVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  longlong *plVar26;
  uint uVar27;
  longlong lVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  bool bVar32;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar33;
  undefined **local_238;
  code *local_230;
  undefined8 local_228;
  longlong *local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  undefined8 *local_1c0;
  undefined *local_1b8;
  char *local_1b0;
  ulonglong local_1a8;
  undefined8 local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  WNDCLASSEXW local_180;
  undefined8 local_100;
  undefined8 uStack_f8;
  
  puVar13 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar13 == (undefined8 *)0x0) {
    uVar29 = 8;
    uVar22 = 0x10;
    goto LAB_1402ac61e;
  }
  *puVar13 = param_3;
  puVar13[1] = &PTR_LAB_140540430;
  if (*param_2 != 0) {
    FUN_14007a030(param_2);
  }
  *param_2 = (longlong)puVar13;
  param_2[1] = (longlong)&PTR_FUN_1404ed338;
  DVar11 = GetCurrentThreadId();
  if ((*(char *)((longlong)param_2 + 0x11) == '\0') && (DVar11 != DAT_1405cbc00)) {
    FUN_14046bfb0("Initializing the event loop outside of the main thread is a significant cross-platform compatibility hazard. If you absolutely need to create an EventLoop on a different thread, you can use the `EventLoopBuilderExtWindows::any_thread` function."
                  ,0x1e9,&PTR_s____cargo_registry_src_index_crat_14053fd88);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_1c0 = param_1;
  if ((*(char *)((longlong)param_2 + 0x12) != '\0') && (DAT_1405c9400 != 0)) {
    local_238 = (undefined **)CONCAT71(local_238._1_7_,1);
    local_180.cbSize = (UINT)&local_238;
    local_180.style._0_2_ = (undefined2)((ulonglong)&local_238 >> 0x20);
    local_180.style._2_2_ = (undefined2)((ulonglong)&local_238 >> 0x30);
    FUN_14047eb60(&DAT_1405c9400,0,&local_180,&DAT_14055cdf8,
                  &PTR_s____cargo_registry_src_index_crat_14055e4a8);
  }
  local_180.cbSize = 0x50;
  local_180.style._0_2_ = 0;
  local_180.style._2_2_ = 0;
  local_180.lpfnWndProc._0_4_ = 0x402a4ff7;
  local_180.lpfnWndProc._4_2_ = 1;
  local_180.lpfnWndProc._6_2_ = 0;
  local_180.cbClsExtra = 0;
  local_180.cbWndExtra._0_2_ = 0;
  local_180.cbWndExtra._2_2_ = 0;
  local_180.hInstance._0_4_ = 0x40000000;
  local_180.hInstance._4_2_ = 1;
  local_180.hInstance._6_2_ = 0;
  local_180.hIcon._0_4_ = 0;
  local_180.hIcon._4_2_ = 0;
  local_180.hIcon._6_2_ = 0;
  local_180.hCursor._0_4_ = 0;
  local_180.hCursor._4_4_ = 0;
  local_180.hbrBackground = (HBRUSH)0x0;
  local_180.lpszMenuName = (LPCWSTR)0x0;
  local_180.lpszClassName = L"Tao Thread Event Target";
  local_180.hIconSm = (HICON)0x0;
  RegisterClassExW(&local_180);
  hWnd = CreateWindowExW(0x80800a0,L"Tao Thread Event Target",(LPCWSTR)0x0,0,0,0,0,0,(HWND)0x0,
                         (HMENU)0x0,(HINSTANCE)&IMAGE_DOS_HEADER_140000000,(LPVOID)0x0);
  if (hWnd == (HWND)0x0) {
    GetLastError();
    hWnd = (HWND)0x0;
    uVar33 = extraout_XMM0_Da_00;
  }
  else {
    SetWindowLongPtrW(hWnd,-0x10,0x90000000);
    uVar33 = extraout_XMM0_Da;
  }
  if (DAT_1405c93e8 != 0) {
    local_238 = &PTR_FUN_1405c93e0;
    local_180.cbSize = (UINT)&local_238;
    local_180.style._0_2_ = (undefined2)((ulonglong)&local_238 >> 0x20);
    local_180.style._2_2_ = (undefined2)((ulonglong)&local_238 >> 0x30);
    uVar33 = FUN_14047eb60(&DAT_1405c93e8,1,&local_180,&DAT_14055cd80,
                           &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if ((char)PTR_FUN_1405c93e0 == '\x01') {
    if (DAT_1405c94d8 != 0) {
      local_238 = (undefined **)&DAT_1405c94c8;
      local_180.cbSize = (UINT)&local_238;
      local_180.style._0_2_ = (undefined2)((ulonglong)&local_238 >> 0x20);
      local_180.style._2_2_ = (undefined2)((ulonglong)&local_238 >> 0x30);
      uVar33 = FUN_14047eb60(&DAT_1405c94d8,1,&local_180,&DAT_14055cd58,
                             &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    if (DAT_1405c94d4 < 0x47ba) {
      if (DAT_1405c9420 != 0) {
        local_238 = &PTR_FUN_1405c9418;
        local_180.cbSize = (UINT)&local_238;
        local_180.style._0_2_ = (undefined2)((ulonglong)&local_238 >> 0x20);
        local_180.style._2_2_ = (undefined2)((ulonglong)&local_238 >> 0x30);
        uVar33 = FUN_14047eb60(&DAT_1405c9420,1,&local_180,&DAT_14055cce0,
                               &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      if (PTR_FUN_1405c9418 != (undefined *)0x0) {
        uVar33 = (*(code *)PTR_FUN_1405c9418)(1);
      }
    }
    else {
      if (DAT_1405c9410 != 0) {
        local_238 = &PTR_FUN_1405c9408;
        local_180.cbSize = (UINT)&local_238;
        local_180.style._0_2_ = (undefined2)((ulonglong)&local_238 >> 0x20);
        local_180.style._2_2_ = (undefined2)((ulonglong)&local_238 >> 0x30);
        uVar33 = FUN_14047eb60(&DAT_1405c9410,1,&local_180,&DAT_14055cc90,
                               &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      if (PTR_FUN_1405c9408 != (undefined *)0x0) {
        uVar33 = (*(code *)PTR_FUN_1405c9408)(1);
      }
    }
    if (DAT_1405c9450 != 0) {
      local_238 = &PTR_FUN_1405c9448;
      local_180.cbSize = (UINT)&local_238;
      local_180.style._0_2_ = (undefined2)((ulonglong)&local_238 >> 0x20);
      local_180.style._2_2_ = (undefined2)((ulonglong)&local_238 >> 0x30);
      uVar33 = FUN_14047eb60(&DAT_1405c9450,1,&local_180,&DAT_14055cb50,
                             &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    if (PTR_FUN_1405c9448 != (undefined *)0x0) {
      uVar33 = (*(code *)PTR_FUN_1405c9448)();
    }
  }
  local_180.cbClsExtra = -1;
  local_180.cbWndExtra._0_2_ = 0xffff;
  local_180.cbWndExtra._2_2_ = 0xffff;
  local_180.cbSize = 0;
  local_180.style._0_2_ = 0;
  local_180.style._2_2_ = 0;
  local_180.hCursor._0_4_ = (uint)local_180.hCursor & 0xffffff00;
  if (DAT_1405cbc08 == 0) {
    uVar33 = FUN_140362230(&local_238,
                           "RUST_MIN_STACK~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.54.1\\src\\runtime\\context\\current.rs"
                           ,0xe);
    ppuVar16 = local_238;
    if (local_238 == (undefined **)0xffffffffffffffff) {
      uVar31 = 0x200000;
    }
    else {
      FUN_140014410(&local_1b8,local_230,local_228);
      if (((BOOL)local_1b8 == 1) || (local_1a8 == 0)) {
LAB_1402abdfd:
        uVar31 = 0x200000;
      }
      else {
        if (local_1a8 == 1) {
          cVar10 = *local_1b0;
          if ((cVar10 == '+') || (cVar10 == '-')) goto LAB_1402abdfd;
        }
        else {
          cVar10 = *local_1b0;
        }
        uVar30 = (ulonglong)(cVar10 == '+');
        if (0x10 < local_1a8 - uVar30) {
          uVar31 = 0;
          lVar14 = 0;
          while( true ) {
            if (lVar14 == local_1a8 + -uVar30) goto LAB_1402abe03;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar31;
            uVar15 = SUB168(auVar3 * ZEXT816(10),0);
            if (SUB168(auVar3 * ZEXT816(10),8) != 0) break;
            uVar27 = (byte)local_1b0[lVar14 + uVar30] - 0x30;
            uVar31 = uVar15 + uVar27;
            if ((9 < uVar27) || (lVar14 = lVar14 + 1, CARRY8(uVar15,(ulonglong)uVar27))) break;
          }
          goto LAB_1402abdfd;
        }
        if (local_1a8 == uVar30) {
          uVar31 = 0;
        }
        else {
          uVar31 = 0;
          lVar14 = 0;
          do {
            if (9 < (byte)local_1b0[lVar14 + uVar30] - 0x30) goto LAB_1402abdfd;
            uVar31 = (ulonglong)((byte)local_1b0[lVar14 + uVar30] - 0x30) + uVar31 * 10;
            lVar14 = lVar14 + 1;
          } while (lVar14 != local_1a8 + -uVar30);
        }
      }
LAB_1402abe03:
      uVar33 = FUN_1400011d8(ppuVar16,local_230,1,1);
    }
    DAT_1405cbc08 = uVar31 + 1;
  }
  else {
    uVar31 = DAT_1405cbc08 - 1;
  }
  lVar14 = DAT_1405c9a48;
  do {
    if (lVar14 == -1) {
      FUN_14047e7d0(uVar33,&local_180.cbClsExtra);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    LOCK();
    bVar32 = lVar14 == DAT_1405c9a48;
    if (bVar32) {
      DAT_1405c9a48 = lVar14 + 1;
    }
    else {
      lVar14 = DAT_1405c9a48;
    }
    UNLOCK();
  } while (!bVar32);
  ppuVar16 = (undefined **)FUN_140365340();
  local_238 = ppuVar16;
  FUN_140375780(&local_1a0);
  plVar17 = (longlong *)FUN_140361f10(0,0x30);
  if (plVar17 == (longlong *)0x0) goto LAB_1402ac5df;
  *plVar17 = 1;
  plVar17[1] = 1;
  plVar17[2] = 0;
  plVar17[3] = 0;
  LOCK();
  lVar14 = *plVar17;
  *plVar17 = *plVar17 + 1;
  UNLOCK();
  if (*plVar17 == 0 || SCARRY8(lVar14,1) != *plVar17 < 0) goto LAB_1402ac5fa;
  puVar18 = (undefined4 *)FUN_140361f10(0,0x38);
  if (puVar18 == (undefined4 *)0x0) {
    uVar29 = 8;
    uVar22 = 0x38;
    goto LAB_1402ac61e;
  }
  puVar18[4] = local_190;
  puVar18[5] = uStack_18c;
  puVar18[6] = uStack_188;
  puVar18[7] = uStack_184;
  *puVar18 = (undefined4)local_1a0;
  puVar18[1] = local_1a0._4_4_;
  puVar18[2] = uStack_198;
  puVar18[3] = uStack_194;
  *(longlong **)(puVar18 + 8) = plVar17;
  *(HWND *)(puVar18 + 10) = hWnd;
  puVar18[0xc] = DVar11;
  LOCK();
  puVar1 = *ppuVar16;
  *ppuVar16 = *ppuVar16 + 1;
  UNLOCK();
  if (*ppuVar16 == (undefined *)0x0 || SCARRY8((longlong)puVar1,1) != (longlong)*ppuVar16 < 0)
  goto LAB_1402ac5fa;
  puVar13 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar13 == (undefined8 *)0x0) goto LAB_1402ac5d3;
  *puVar13 = ppuVar16;
  puVar13[1] = puVar18;
  puVar13[2] = &PTR_FUN_1404e78c8;
  uVar31 = FUN_140364a40(uVar31);
  uVar8 = local_180.cbWndExtra._2_2_;
  uVar6 = (undefined2)local_180.cbWndExtra;
  iVar12 = local_180.cbClsExtra;
  local_180.cbWndExtra._0_2_ = (undefined2)((ulonglong)puVar13 >> 0x20);
  uVar7 = (undefined2)local_180.cbWndExtra;
  local_180.cbWndExtra._2_2_ = (undefined2)((ulonglong)puVar13 >> 0x30);
  uVar9 = local_180.cbWndExtra._2_2_;
  local_180.cbClsExtra = (int)puVar13;
  iVar5 = local_180.cbClsExtra;
  if ((uVar31 & 1) != 0) {
    LOCK();
    *plVar17 = *plVar17 + -1;
    UNLOCK();
    local_180.cbClsExtra = iVar12;
    local_180.cbWndExtra._0_2_ = uVar6;
    local_180.cbWndExtra._2_2_ = uVar8;
    if (*plVar17 == 0) {
      FUN_140375e70(plVar17);
    }
    LOCK();
    *ppuVar16 = *ppuVar16 + -1;
    UNLOCK();
    if (*ppuVar16 == (undefined *)0x0) {
      FUN_140362120(ppuVar16);
    }
    local_180.cbSize = iVar5;
    local_180.style._0_2_ = uVar7;
    local_180.style._2_2_ = uVar9;
    FUN_14046c2c0("failed to spawn thread",0x16,&local_180,&PTR_LAB_14053e788,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055be78);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_180.cbSize = (UINT)ppuVar16;
  local_180.style._0_2_ = (undefined2)((ulonglong)ppuVar16 >> 0x20);
  local_180.style._2_2_ = (undefined2)((ulonglong)ppuVar16 >> 0x30);
  local_180.lpfnWndProc._0_4_ = (UINT)plVar17;
  local_180.lpfnWndProc._4_2_ = (undefined2)((ulonglong)plVar17 >> 0x20);
  local_180.lpfnWndProc._6_2_ = (undefined2)((ulonglong)plVar17 >> 0x30);
  FUN_1403f0ccf(&local_180);
  local_180.cbSize = 0;
  local_180.style._0_2_ = 0;
  local_180.style._2_2_ = 0;
  local_180.lpfnWndProc._0_4_ = 0;
  local_180.cbClsExtra = 0;
  local_180.cbWndExtra._0_2_ = 0;
  local_180.cbWndExtra._2_2_ = 0;
  local_180.hInstance._0_4_ = 0;
  local_180.hInstance._4_2_ = 0;
  local_180.hInstance._6_2_ = 0;
  local_180.hIcon._0_4_ = 0;
  local_180.hIcon._4_2_ = 0;
  local_180.hIcon._6_2_ = 0;
  local_180.hCursor._0_4_ = 0;
  if (DAT_1405c92b0 != 0) {
    local_1a0 = &PTR_LAB_1405c92a8;
    local_238 = (undefined **)&local_1a0;
    FUN_14047eb60(&DAT_1405c92b0,1,&local_238,&DAT_14055cdd0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  wMsgFilterMin = (UINT)PTR_LAB_1405c92a8;
  if (DAT_1405c92b0 != 0) {
    local_1a0 = &PTR_LAB_1405c92a8;
    local_238 = (undefined **)&local_1a0;
    FUN_14047eb60(&DAT_1405c92b0,1,&local_238,&DAT_14055cdd0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  lVar14 = 0;
  local_1b8._0_4_ = GetMessageW((LPMSG)&local_180,(HWND)0x0,wMsgFilterMin,(UINT)PTR_LAB_1405c92a8);
  if (DAT_1405c92b0 != 0) {
    local_1a0 = &PTR_LAB_1405c92a8;
    lVar14 = CONCAT71((int7)((ulonglong)lVar14 >> 8),1);
    local_238 = (undefined **)&local_1a0;
    FUN_14047eb60(&DAT_1405c92b0,lVar14,&local_238,&DAT_14055cdd0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  uVar33 = (int)local_180.hInstance;
  if ((UINT)local_180.lpfnWndProc != (UINT)PTR_LAB_1405c92a8) {
    local_238 = &local_1b8;
    local_230 = FUN_14001c2a0;
    FUN_140484039(&local_180.lpfnWndProc);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar19 = FUN_1403646e0();
  lVar28 = lVar14;
  lVar20 = FUN_1400490af();
  local_180.lpfnWndProc._0_4_ = 0x40576b30;
  local_180.lpfnWndProc._4_2_ = 1;
  local_180.lpfnWndProc._6_2_ = 0;
  local_180.cbClsExtra = 0;
  local_180.cbWndExtra._0_2_ = 0;
  local_180.cbWndExtra._2_2_ = 0;
  local_180.hInstance._0_4_ = 0;
  local_180.hInstance._4_2_ = 0;
  local_180.hInstance._6_2_ = 0;
  local_180.hIcon._0_4_ = 0;
  local_180.hIcon._4_2_ = 0;
  local_180.hIcon._6_2_ = 0;
  plVar17 = (longlong *)FUN_140361f10(0,0xb8);
  if (plVar17 == (longlong *)0x0) {
    uVar29 = 8;
    uVar22 = 0xb8;
    goto LAB_1402ac61e;
  }
  plVar17[1] = 1;
  *(undefined4 *)(plVar17 + 3) = 1000000000;
  plVar17[4] = lVar19;
  *(int *)(plVar17 + 5) = (int)lVar14;
  plVar17[6] = 0;
  *(UINT *)(plVar17 + 7) = local_180.cbSize;
  *(uint *)((longlong)plVar17 + 0x3c) = CONCAT22(local_180.style._2_2_,(undefined2)local_180.style);
  *(UINT *)(plVar17 + 8) = (UINT)local_180.lpfnWndProc;
  *(uint *)((longlong)plVar17 + 0x44) =
       CONCAT22(local_180.lpfnWndProc._6_2_,local_180.lpfnWndProc._4_2_);
  *(int *)(plVar17 + 9) = local_180.cbClsExtra;
  *(uint *)((longlong)plVar17 + 0x4c) =
       CONCAT22(local_180.cbWndExtra._2_2_,(undefined2)local_180.cbWndExtra);
  *(int *)(plVar17 + 10) = (int)local_180.hInstance;
  *(uint *)((longlong)plVar17 + 0x54) =
       CONCAT22(local_180.hInstance._6_2_,local_180.hInstance._4_2_);
  plVar17[0xb] = CONCAT26(local_180.hIcon._6_2_,
                          CONCAT24(local_180.hIcon._4_2_,local_180.hIcon._0_4_));
  plVar17[0xc] = lVar20;
  plVar17[0xd] = lVar28;
  plVar17[0xe] = 0;
  plVar17[0x10] = (longlong)hWnd;
  plVar17[0x11] = 0;
  plVar17[0x12] = 0;
  plVar17[0x13] = 8;
  plVar17[0x14] = 0;
  plVar17[0x15] = 0;
  *(undefined4 *)(plVar17 + 0x16) = uVar33;
  *(undefined1 *)((longlong)plVar17 + 0xb4) = 0;
  *plVar17 = 2;
  local_180.cbSize = 0;
  local_180.style._0_2_ = 0;
  local_180.style._2_2_ = 0;
  local_180.lpfnWndProc._0_4_ = 0;
  local_180.lpfnWndProc._4_2_ = 0;
  local_180.lpfnWndProc._6_2_ = 0;
  local_100 = 0;
  uStack_f8 = 0;
  uVar31 = FUN_140361f10(0,0x280);
  if (uVar31 == 0) {
    uVar29 = 0x80;
    uVar22 = 0x200;
    goto LAB_1402ac61e;
  }
  uVar30 = uVar31 & 0xffffffffffffff80;
  lVar14 = uVar30 + 0x80;
  *(ulonglong *)(uVar30 + 0x78) = uVar31;
  FUN_140469a10(lVar14,&local_180,0x100);
  *(undefined2 *)(uVar30 + 0x180) = 0;
  *(undefined8 *)(uVar30 + 0x188) = 0;
  *(undefined8 *)(uVar30 + 400) = 8;
  *(undefined8 *)(uVar30 + 0x198) = 0;
  *(undefined8 *)(uVar30 + 0x1a0) = 0;
  *(undefined8 *)(uVar30 + 0x1a8) = 8;
  *(undefined8 *)(uVar30 + 0x1b0) = 0;
  *(undefined1 *)(uVar30 + 0x1b8) = 1;
  *(undefined8 *)(uVar30 + 0x200) = 1;
  *(undefined8 *)(uVar30 + 0x208) = 1;
  *(undefined1 *)(uVar30 + 0x210) = 0;
  puVar13 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar13 != (undefined8 *)0x0) {
    *puVar13 = 1;
    puVar13[1] = lVar14;
    puVar13[2] = plVar17;
    SetWindowLongPtrW(hWnd,-0x15,(LONG_PTR)puVar13);
    FUN_14038577a(hWnd,1);
    bVar2 = *(byte *)(param_2 + 2);
    plVar21 = (longlong *)FUN_140361f10(0,0x18);
    if (plVar21 != (longlong *)0x0) {
      *plVar21 = 1;
      plVar21[1] = 1;
      *(ushort *)(plVar21 + 2) = (ushort)bVar2 << 8;
      lVar28 = *param_2;
      lVar19 = param_2[1];
      *param_2 = 0;
      uVar31 = *(ulonglong *)
                (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x120);
      if (uVar31 < 3) {
        plVar26 = (longlong *)FUN_14047eff0();
      }
      else {
        LOCK();
        plVar26 = (longlong *)(uVar31 - 0x10);
        lVar20 = *plVar26;
        *plVar26 = *plVar26 + 1;
        UNLOCK();
        if (*plVar26 == 0 || SCARRY8(lVar20,1) != *plVar26 < 0) goto LAB_1402ac5fa;
        plVar26 = (longlong *)(uVar31 - 0x10);
      }
      local_1c8 = plVar26[2];
      LOCK();
      *plVar26 = *plVar26 + -1;
      UNLOCK();
      if (*plVar26 == 0) {
        FUN_140362120();
      }
      uVar29 = 0x48;
      puVar13 = (undefined8 *)FUN_140361f10(0);
      if (puVar13 == (undefined8 *)0x0) {
LAB_1402ac5eb:
        FUN_14046a644(8,0x48);
LAB_1402ac5fa:
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      local_1d8 = lVar19;
      local_1d0 = lVar28;
      uVar22 = FUN_1400490af();
      local_180.style._2_2_ = 0x6b30;
      local_180.lpfnWndProc._0_4_ = 0x14057;
      local_180.lpfnWndProc._4_2_ = 0;
      local_180.lpfnWndProc._6_2_ = 0;
      local_180.cbClsExtra = 0;
      local_180.cbWndExtra._0_2_ = 0;
      local_180.cbWndExtra._2_2_ = 0;
      local_180.hInstance._0_4_ = 0;
      local_180.hInstance._4_2_ = 0;
      local_180.hInstance._6_2_ = 0;
      local_180.hIcon._0_4_ = 0;
      local_180.hIcon._4_2_ = 0;
      *puVar13 = 1;
      puVar13[1] = 1;
      *(undefined2 *)(puVar13 + 2) = 0;
      *(UINT *)((longlong)puVar13 + 0x12) = local_180.cbSize;
      *(uint *)((longlong)puVar13 + 0x16) = CONCAT22(0x6b30,(undefined2)local_180.style);
      *(undefined4 *)((longlong)puVar13 + 0x1a) = 0x14057;
      *(undefined4 *)((longlong)puVar13 + 0x1e) = 0;
      *(undefined4 *)((longlong)puVar13 + 0x22) = 0;
      *(undefined4 *)((longlong)puVar13 + 0x26) = 0;
      *(undefined4 *)((longlong)puVar13 + 0x2a) = 0;
      *(undefined4 *)((longlong)puVar13 + 0x2e) = 0;
      puVar13[6] = 0;
      puVar13[7] = uVar22;
      puVar13[8] = uVar29;
      puVar23 = (undefined8 *)FUN_140361f10(0,0x30);
      if (puVar23 != (undefined8 *)0x0) {
        *puVar23 = 1;
        puVar23[1] = 1;
        puVar23[5] = 0;
        puVar23[2] = 0;
        puVar23[3] = 0;
        uVar29 = 0x48;
        local_218 = plVar21;
        puVar24 = (undefined8 *)FUN_140361f10(0);
        if (puVar24 == (undefined8 *)0x0) goto LAB_1402ac5eb;
        uVar22 = FUN_1400490af();
        local_180.style._2_2_ = 0x6b30;
        local_180.lpfnWndProc._0_4_ = 0x14057;
        local_180.lpfnWndProc._4_2_ = 0;
        local_180.lpfnWndProc._6_2_ = 0;
        local_180.cbClsExtra = 0;
        local_180.cbWndExtra._0_2_ = 0;
        local_180.cbWndExtra._2_2_ = 0;
        local_180.hInstance._0_4_ = 0;
        local_180.hInstance._4_2_ = 0;
        local_180.hInstance._6_2_ = 0;
        local_180.hIcon._0_4_ = 0;
        local_180.hIcon._4_2_ = 0;
        *puVar24 = 1;
        puVar24[1] = 1;
        *(undefined2 *)(puVar24 + 2) = 0;
        *(UINT *)((longlong)puVar24 + 0x12) = local_180.cbSize;
        *(uint *)((longlong)puVar24 + 0x16) = CONCAT22(0x6b30,(undefined2)local_180.style);
        *(undefined4 *)((longlong)puVar24 + 0x1a) = 0x14057;
        *(undefined4 *)((longlong)puVar24 + 0x1e) = 0;
        *(undefined4 *)((longlong)puVar24 + 0x22) = 0;
        *(undefined4 *)((longlong)puVar24 + 0x26) = 0;
        *(undefined4 *)((longlong)puVar24 + 0x2a) = 0;
        *(undefined4 *)((longlong)puVar24 + 0x2e) = 0;
        puVar24[6] = 0;
        puVar24[7] = uVar22;
        puVar24[8] = uVar29;
        lVar19 = lVar14;
        uVar29 = FUN_14006e252(1);
        LOCK();
        lVar28 = *local_218;
        *local_218 = *local_218 + 1;
        UNLOCK();
        if ((*local_218 == 0 || SCARRY8(lVar28,1) != *local_218 < 0) ||
           (*plVar17 = *plVar17 + 1, *plVar17 == 0)) goto LAB_1402ac5fa;
        local_1e8 = lVar19;
        local_1e0 = lVar14;
        puVar25 = (undefined8 *)FUN_140361f10(0,0x30);
        if (puVar25 != (undefined8 *)0x0) {
          *puVar25 = 1;
          puVar25[1] = 1;
          *(undefined1 *)(puVar25 + 2) = 0;
          *(undefined1 *)((longlong)puVar25 + 0x11) = 0;
          puVar25[3] = 0;
          puVar25[4] = 8;
          puVar25[5] = 0;
          local_1f0 = uVar29;
          local_1f8 = FUN_1403c028a();
          local_200 = FUN_1403c028a();
          local_208 = FUN_1403c028a();
          local_210 = FUN_1403c028a();
          local_238 = (undefined **)0x0;
          iVar12 = FUN_140458332(0);
          if (iVar12 < 0) {
            local_180.cbSize = 0;
            local_180.style._0_2_ = 0;
            local_180.style._2_2_ = 0;
            GetErrorInfo(0,(IErrorInfo **)&local_180);
            local_180.cbWndExtra._2_2_ = local_180.style._2_2_;
            local_180.cbWndExtra._0_2_ = (undefined2)local_180.style;
            local_180.cbClsExtra = local_180.cbSize;
            local_180.cbSize = 7;
            local_180.style._0_2_ = 0;
            local_180.style._2_2_ = 0x8000;
            local_180.lpfnWndProc._0_4_ = 0;
            local_180.lpfnWndProc._4_2_ = 0;
            local_180.lpfnWndProc._6_2_ = 0x8000;
            local_180.hInstance._0_4_ = iVar12;
            FUN_14006e577(&local_180);
          }
          else {
            FUN_14041bbfa(&local_180.lpfnWndProc,local_238);
            FUN_1400011d8(CONCAT26(local_180.lpfnWndProc._6_2_,
                                   CONCAT24(local_180.lpfnWndProc._4_2_,(UINT)local_180.lpfnWndProc)
                                  ),
                          CONCAT26(local_180.cbWndExtra._2_2_,
                                   CONCAT24((undefined2)local_180.cbWndExtra,local_180.cbClsExtra)),
                          1,1);
          }
          *local_1c0 = local_1f0;
          local_1c0[1] = local_1e8;
          local_1c0[2] = hWnd;
          local_1c0[3] = puVar24;
          local_1c0[4] = local_1c8;
          local_1c0[5] = local_218;
          local_1c0[6] = plVar17;
          local_1c0[7] = hWnd;
          *(DWORD *)(local_1c0 + 8) = DVar11;
          local_1c0[9] = puVar13;
          local_1c0[10] = puVar23;
          local_1c0[0xb] = puVar25;
          local_1c0[0xc] = local_1f8;
          local_1c0[0xd] = local_200;
          local_1c0[0xe] = local_208;
          local_1c0[0xf] = local_210;
          *(bool *)(local_1c0 + 0x10) = iVar12 >= 0;
          local_1c0[0x11] = 1;
          local_1c0[0x12] = local_1e0;
          local_1c0[0x13] = local_218;
          local_1c0[0x14] = plVar17;
          local_1c0[0x15] = hWnd;
          *(DWORD *)(local_1c0 + 0x16) = DVar11;
          local_1c0[0x17] = local_1d0;
          local_1c0[0x18] = local_1d8;
          return;
        }
      }
LAB_1402ac5df:
      uVar29 = 8;
      uVar22 = 0x30;
      goto LAB_1402ac61e;
    }
  }
LAB_1402ac5d3:
  uVar29 = 8;
  uVar22 = 0x18;
LAB_1402ac61e:
  FUN_14046a644(uVar29,uVar22);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


