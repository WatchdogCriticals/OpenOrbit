// FUN_1401fd5c8 @ 1401fd5c8 size=922

void FUN_1401fd5c8(longlong *param_1,ulonglong *param_2,ulonglong param_3,uint param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  HANDLE hHeap;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  longlong *plVar15;
  longlong *plVar16;
  uint uVar17;
  LPVOID lpMem;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  bool bVar21;
  undefined8 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  ulonglong local_100;
  uint local_f8;
  undefined8 *local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  LPVOID local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  longlong local_b0 [14];
  
  local_c8 = (LPVOID)0x0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_b8 = 0;
  lVar11 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar16 = (longlong *)(lVar11 + 0x108);
  local_100 = param_3;
  local_f8 = param_4;
  do {
    uVar7 = *param_2;
    lpMem = (LPVOID)param_2[1];
    iVar14 = 1;
    uVar17 = 0;
    uVar13 = 0;
    while( true ) {
      uVar6 = local_f8;
      uVar2 = local_100;
      uVar8 = 6;
      if (uVar13 < 6) {
        uVar8 = uVar13;
      }
      uVar12 = uVar7 >> 1;
      uVar18 = (uint)uVar12 & 0x1f;
      uVar19 = (ulonglong)uVar18;
      if (uVar19 != 0x1f) break;
      if (uVar13 < 7) {
        if (uVar13 != 0) {
          uVar6 = uVar17;
          do {
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
      else {
LAB_1401fd6cd:
        SwitchToThread();
      }
LAB_1401fd6d0:
      uVar7 = *param_2;
      lpMem = (LPVOID)param_2[1];
      uVar13 = uVar13 + 1;
      uVar17 = uVar17 + iVar14;
      iVar14 = iVar14 + 2;
    }
    uVar20 = uVar7 + 2;
    if ((uVar7 & 1) != 0) {
LAB_1401fd69b:
      if (lpMem == (LPVOID)0x0) {
        uVar6 = uVar17;
        uVar8 = uVar13;
        if (6 < uVar13) goto LAB_1401fd6cd;
        while (uVar8 != 0) {
          uVar6 = uVar6 - 1;
          uVar8 = uVar6;
        }
        goto LAB_1401fd6d0;
      }
      LOCK();
      uVar2 = *param_2;
      if (uVar7 == uVar2) {
        *param_2 = uVar20;
      }
      UNLOCK();
      if (uVar7 != uVar2) {
        if (uVar13 != 0) {
          iVar9 = uVar8 * uVar8;
          do {
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        goto LAB_1401fd6d0;
      }
      if (uVar18 == 0x1e) {
        uVar7 = FUN_1401fd221(lpMem);
        lVar11 = *(longlong *)(uVar7 + 0xf80);
        param_2[1] = uVar7;
        *param_2 = (uVar20 & 0xfffffffffffffffe) + (ulonglong)(lVar11 != 0) + 2;
      }
      lVar11 = (longlong)lpMem + (ulonglong)(uVar18 << 7);
      local_c8 = lpMem;
      uStack_c0 = uVar19;
      FUN_1401fd27e(lVar11);
      plVar15 = (longlong *)((ulonglong)(uVar18 << 7) + (longlong)lpMem);
      lVar5 = *plVar15;
      plVar16 = local_b0;
      for (lVar10 = 0xe; plVar15 = plVar15 + 1, lVar10 != 0; lVar10 = lVar10 + -1) {
        *plVar16 = *plVar15;
        plVar16 = plVar16 + 1;
      }
      lVar10 = uVar19 + 1;
      if (lVar10 == 0x1f) {
        lVar10 = 0;
LAB_1401fd89b:
        do {
          lVar11 = lVar10 * 0x80;
          if ((*(ulonglong *)((longlong)lpMem + lVar11 + 0x78) & 2) == 0) {
            uVar7 = *(ulonglong *)((longlong)lpMem + lVar11 + 0x78);
            do {
              puVar1 = (ulonglong *)((longlong)lpMem + lVar11 + 0x78);
              LOCK();
              uVar2 = *puVar1;
              bVar21 = uVar7 == uVar2;
              if (bVar21) {
                *puVar1 = uVar7 | 4;
              }
              else {
                uVar7 = uVar2;
              }
              UNLOCK();
            } while (!bVar21);
            if ((uVar7 & 2) == 0) goto LAB_1401fd901;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 != 0x1e);
LAB_1401fd8ed:
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      else {
        uVar7 = *(ulonglong *)(lVar11 + 0x78);
        do {
          LOCK();
          uVar2 = *(ulonglong *)(lVar11 + 0x78);
          bVar21 = uVar7 == uVar2;
          if (bVar21) {
            *(ulonglong *)(lVar11 + 0x78) = uVar7 | 2;
          }
          else {
            uVar7 = uVar2;
          }
          UNLOCK();
        } while (!bVar21);
        if ((uVar7 & 4) != 0) {
          if ((uint)lVar10 < 0x1e) goto LAB_1401fd89b;
          goto LAB_1401fd8ed;
        }
      }
LAB_1401fd901:
      if (lVar5 != -2) {
        *param_1 = lVar5;
        plVar16 = local_b0;
        for (lVar11 = 0xe; param_1 = param_1 + 1, lVar11 != 0; lVar11 = lVar11 + -1) {
          *param_1 = *plVar16;
          plVar16 = plVar16 + 1;
        }
        return;
      }
LAB_1401fd907:
      *(undefined1 *)(param_1 + 1) = 1;
      goto LAB_1401fd910;
    }
    LOCK();
    UNLOCK();
    uVar3 = param_2[0x10];
    if (uVar12 != uVar3 >> 1) {
      uVar20 = uVar20 | 0x3f < (uVar3 ^ uVar7);
      goto LAB_1401fd69b;
    }
    if ((uVar3 & 1) != 0) goto LAB_1401fd907;
    if (local_f8 != 0xffffffff) {
      uVar7 = FUN_1403646e0();
      bVar21 = uVar7 < uVar2;
      if (uVar7 == uVar2) {
        bVar21 = (uint)uVar12 < uVar6;
      }
      if (!bVar21) {
        *(undefined1 *)(param_1 + 1) = 0;
LAB_1401fd910:
        *param_1 = -2;
        return;
      }
    }
    local_118 = &local_d8;
    uStack_108 = &local_100;
    plVar15 = plVar16;
    local_110 = param_2;
    if ((*(char *)(lVar11 + 0x110) == '\x01') ||
       (plVar15 = (longlong *)FUN_140489617(plVar16), plVar15 != (longlong *)0x0)) {
      lVar5 = *plVar15;
      *plVar15 = 0;
      if (lVar5 == 0) {
        plVar15 = (longlong *)FUN_14047eea0();
        local_118 = (undefined8 *)0x0;
        local_f0 = &local_d8;
        local_e8 = (undefined4)local_110;
        uStack_e4 = local_110._4_4_;
        uStack_e0 = (undefined4)uStack_108;
        uStack_dc = uStack_108._4_4_;
        FUN_140104711(&local_f0,plVar15);
        LOCK();
        *plVar15 = *plVar15 + -1;
        UNLOCK();
        if (*plVar15 == 0) {
          FUN_140022a5e(plVar15);
        }
      }
      else {
        *(undefined8 *)(lVar5 + 0x18) = 0;
        *(undefined8 *)(lVar5 + 0x20) = 0;
        local_118 = (undefined8 *)0x0;
        local_f0 = &local_d8;
        local_e8 = (undefined4)local_110;
        uStack_e4 = local_110._4_4_;
        uStack_e0 = (undefined4)uStack_108;
        uStack_dc = uStack_108._4_4_;
        FUN_140104711(&local_f0,lVar5);
        plVar4 = (longlong *)*plVar15;
        *plVar15 = lVar5;
        if (plVar4 != (longlong *)0x0) {
          LOCK();
          *plVar4 = *plVar4 + -1;
          UNLOCK();
          if (*plVar4 == 0) {
            FUN_140022a5e();
          }
        }
      }
    }
    else {
      FUN_14047511e(&local_118);
    }
  } while( true );
}


