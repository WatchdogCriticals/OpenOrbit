// FUN_1401dc9c7 @ 1401dc9c7 size=901

void FUN_1401dc9c7(HWND param_1,DWORD param_2)

{
  undefined1 auVar1 [16];
  undefined8 *lpMem;
  UINT UVar2;
  UINT UVar3;
  uint uVar4;
  DWORD DVar5;
  BOOL BVar6;
  HANDLE hHeap;
  undefined ***pppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined ***unaff_R13;
  uint uVar16;
  bool bVar17;
  undefined **local_a0;
  undefined ***local_98;
  uint local_90;
  tagMSG local_88;
  
  DVar5 = GetCurrentThreadId();
  if (DAT_1405c92b0 != 0) {
    local_88.hwnd = (HWND)&local_98;
    local_98 = (undefined ***)&PTR_LAB_1405c92a8;
    FUN_14047eb60(&DAT_1405c92b0,1,&local_88,&DAT_14055cdd0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  BVar6 = PostThreadMessageW(param_2,(UINT)PTR_LAB_1405c92a8,0,(ulonglong)DVar5);
  if (BVar6 == 0) {
    GetLastError();
  }
  do {
    uVar15 = 0xffffffff;
    uVar4 = 0xffffffff;
LAB_1401dca36:
    do {
      uVar16 = uVar4;
      local_88.hwnd = (HWND)0x0;
      local_88.message = 0;
      local_88.time = 0;
      local_88.pt.x = 0;
      local_88.pt.y = 0;
      local_88.wParam = 0;
      local_88.lParam._0_4_ = 0;
      local_88.lParam._4_4_ = 0;
      if (uVar15 == 0xffffffff) {
        uVar14 = 0;
        BVar6 = GetMessageW(&local_88,(HWND)0x0,0,0);
        if (BVar6 == 0) {
          return;
        }
LAB_1401dca90:
        TranslateMessage(&local_88);
        DispatchMessageW(&local_88);
      }
      else {
        uVar14 = 0;
        BVar6 = PeekMessageW(&local_88,(HWND)0x0,0,0,1);
        if (BVar6 != 0) goto LAB_1401dca90;
      }
      UVar2 = local_88.message;
      if (DAT_1405c9470 != 0) {
        local_a0 = &PTR_LAB_1405c9468;
        local_98 = &local_a0;
        uVar14 = CONCAT71((int7)((ulonglong)uVar14 >> 8),1);
        FUN_14047eb60(&DAT_1405c9470);
      }
      UVar3 = local_88.message;
      uVar11 = (uint)uVar14;
      if (UVar2 == (UINT)PTR_LAB_1405c9468) {
        lpMem = (undefined8 *)CONCAT44(local_88.lParam._4_4_,(undefined4)local_88.lParam);
        unaff_R13 = (undefined ***)*lpMem;
        uVar15 = *(uint *)(lpMem + 1);
        hHeap = GetProcessHeap();
        uVar11 = 0;
        HeapFree(hHeap,0,lpMem);
        uVar16 = uVar15;
      }
      else {
        if (DAT_1405c92a0 != 0) {
          local_a0 = &PTR_LAB_1405c9298;
          local_98 = &local_a0;
          uVar11 = (uint)CONCAT71((int7)((ulonglong)uVar14 >> 8),1);
          FUN_14047eb60(&DAT_1405c92a0);
        }
        uVar4 = 0xffffffff;
        if (UVar3 == (UINT)PTR_LAB_1405c9298) {
          uVar15 = 0xffffffff;
          goto LAB_1401dca36;
        }
        if (uVar16 == 0xffffffff) goto LAB_1401dca36;
      }
      pppuVar7 = (undefined ***)FUN_1403646e0();
      bVar17 = pppuVar7 < unaff_R13;
      if (pppuVar7 == unaff_R13) {
        bVar17 = uVar11 < uVar16;
      }
      if (bVar17) {
        local_98 = unaff_R13;
        local_90 = uVar16;
        uVar8 = FUN_140364570(&local_98);
        iVar12 = (int)pppuVar7;
        uVar13 = (ulonglong)pppuVar7 & 0xffffffff;
        if (iVar12 == -1) {
          uVar13 = 0;
        }
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar8;
        uVar8 = SUB168(auVar1 * ZEXT816(1000),0);
        DVar5 = 0xfffffffe;
        if (iVar12 == -1 || SUB168(auVar1 * ZEXT816(1000),8) == 0) {
          if (iVar12 == -1) {
            uVar8 = 0;
          }
          uVar9 = uVar13 / 1000000;
          if (!CARRY8(uVar8,uVar9)) {
            uVar10 = (ulonglong)((int)uVar13 + (int)uVar9 * -1000000 != 0);
            uVar13 = uVar8 + uVar9 + uVar10;
            if (0xfffffffe < uVar13) {
              uVar13 = 0xffffffff;
            }
            DVar5 = 0;
            if ((int)uVar13 != 0) {
              DVar5 = (int)uVar13 - 1;
            }
            if (CARRY8(uVar8 + uVar9,uVar10)) {
              DVar5 = 0xfffffffe;
            }
          }
        }
        DVar5 = MsgWaitForMultipleObjectsEx(0,(HANDLE *)0x0,DVar5,0x4bf,4);
        uVar4 = uVar16;
        if (DVar5 != 0x102) goto LAB_1401dca36;
      }
      if (DAT_1405c9460 != 0) {
        local_a0 = &PTR_LAB_1405c9458;
        local_98 = &local_a0;
        FUN_14047eb60(&DAT_1405c9460,1,&local_98,&DAT_14055cdd0,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      BVar6 = PostMessageW(param_1,(UINT)PTR_LAB_1405c9458,0,0);
      uVar15 = 0xffffffff;
      uVar4 = 0xffffffff;
    } while (BVar6 != 0);
    GetLastError();
  } while( true );
}


