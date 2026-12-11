// FUN_1401e92c6 @ 1401e92c6 size=833

undefined8 FUN_1401e92c6(ulonglong *param_1,ulonglong param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  BOOL BVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *plVar10;
  HANDLE hHeap;
  undefined4 extraout_var;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  uint uVar17;
  ulonglong uVar18;
  int iVar19;
  uint uVar20;
  LPVOID lpMem;
  bool bVar21;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  uint local_88;
  undefined8 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  LPVOID local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  local_58 = (LPVOID)0x0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_48 = 0;
  lVar13 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar10 = (longlong *)(lVar13 + 0x108);
  local_90 = param_2;
  local_88 = param_3;
LAB_1401e9325:
  uVar8 = *param_1;
  lpMem = (LPVOID)param_1[1];
  iVar19 = 1;
  iVar14 = 0;
  uVar20 = 0;
  do {
    uVar5 = local_88;
    uVar1 = local_90;
    uVar11 = 6;
    if (uVar20 < 6) {
      uVar11 = uVar20;
    }
    uVar12 = uVar8 >> 1;
    uVar17 = (uint)uVar12 & 0x1f;
    uVar18 = (ulonglong)uVar17;
    if (uVar18 == 0x1f) {
      if (uVar20 < 7) {
        if (uVar20 != 0) {
          iVar6 = iVar14;
          do {
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      else {
LAB_1401e93cd:
        SwitchToThread();
      }
    }
    else {
      uVar15 = uVar8 + 2;
      if ((uVar8 & 1) == 0) {
        LOCK();
        UNLOCK();
        uVar2 = param_1[0x10];
        if (uVar12 == uVar2 >> 1) break;
        uVar15 = uVar15 | 0x3f < (uVar2 ^ uVar8);
      }
      if (lpMem == (LPVOID)0x0) {
        if (6 < uVar20) goto LAB_1401e93cd;
        if (uVar20 != 0) {
          iVar6 = iVar14;
          do {
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      else {
        LOCK();
        uVar1 = *param_1;
        if (uVar8 == uVar1) {
          *param_1 = uVar15;
        }
        UNLOCK();
        if (uVar8 == uVar1) {
          if (uVar17 == 0x1e) {
            plVar10 = (longlong *)FUN_140247965(lpMem);
            lVar13 = *plVar10;
            param_1[1] = (ulonglong)plVar10;
            *param_1 = (ulonglong)(lVar13 != 0) + (uVar15 & 0xfffffffffffffffe) + 2;
          }
          puVar16 = (ulonglong *)((longlong)lpMem + uVar18 * 8 + 8);
          local_58 = lpMem;
          uStack_50 = uVar18;
          FUN_14007cc5a(puVar16);
          lVar13 = uVar18 + 1;
          if (lVar13 == 0x1f) {
            lVar13 = 0;
            goto LAB_1401e957c;
          }
          uVar8 = *puVar16;
          do {
            LOCK();
            uVar1 = *puVar16;
            bVar21 = uVar8 == uVar1;
            if (bVar21) {
              *puVar16 = uVar8 | 2;
            }
            else {
              uVar8 = uVar1;
            }
            UNLOCK();
          } while (!bVar21);
          if ((uVar8 & 4) == 0) {
            return CONCAT71((int7)(uVar8 >> 8),2);
          }
          if (uVar17 < 0x1d) {
LAB_1401e957c:
            do {
              if ((*(ulonglong *)((longlong)lpMem + lVar13 * 8 + 8) & 2) == 0) {
                uVar8 = *(ulonglong *)((longlong)lpMem + lVar13 * 8 + 8);
                do {
                  puVar16 = (ulonglong *)((longlong)lpMem + lVar13 * 8 + 8);
                  LOCK();
                  uVar1 = *puVar16;
                  bVar21 = uVar8 == uVar1;
                  if (bVar21) {
                    *puVar16 = uVar8 | 4;
                  }
                  else {
                    uVar8 = uVar1;
                  }
                  UNLOCK();
                } while (!bVar21);
                if ((uVar8 & 2) == 0) goto LAB_1401e95dd;
              }
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0x1e);
          }
          hHeap = GetProcessHeap();
          BVar7 = HeapFree(hHeap,0,lpMem);
          uVar8 = CONCAT44(extraout_var,BVar7);
LAB_1401e95dd:
          return CONCAT71((int7)(uVar8 >> 8),2);
        }
        if (uVar20 != 0) {
          iVar6 = uVar11 * uVar11;
          do {
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
    }
    uVar8 = *param_1;
    lpMem = (LPVOID)param_1[1];
    uVar20 = uVar20 + 1;
    iVar14 = iVar14 + iVar19;
    iVar19 = iVar19 + 2;
  } while( true );
  if ((uVar2 & 1) != 0) {
    return CONCAT71((int7)(uVar8 >> 8),1);
  }
  if (local_88 != 0xffffffff) {
    uVar8 = FUN_1403646e0();
    bVar21 = uVar8 < uVar1;
    if (uVar8 == uVar1) {
      bVar21 = (uint)uVar12 < uVar5;
    }
    if (!bVar21) {
      return 0;
    }
  }
  local_a8 = &local_68;
  uStack_98 = &local_90;
  plVar9 = plVar10;
  local_a0 = param_1;
  if ((*(char *)(lVar13 + 0x110) == '\x01') ||
     (plVar9 = (longlong *)FUN_140489617(plVar10), plVar9 != (longlong *)0x0)) {
    lVar3 = *plVar9;
    *plVar9 = 0;
    if (lVar3 == 0) {
      plVar9 = (longlong *)FUN_14047eea0();
      local_a8 = (undefined8 *)0x0;
      local_80 = &local_68;
      local_78 = (undefined4)local_a0;
      uStack_74 = local_a0._4_4_;
      uStack_70 = (undefined4)uStack_98;
      uStack_6c = uStack_98._4_4_;
      FUN_140104711(&local_80,plVar9);
      LOCK();
      *plVar9 = *plVar9 + -1;
      UNLOCK();
      if (*plVar9 == 0) {
        FUN_140022a5e(plVar9);
      }
    }
    else {
      *(undefined8 *)(lVar3 + 0x18) = 0;
      *(undefined8 *)(lVar3 + 0x20) = 0;
      local_a8 = (undefined8 *)0x0;
      local_80 = &local_68;
      local_78 = (undefined4)local_a0;
      uStack_74 = local_a0._4_4_;
      uStack_70 = (undefined4)uStack_98;
      uStack_6c = uStack_98._4_4_;
      FUN_140104711(&local_80,lVar3);
      plVar4 = (longlong *)*plVar9;
      *plVar9 = lVar3;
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
    FUN_14047511e(&local_a8);
  }
  goto LAB_1401e9325;
}


