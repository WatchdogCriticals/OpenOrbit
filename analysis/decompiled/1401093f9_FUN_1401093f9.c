// FUN_1401093f9 @ 1401093f9 size=1607

void FUN_1401093f9(undefined8 *param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  LPVOID pvVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 *puVar16;
  HANDLE pvVar17;
  uint uVar18;
  longlong lVar19;
  int iVar20;
  LPVOID pvVar21;
  int iVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  uint uVar26;
  ulonglong *puVar27;
  undefined1 *puVar28;
  uint uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  bool bVar32;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  ulonglong local_118;
  uint local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  LPVOID local_f8;
  ulonglong *puStack_f0;
  undefined8 local_e8;
  undefined4 local_c0;
  
  uVar13 = FUN_140361f10(0,0x280);
  if (uVar13 == 0) {
    FUN_14046a644(0x80,0x200);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  uVar30 = uVar13 & 0xffffffffffffff80;
  puVar1 = (ulonglong *)(uVar30 + 0x80);
  *(ulonglong *)(uVar30 + 0x78) = uVar13;
  puVar2 = (ulonglong *)(uVar30 + 0x100);
  *(undefined2 *)(uVar30 + 0x180) = 0;
  *(undefined8 *)(uVar30 + 0x188) = 0;
  *(undefined8 *)(uVar30 + 0x80) = 0;
  *(undefined8 *)(uVar30 + 0x88) = 0;
  *(undefined8 *)(uVar30 + 0x100) = 0;
  *(undefined8 *)(uVar30 + 0x108) = 0;
  *(undefined8 *)(uVar30 + 400) = 8;
  *(undefined8 *)(uVar30 + 0x198) = 0;
  *(undefined8 *)(uVar30 + 0x1a0) = 0;
  *(undefined8 *)(uVar30 + 0x1a8) = 8;
  *(undefined8 *)(uVar30 + 0x1b0) = 0;
  *(undefined1 *)(uVar30 + 0x1b8) = 1;
  *(undefined8 *)(uVar30 + 0x200) = 1;
  plVar3 = (longlong *)(uVar30 + 0x208);
  *(undefined8 *)(uVar30 + 0x208) = 1;
  *(undefined1 *)(uVar30 + 0x210) = 0;
  local_c0 = *(undefined4 *)(param_2 + 0x88);
  uStack_100 = CONCAT44(uStack_100._4_4_,4);
  local_f8 = (LPVOID)0x1;
  local_108 = CONCAT71(local_108._1_7_,0x20);
  puStack_f0 = puVar1;
  FUN_1403b46cb(&local_130,param_2);
  if (local_130 == (undefined8 *)0xffffffffffffffff) {
    local_110 = 0xffffffff;
    local_f8 = (LPVOID)0x0;
    puStack_f0 = (ulonglong *)0x0;
    local_108 = 0;
    uStack_100 = 0;
    local_e8 = 0;
    lVar19 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar4 = (longlong *)(lVar19 + 0x108);
LAB_140109560:
    uVar13 = *puVar1;
    pvVar21 = *(LPVOID *)(uVar30 + 0x88);
    iVar20 = 1;
    uVar29 = 0;
    uVar26 = 0;
    do {
      uVar11 = local_110;
      uVar24 = local_118;
      uVar18 = 6;
      if (uVar26 < 6) {
        uVar18 = uVar26;
      }
      uVar31 = uVar13 >> 1;
      uVar25 = (uint)uVar31 & 0x1f;
      puVar27 = (ulonglong *)(ulonglong)uVar25;
      if (puVar27 == (ulonglong *)&DAT_0000001f) {
        if (uVar26 < 7) {
          if (uVar26 != 0) {
            uVar11 = uVar29;
            do {
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        else {
LAB_140109601:
          SwitchToThread();
        }
      }
      else {
        uVar23 = uVar13 + 2;
        if ((uVar13 & 1) == 0) {
          LOCK();
          UNLOCK();
          uVar7 = *puVar2;
          if (uVar31 == uVar7 >> 1) goto LAB_14010961c;
          uVar23 = uVar23 | 0x3f < (uVar7 ^ uVar13);
        }
        if (pvVar21 == (LPVOID)0x0) {
          uVar11 = uVar29;
          uVar18 = uVar26;
          if (6 < uVar26) goto LAB_140109601;
          while (uVar18 != 0) {
            uVar11 = uVar11 - 1;
            uVar18 = uVar11;
          }
        }
        else {
          LOCK();
          uVar24 = *puVar1;
          if (uVar13 == uVar24) {
            *puVar1 = uVar23;
          }
          UNLOCK();
          if (uVar13 == uVar24) {
            if (uVar25 == 0x1e) {
              lVar15 = FUN_14010427e(pvVar21);
              lVar19 = *(longlong *)(lVar15 + 0x1f0);
              *(longlong *)(uVar30 + 0x88) = lVar15;
              *puVar1 = (uVar23 & 0xfffffffffffffffe) + (ulonglong)(lVar19 != 0) + 2;
            }
            lVar19 = (ulonglong)(uVar25 << 4) + (longlong)pvVar21;
            local_f8 = pvVar21;
            puStack_f0 = puVar27;
            FUN_1401042db(lVar19);
            uVar6 = *(undefined8 *)((longlong)pvVar21 + (ulonglong)(uVar25 << 4));
            puVar28 = (undefined1 *)((longlong)puVar27 + 1);
            if (puVar28 == (undefined1 *)0x1f) {
              puVar28 = (undefined1 *)0x0;
              goto LAB_1401097d9;
            }
            uVar13 = *(ulonglong *)(lVar19 + 8);
            do {
              LOCK();
              uVar24 = *(ulonglong *)(lVar19 + 8);
              bVar32 = uVar13 == uVar24;
              if (bVar32) {
                *(ulonglong *)(lVar19 + 8) = uVar13 | 2;
              }
              else {
                uVar13 = uVar24;
              }
              UNLOCK();
            } while (!bVar32);
            if ((uVar13 & 4) != 0) {
              if ((uint)puVar28 < 0x1e) {
LAB_1401097d9:
                do {
                  lVar19 = (longlong)puVar28 * 0x10;
                  if ((*(ulonglong *)((longlong)pvVar21 + lVar19 + 8) & 2) == 0) {
                    uVar13 = *(ulonglong *)((longlong)pvVar21 + lVar19 + 8);
                    do {
                      puVar27 = (ulonglong *)((longlong)pvVar21 + lVar19 + 8);
                      LOCK();
                      uVar24 = *puVar27;
                      bVar32 = uVar13 == uVar24;
                      if (bVar32) {
                        *puVar27 = uVar13 | 4;
                      }
                      else {
                        uVar13 = uVar24;
                      }
                      UNLOCK();
                    } while (!bVar32);
                    if ((uVar13 & 2) == 0) goto LAB_140109847;
                  }
                  puVar28 = puVar28 + 1;
                } while (puVar28 != (undefined1 *)0x1e);
              }
              pvVar17 = GetProcessHeap();
              HeapFree(pvVar17,0,pvVar21);
            }
LAB_140109847:
            param_1[1] = uVar6;
            puVar16 = (undefined8 *)0xffffffffffffffff;
            goto LAB_14010985e;
          }
          if (uVar26 != 0) {
            iVar22 = uVar18 * uVar18;
            do {
              iVar22 = iVar22 + -1;
            } while (iVar22 != 0);
          }
        }
      }
      uVar13 = *puVar1;
      pvVar21 = *(LPVOID *)(uVar30 + 0x88);
      uVar26 = uVar26 + 1;
      uVar29 = uVar29 + iVar20;
      iVar20 = iVar20 + 2;
    } while( true );
  }
  *(undefined4 *)(param_1 + 1) = local_128;
  *(undefined4 *)((longlong)param_1 + 0xc) = uStack_124;
  *(undefined4 *)(param_1 + 2) = uStack_120;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_11c;
  puVar16 = local_130;
LAB_14010985e:
  *param_1 = puVar16;
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    LOCK();
    uVar13 = *puVar2;
    *puVar2 = *puVar2 | 1;
    UNLOCK();
    if ((uVar13 & 1) == 0) {
      uVar13 = *puVar2;
      uVar26 = 0;
      if ((~(uint)uVar13 & 0x3e) == 0) {
        iVar20 = 1;
        iVar22 = 0;
        uVar26 = 0;
        do {
          if (uVar26 < 7) {
            if (uVar26 != 0) {
              iVar12 = iVar22;
              do {
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar26 = uVar26 + 1;
          uVar13 = *puVar2;
          iVar22 = iVar22 + iVar20;
          iVar20 = iVar20 + 2;
        } while ((~(uint)uVar13 & 0x3e) == 0);
      }
      uVar24 = *puVar1;
      LOCK();
      pvVar21 = *(LPVOID *)(uVar30 + 0x88);
      *(longlong *)(uVar30 + 0x88) = 0;
      UNLOCK();
      uVar31 = uVar24 >> 1;
      if (pvVar21 == (LPVOID)0x0 && uVar31 != uVar13 >> 1) {
        iVar22 = uVar26 * uVar26;
        iVar20 = uVar26 * 2 + 1;
        do {
          if (uVar26 < 7) {
            if (uVar26 != 0) {
              iVar12 = iVar22;
              do {
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          LOCK();
          pvVar21 = *(LPVOID *)(uVar30 + 0x88);
          *(longlong *)(uVar30 + 0x88) = 0;
          UNLOCK();
          uVar26 = uVar26 + 1;
          iVar22 = iVar22 + iVar20;
          iVar20 = iVar20 + 2;
        } while (pvVar21 == (LPVOID)0x0);
      }
      while (uVar31 != uVar13 >> 1) {
        uVar26 = (uint)uVar31 & 0x1f;
        if (uVar26 == 0x1f) {
          FUN_14010427e(pvVar21);
          pvVar9 = *(LPVOID *)((longlong)pvVar21 + 0x1f0);
          pvVar17 = GetProcessHeap();
          HeapFree(pvVar17,0,pvVar21);
          pvVar21 = pvVar9;
        }
        else {
          FUN_1401042db((ulonglong)(uVar26 << 4) + (longlong)pvVar21);
        }
        uVar24 = uVar24 + 2;
        uVar31 = uVar24 >> 1;
      }
      if (pvVar21 != (LPVOID)0x0) {
        pvVar17 = GetProcessHeap();
        HeapFree(pvVar17,0,pvVar21);
      }
      *puVar1 = uVar24 & 0xfffffffffffffffe;
    }
    LOCK();
    cVar5 = *(char *)(uVar30 + 0x210);
    *(char *)(uVar30 + 0x210) = '\x01';
    UNLOCK();
    if (cVar5 != '\0') {
      FUN_1403a90fe(puVar1);
      FUN_140024460(uVar30 + 0x188);
      pvVar21 = *(LPVOID *)(uVar30 + 0x78);
      pvVar17 = GetProcessHeap();
      HeapFree(pvVar17,0,pvVar21);
    }
  }
  return;
LAB_14010961c:
  if ((uVar7 & 1) == 0) {
    if (local_110 != 0xffffffff) {
      uVar13 = FUN_1403646e0();
      bVar32 = uVar13 < uVar24;
      if (uVar13 == uVar24) {
        bVar32 = (uint)uVar31 < uVar11;
      }
      if (!bVar32) goto LAB_140109a22;
    }
    uStack_138 = &local_118;
    plVar14 = plVar4;
    local_148 = &local_108;
    local_140 = puVar1;
    if ((*(char *)(lVar19 + 0x110) == '\x01') ||
       (plVar14 = (longlong *)FUN_140489617(plVar4), plVar14 != (longlong *)0x0)) {
      lVar15 = *plVar14;
      *plVar14 = 0;
      if (lVar15 == 0) {
        plVar14 = (longlong *)FUN_14047eea0();
        local_148 = (undefined8 *)0x0;
        local_128 = (undefined4)local_140;
        uStack_124 = local_140._4_4_;
        uStack_120 = (undefined4)uStack_138;
        uStack_11c = uStack_138._4_4_;
        local_130 = &local_108;
        FUN_140104711(&local_130,plVar14);
        LOCK();
        *plVar14 = *plVar14 + -1;
        UNLOCK();
        if (*plVar14 == 0) {
          FUN_140022a5e(plVar14);
        }
      }
      else {
        *(undefined8 *)(lVar15 + 0x18) = 0;
        *(undefined8 *)(lVar15 + 0x20) = 0;
        local_148 = (undefined8 *)0x0;
        local_128 = (undefined4)local_140;
        uStack_124 = local_140._4_4_;
        uStack_120 = (undefined4)uStack_138;
        uStack_11c = uStack_138._4_4_;
        local_130 = &local_108;
        FUN_140104711(&local_130,lVar15);
        plVar8 = (longlong *)*plVar14;
        *plVar14 = lVar15;
        if (plVar8 != (longlong *)0x0) {
          LOCK();
          *plVar8 = *plVar8 + -1;
          UNLOCK();
          if (*plVar8 == 0) {
            FUN_140022a5e();
          }
        }
      }
    }
    else {
      FUN_14047511e(&local_148);
    }
    goto LAB_140109560;
  }
  local_f8 = (LPVOID)0x0;
LAB_140109a22:
  puVar16 = (undefined8 *)&DAT_00000004;
  goto LAB_14010985e;
}


