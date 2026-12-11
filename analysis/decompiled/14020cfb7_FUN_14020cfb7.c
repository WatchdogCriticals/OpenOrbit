// FUN_14020cfb7 @ 14020cfb7 size=923

void FUN_14020cfb7(longlong *param_1,ulonglong *param_2,ulonglong param_3,uint param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  HANDLE hHeap;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  uint uVar17;
  LPVOID lpMem;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  bool bVar21;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  uint local_d8;
  undefined8 *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  LPVOID local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  longlong local_88 [9];
  
  local_a8 = (LPVOID)0x0;
  uStack_a0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_98 = 0;
  lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar8 = (longlong *)(lVar12 + 0x108);
  local_e0 = param_3;
  local_d8 = param_4;
  do {
    uVar6 = *param_2;
    lpMem = (LPVOID)param_2[1];
    iVar15 = 1;
    uVar17 = 0;
    uVar20 = 0;
    while( true ) {
      uVar5 = local_d8;
      uVar2 = local_e0;
      uVar9 = 6;
      if (uVar20 < 6) {
        uVar9 = uVar20;
      }
      uVar13 = uVar6 >> 1;
      uVar18 = (uint)uVar13 & 0x1f;
      uVar19 = (ulonglong)uVar18;
      if (uVar19 != 0x1f) break;
      if (uVar20 < 7) {
        if (uVar20 != 0) {
          uVar5 = uVar17;
          do {
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else {
LAB_14020d0c4:
        SwitchToThread();
      }
LAB_14020d0c7:
      uVar6 = *param_2;
      lpMem = (LPVOID)param_2[1];
      uVar20 = uVar20 + 1;
      uVar17 = uVar17 + iVar15;
      iVar15 = iVar15 + 2;
    }
    uVar14 = uVar6 + 2;
    if ((uVar6 & 1) != 0) {
LAB_14020d08f:
      if (lpMem == (LPVOID)0x0) {
        uVar5 = uVar17;
        uVar9 = uVar20;
        if (6 < uVar20) goto LAB_14020d0c4;
        while (uVar9 != 0) {
          uVar5 = uVar5 - 1;
          uVar9 = uVar5;
        }
        goto LAB_14020d0c7;
      }
      LOCK();
      uVar2 = *param_2;
      if (uVar6 == uVar2) {
        *param_2 = uVar14;
      }
      UNLOCK();
      if (uVar6 != uVar2) {
        if (uVar20 != 0) {
          iVar10 = uVar9 * uVar9;
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        goto LAB_14020d0c7;
      }
      if (uVar18 == 0x1e) {
        plVar8 = (longlong *)FUN_140247965(lpMem);
        lVar12 = *plVar8;
        param_2[1] = (ulonglong)plVar8;
        *param_2 = (uVar14 & 0xfffffffffffffffe) + (ulonglong)(lVar12 != 0) + 2;
      }
      lVar16 = uVar19 * 0x58;
      plVar8 = (longlong *)((longlong)lpMem + lVar16 + 8);
      local_a8 = lpMem;
      uStack_a0 = uVar19;
      FUN_14020a03a(plVar8);
      lVar12 = *plVar8;
      plVar8 = (longlong *)((longlong)lpMem + lVar16 + 0x10);
      plVar7 = local_88;
      for (lVar11 = 9; lVar11 != 0; lVar11 = lVar11 + -1) {
        *plVar7 = *plVar8;
        plVar8 = plVar8 + 1;
        plVar7 = plVar7 + 1;
      }
      lVar11 = uVar19 + 1;
      if (lVar11 == 0x1f) {
        lVar11 = 0;
LAB_14020d290:
        do {
          lVar16 = lVar11 * 0x58;
          if ((*(ulonglong *)((longlong)lpMem + lVar16 + 0x58) & 2) == 0) {
            uVar6 = *(ulonglong *)((longlong)lpMem + lVar16 + 0x58);
            do {
              puVar1 = (ulonglong *)((longlong)lpMem + lVar16 + 0x58);
              LOCK();
              uVar2 = *puVar1;
              bVar21 = uVar6 == uVar2;
              if (bVar21) {
                *puVar1 = uVar6 | 4;
              }
              else {
                uVar6 = uVar2;
              }
              UNLOCK();
            } while (!bVar21);
            if ((uVar6 & 2) == 0) goto LAB_14020d2f3;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 != 0x1e);
LAB_14020d2df:
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      else {
        uVar6 = *(ulonglong *)((longlong)lpMem + lVar16 + 0x58);
        do {
          puVar1 = (ulonglong *)((longlong)lpMem + lVar16 + 0x58);
          LOCK();
          uVar2 = *puVar1;
          bVar21 = uVar6 == uVar2;
          if (bVar21) {
            *puVar1 = uVar6 | 2;
          }
          else {
            uVar6 = uVar2;
          }
          UNLOCK();
        } while (!bVar21);
        if ((uVar6 & 4) != 0) {
          if ((uint)lVar11 < 0x1e) goto LAB_14020d290;
          goto LAB_14020d2df;
        }
      }
LAB_14020d2f3:
      if (lVar12 != -1) {
        *param_1 = lVar12;
        plVar8 = local_88;
        for (lVar12 = 9; param_1 = param_1 + 1, lVar12 != 0; lVar12 = lVar12 + -1) {
          *param_1 = *plVar8;
          plVar8 = plVar8 + 1;
        }
        return;
      }
LAB_14020d323:
      *(undefined1 *)(param_1 + 1) = 1;
      goto LAB_14020d32c;
    }
    LOCK();
    UNLOCK();
    uVar3 = param_2[0x10];
    if (uVar13 != uVar3 >> 1) {
      uVar14 = uVar14 | 0x3f < (uVar3 ^ uVar6);
      goto LAB_14020d08f;
    }
    if ((uVar3 & 1) != 0) goto LAB_14020d323;
    if (local_d8 != 0xffffffff) {
      uVar6 = FUN_1403646e0();
      bVar21 = uVar6 < uVar2;
      if (uVar6 == uVar2) {
        bVar21 = (uint)uVar13 < uVar5;
      }
      if (!bVar21) {
        *(undefined1 *)(param_1 + 1) = 0;
LAB_14020d32c:
        *param_1 = -1;
        return;
      }
    }
    local_f8 = &local_b8;
    uStack_e8 = &local_e0;
    plVar7 = plVar8;
    local_f0 = param_2;
    if ((*(char *)(lVar12 + 0x110) == '\x01') ||
       (plVar7 = (longlong *)FUN_140489617(plVar8), plVar7 != (longlong *)0x0)) {
      lVar11 = *plVar7;
      *plVar7 = 0;
      if (lVar11 == 0) {
        plVar7 = (longlong *)FUN_14047eea0();
        local_f8 = (undefined8 *)0x0;
        local_d0 = &local_b8;
        local_c8 = (undefined4)local_f0;
        uStack_c4 = local_f0._4_4_;
        uStack_c0 = (undefined4)uStack_e8;
        uStack_bc = uStack_e8._4_4_;
        FUN_140104711(&local_d0,plVar7);
        LOCK();
        *plVar7 = *plVar7 + -1;
        UNLOCK();
        if (*plVar7 == 0) {
          FUN_140022a5e(plVar7);
        }
      }
      else {
        *(undefined8 *)(lVar11 + 0x18) = 0;
        *(undefined8 *)(lVar11 + 0x20) = 0;
        local_f8 = (undefined8 *)0x0;
        local_d0 = &local_b8;
        local_c8 = (undefined4)local_f0;
        uStack_c4 = local_f0._4_4_;
        uStack_c0 = (undefined4)uStack_e8;
        uStack_bc = uStack_e8._4_4_;
        FUN_140104711(&local_d0,lVar11);
        plVar4 = (longlong *)*plVar7;
        *plVar7 = lVar11;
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
      FUN_14047511e(&local_f8);
    }
  } while( true );
}


