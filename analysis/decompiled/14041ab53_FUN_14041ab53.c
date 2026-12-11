// FUN_14041ab53 @ 14041ab53 size=1170

void FUN_14041ab53(longlong *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  BOOL BVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  HANDLE pvVar12;
  undefined8 uVar13;
  undefined *puVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  int iVar23;
  HWND pHVar24;
  DWORD DVar25;
  longlong *plVar26;
  LPVOID lpMem;
  bool bVar27;
  longlong local_78;
  tagMSG local_70;
  
  uVar8 = FUN_140361f10(0,0x280);
  if (uVar8 == 0) {
    uVar13 = 0x80;
    uVar15 = 0x200;
  }
  else {
    uVar16 = uVar8 & 0xffffffffffffff80;
    *(ulonglong *)(uVar16 + 0x78) = uVar8;
    *(undefined2 *)(uVar16 + 0x180) = 0;
    *(undefined8 *)(uVar16 + 0x188) = 0;
    *(undefined8 *)(uVar16 + 0x80) = 0;
    *(undefined8 *)(uVar16 + 0x88) = 0;
    *(undefined8 *)(uVar16 + 0x100) = 0;
    *(undefined8 *)(uVar16 + 0x108) = 0;
    *(undefined8 *)(uVar16 + 400) = 8;
    *(undefined8 *)(uVar16 + 0x198) = 0;
    *(undefined8 *)(uVar16 + 0x1a0) = 0;
    *(undefined8 *)(uVar16 + 0x1a8) = 8;
    *(undefined8 *)(uVar16 + 0x1b0) = 0;
    *(undefined1 *)(uVar16 + 0x1b8) = 1;
    *(undefined8 *)(uVar16 + 0x200) = 1;
    *(undefined8 *)(uVar16 + 0x208) = 1;
    *(undefined1 *)(uVar16 + 0x210) = 0;
    puVar9 = (undefined8 *)FUN_140361f10(0,0x20);
    if (puVar9 == (undefined8 *)0x0) {
      uVar13 = 8;
      uVar15 = 0x20;
    }
    else {
      puVar2 = (ulonglong *)(uVar16 + 0x80);
      *puVar9 = 1;
      puVar9[1] = puVar2;
      puVar9[2] = 1;
      puVar9[3] = &DAT_14053f8d8;
      puVar10 = (undefined8 *)FUN_140361f10(0,0x28);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = &PTR_LAB_1405736e8;
        plVar26 = puVar10 + 1;
        puVar10[1] = &PTR_LAB_140573718;
        puVar10[2] = puVar9;
        puVar10[3] = &PTR_FUN_1405736c8;
        puVar10[4] = 1;
        pHVar24 = (HWND)*param_2;
        lVar20 = param_2[1];
        lVar11 = FUN_14042096b(lVar20,param_2[2]);
        FUN_1400011d8(pHVar24,lVar20,1,1);
        if (lVar11 == 0) {
          puVar14 = &DAT_140574d48;
        }
        else {
          puVar14 = *(undefined **)(lVar11 + 0x10);
        }
        iVar5 = (**(code **)(*(longlong *)param_2[3] + 0xd8))
                          ((longlong *)param_2[3],puVar14,plVar26);
        if (iVar5 < 0) {
          local_70.hwnd = (HWND)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_70);
          lVar20 = -0x8000000000000000;
          pHVar24 = local_70.hwnd;
        }
        else {
          lVar20 = -1;
        }
        FUN_1404208c3(lVar11);
        (**(code **)(*plVar26 + 0x10))(plVar26);
        (**(code **)(*(longlong *)param_2[3] + 0x10))();
        pvVar12 = GetProcessHeap();
        HeapFree(pvVar12,0,param_2);
        if (iVar5 < 0) {
          param_1[1] = (longlong)pHVar24;
          *(int *)(param_1 + 2) = iVar5;
          *param_1 = lVar20;
          FUN_1404155c7(1,puVar2);
          return;
        }
        local_70.hwnd = (HWND)0x0;
        local_70.message = 0;
        local_70.wParam = 0;
        local_70.lParam._0_4_ = 0;
        local_70.lParam._4_4_ = 0;
        local_70.time = 0;
        local_70.pt.x = 0;
        local_70.pt.y = 0;
LAB_14041ad55:
        uVar8 = *puVar2;
        lpMem = *(LPVOID *)(uVar16 + 0x88);
        iVar5 = 1;
        iVar23 = 0;
        DVar25 = 0;
        do {
          uVar17 = 6;
          if (DVar25 < 6) {
            uVar17 = DVar25;
          }
          uVar19 = (uint)(uVar8 >> 1) & 0x1f;
          uVar21 = (ulonglong)uVar19;
          if (uVar21 == 0x1f) {
            if (DVar25 < 7) {
              if (DVar25 != 0) {
                iVar6 = iVar23;
                do {
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
            }
            else {
LAB_14041adfc:
              SwitchToThread();
            }
          }
          else {
            uVar18 = uVar8 + 2;
            if ((uVar8 & 1) == 0) {
              LOCK();
              UNLOCK();
              if (uVar8 >> 1 == *(ulonglong *)(uVar16 + 0x100) >> 1) goto LAB_14041aef1;
              uVar18 = uVar18 | 0x3f < (*(ulonglong *)(uVar16 + 0x100) ^ uVar8);
            }
            if (lpMem == (LPVOID)0x0) {
              if (6 < DVar25) goto LAB_14041adfc;
              if (DVar25 != 0) {
                iVar6 = iVar23;
                do {
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
            }
            else {
              LOCK();
              uVar3 = *puVar2;
              if (uVar8 == uVar3) {
                *puVar2 = uVar18;
              }
              UNLOCK();
              if (uVar8 == uVar3) goto LAB_14041ae18;
              if (DVar25 != 0) {
                iVar6 = uVar17 * uVar17;
                do {
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
            }
          }
          uVar8 = *puVar2;
          lpMem = *(LPVOID *)(uVar16 + 0x88);
          DVar25 = DVar25 + 1;
          iVar23 = iVar23 + iVar5;
          iVar5 = iVar5 + 2;
        } while( true );
      }
      uVar13 = 8;
      uVar15 = 0x28;
    }
  }
  FUN_14046a644(uVar13,uVar15);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
LAB_14041ae18:
  if (uVar19 == 0x1e) {
    lVar11 = FUN_14016b25f(lpMem);
    lVar20 = *(longlong *)(lVar11 + 0x3e0);
    *(longlong *)(uVar16 + 0x88) = lVar11;
    *puVar2 = (ulonglong)(lVar20 != 0) + (uVar18 & 0xfffffffffffffffe) + 2;
    uVar21 = 0x1e;
  }
  uVar8 = (ulonglong)(uint)((int)uVar21 << 5);
  lVar20 = (longlong)lpMem + uVar8;
  FUN_14016b20a(lVar20);
  lVar11 = *(longlong *)((longlong)lpMem + uVar8);
  local_78 = *(longlong *)((longlong)lpMem + uVar8 + 8);
  DVar25 = *(DWORD *)((longlong)lpMem + uVar8 + 0x10);
  uVar17 = *(uint *)((longlong)lpMem + uVar8 + 0x14);
  uVar18 = (ulonglong)uVar17;
  lVar22 = uVar21 + 1;
  if (lVar22 == 0x1f) {
    lVar22 = 0;
LAB_14041ae80:
    do {
      lVar20 = lVar22 * 0x20;
      if ((*(ulonglong *)((longlong)lpMem + lVar20 + 0x18) & 2) == 0) {
        uVar8 = *(ulonglong *)((longlong)lpMem + lVar20 + 0x18);
        do {
          puVar1 = (ulonglong *)((longlong)lpMem + lVar20 + 0x18);
          LOCK();
          uVar21 = *puVar1;
          bVar27 = uVar8 == uVar21;
          if (bVar27) {
            *puVar1 = uVar8 | 4;
          }
          else {
            uVar8 = uVar21;
          }
          UNLOCK();
        } while (!bVar27);
        if ((uVar8 & 2) == 0) goto LAB_14041aee7;
      }
      lVar22 = lVar22 + 1;
    } while (lVar22 != 0x1e);
  }
  else {
    uVar8 = *(ulonglong *)(lVar20 + 0x18);
    do {
      LOCK();
      uVar21 = *(ulonglong *)(lVar20 + 0x18);
      bVar27 = uVar8 == uVar21;
      if (bVar27) {
        *(ulonglong *)(lVar20 + 0x18) = uVar8 | 2;
      }
      else {
        uVar8 = uVar21;
      }
      UNLOCK();
    } while (!bVar27);
    if ((uVar8 & 4) == 0) goto LAB_14041aee7;
    if ((uint)lVar22 < 0x1e) goto LAB_14041ae80;
  }
  pvVar12 = GetProcessHeap();
  HeapFree(pvVar12,0,lpMem);
LAB_14041aee7:
  if (lVar11 != -2) goto LAB_14041af86;
LAB_14041aef1:
  uVar17 = (uint)uVar18;
  BVar7 = GetMessageA(&local_70,(HWND)0x0,0,0);
  if (BVar7 == -1) {
    DVar25 = GetLastError();
    uVar19 = DVar25 & 0xffff | 0x80070000;
    if ((int)DVar25 < 1) {
      uVar19 = DVar25;
    }
    DVar25 = 0x535f4f4b;
    if (uVar19 != 0) {
      DVar25 = uVar19;
    }
    lVar11 = -0x8000000000000000;
    local_78 = 0;
    goto LAB_14041af86;
  }
  if (BVar7 == 0) {
    lVar11 = -0x7ffffffffffffffe;
LAB_14041af86:
    FUN_1404155c7(1,puVar2);
    *param_1 = lVar11;
    param_1[1] = local_78;
    *(DWORD *)(param_1 + 2) = DVar25;
    *(uint *)((longlong)param_1 + 0x14) = uVar17;
    return;
  }
  TranslateMessage(&local_70);
  DispatchMessageA(&local_70);
  goto LAB_14041ad55;
}


