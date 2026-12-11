// FUN_1401e1247 @ 1401e1247 size=937

void FUN_1401e1247(longlong *param_1,ulonglong *param_2,ulonglong param_3,uint param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  HANDLE hHeap;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  LPVOID lpMem;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  bool bVar20;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  uint local_a8;
  undefined8 *local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  LPVOID local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  local_78 = (LPVOID)0x0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_68 = 0;
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar9 = (longlong *)(lVar3 + 0x108);
  local_b0 = param_3;
  local_a8 = param_4;
  do {
    uVar7 = *param_2;
    lpMem = (LPVOID)param_2[1];
    iVar14 = 1;
    uVar15 = 0;
    uVar13 = 0;
    while( true ) {
      uVar6 = local_a8;
      uVar2 = local_b0;
      uVar10 = 6;
      if (uVar13 < 6) {
        uVar10 = uVar13;
      }
      uVar12 = uVar7 >> 1;
      uVar16 = (uint)uVar12 & 0x1f;
      uVar17 = (ulonglong)uVar16;
      if (uVar17 != 0x1f) break;
      if (uVar13 < 7) {
        if (uVar13 != 0) {
          uVar6 = uVar15;
          do {
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
      else {
LAB_1401e134c:
        SwitchToThread();
      }
LAB_1401e134f:
      uVar7 = *param_2;
      lpMem = (LPVOID)param_2[1];
      uVar13 = uVar13 + 1;
      uVar15 = uVar15 + iVar14;
      iVar14 = iVar14 + 2;
    }
    uVar19 = uVar7 + 2;
    if ((uVar7 & 1) != 0) {
LAB_1401e131a:
      if (lpMem == (LPVOID)0x0) {
        uVar6 = uVar15;
        uVar10 = uVar13;
        if (6 < uVar13) goto LAB_1401e134c;
        while (uVar10 != 0) {
          uVar6 = uVar6 - 1;
          uVar10 = uVar6;
        }
        goto LAB_1401e134f;
      }
      LOCK();
      uVar2 = *param_2;
      if (uVar7 == uVar2) {
        *param_2 = uVar19;
      }
      UNLOCK();
      if (uVar7 != uVar2) {
        if (uVar13 != 0) {
          iVar11 = uVar10 * uVar10;
          do {
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        goto LAB_1401e134f;
      }
      if (uVar16 == 0x1e) {
        plVar9 = (longlong *)FUN_140247965(lpMem);
        lVar3 = *plVar9;
        param_2[1] = (ulonglong)plVar9;
        *param_2 = (uVar19 & 0xfffffffffffffffe) + (ulonglong)(lVar3 != 0) + 2;
      }
      plVar9 = (longlong *)((longlong)lpMem + uVar17 * 0x28 + 8);
      local_78 = lpMem;
      uStack_70 = uVar17;
      FUN_140268fb1(plVar9);
      lVar3 = *plVar9;
      local_48 = *(longlong *)((longlong)lpMem + uVar17 * 0x28 + 0x20);
      local_58 = *(undefined4 *)((longlong)lpMem + uVar17 * 0x28 + 0x10);
      uStack_54 = *(undefined4 *)((longlong)lpMem + uVar17 * 0x28 + 0x14);
      uStack_50 = *(undefined4 *)((longlong)lpMem + uVar17 * 0x28 + 0x18);
      uStack_4c = *(undefined4 *)((longlong)lpMem + uVar17 * 0x28 + 0x1c);
      lVar18 = uVar17 + 1;
      if (lVar18 == 0x1f) {
        lVar18 = 0;
        goto LAB_1401e151f;
      }
      uVar7 = *(ulonglong *)((longlong)lpMem + uVar17 * 0x28 + 0x28);
      do {
        puVar1 = (ulonglong *)((longlong)lpMem + uVar17 * 0x28 + 0x28);
        LOCK();
        uVar2 = *puVar1;
        bVar20 = uVar7 == uVar2;
        if (bVar20) {
          *puVar1 = uVar7 | 2;
        }
        else {
          uVar7 = uVar2;
        }
        UNLOCK();
      } while (!bVar20);
      if ((uVar7 & 4) != 0) {
        if ((uint)lVar18 < 0x1e) {
LAB_1401e151f:
          do {
            if ((*(ulonglong *)((longlong)lpMem + lVar18 * 0x28 + 0x28) & 2) == 0) {
              uVar7 = *(ulonglong *)((longlong)lpMem + lVar18 * 0x28 + 0x28);
              do {
                puVar1 = (ulonglong *)((longlong)lpMem + lVar18 * 0x28 + 0x28);
                LOCK();
                uVar2 = *puVar1;
                bVar20 = uVar7 == uVar2;
                if (bVar20) {
                  *puVar1 = uVar7 | 4;
                }
                else {
                  uVar7 = uVar2;
                }
                UNLOCK();
              } while (!bVar20);
              if ((uVar7 & 2) == 0) goto LAB_1401e158b;
            }
            lVar18 = lVar18 + 1;
          } while (lVar18 != 0x1e);
        }
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
LAB_1401e158b:
      if (lVar3 != -2) {
        *param_1 = lVar3;
        param_1[1] = CONCAT44(uStack_54,local_58);
        param_1[2] = CONCAT44(uStack_4c,uStack_50);
        param_1[3] = local_48;
        return;
      }
LAB_1401e1591:
      *(undefined1 *)(param_1 + 1) = 1;
      goto LAB_1401e159a;
    }
    LOCK();
    UNLOCK();
    uVar4 = param_2[0x10];
    if (uVar12 != uVar4 >> 1) {
      uVar19 = uVar19 | 0x3f < (uVar4 ^ uVar7);
      goto LAB_1401e131a;
    }
    if ((uVar4 & 1) != 0) goto LAB_1401e1591;
    if (local_a8 != 0xffffffff) {
      uVar7 = FUN_1403646e0();
      bVar20 = uVar7 < uVar2;
      if (uVar7 == uVar2) {
        bVar20 = (uint)uVar12 < uVar6;
      }
      if (!bVar20) {
        *(undefined1 *)(param_1 + 1) = 0;
LAB_1401e159a:
        *param_1 = -2;
        return;
      }
    }
    local_c8 = &local_88;
    uStack_b8 = &local_b0;
    plVar8 = plVar9;
    local_c0 = param_2;
    if ((*(char *)(lVar3 + 0x110) == '\x01') ||
       (plVar8 = (longlong *)FUN_140489617(plVar9), plVar8 != (longlong *)0x0)) {
      lVar18 = *plVar8;
      *plVar8 = 0;
      if (lVar18 == 0) {
        plVar8 = (longlong *)FUN_14047eea0();
        local_c8 = (undefined8 *)0x0;
        local_a0 = &local_88;
        local_98 = (undefined4)local_c0;
        uStack_94 = local_c0._4_4_;
        uStack_90 = (undefined4)uStack_b8;
        uStack_8c = uStack_b8._4_4_;
        FUN_140104711(&local_a0,plVar8);
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_140022a5e(plVar8);
        }
      }
      else {
        *(undefined8 *)(lVar18 + 0x18) = 0;
        *(undefined8 *)(lVar18 + 0x20) = 0;
        local_c8 = (undefined8 *)0x0;
        local_a0 = &local_88;
        local_98 = (undefined4)local_c0;
        uStack_94 = local_c0._4_4_;
        uStack_90 = (undefined4)uStack_b8;
        uStack_8c = uStack_b8._4_4_;
        FUN_140104711(&local_a0,lVar18);
        plVar5 = (longlong *)*plVar8;
        *plVar8 = lVar18;
        if (plVar5 != (longlong *)0x0) {
          LOCK();
          *plVar5 = *plVar5 + -1;
          UNLOCK();
          if (*plVar5 == 0) {
            FUN_140022a5e();
          }
        }
      }
    }
    else {
      FUN_14047511e(&local_c8);
    }
  } while( true );
}


