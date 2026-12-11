// FUN_1400ec803 @ 1400ec803 size=1599

void FUN_1400ec803(undefined8 *param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  char cVar6;
  undefined1 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  LPVOID pvVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong lVar17;
  undefined8 *puVar18;
  HANDLE pvVar19;
  uint uVar20;
  ulonglong *puVar21;
  int iVar22;
  LPVOID pvVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 *puVar29;
  uint uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  bool bVar33;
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
  
  uVar15 = FUN_140361f10(0,0x280);
  if (uVar15 == 0) {
    FUN_14046a644(0x80,0x200);
                    /* WARNING: Does not return */
    pcVar12 = (code *)invalidInstructionException();
    (*pcVar12)();
  }
  uVar31 = uVar15 & 0xffffffffffffff80;
  puVar1 = (ulonglong *)(uVar31 + 0x80);
  *(ulonglong *)(uVar31 + 0x78) = uVar15;
  puVar2 = (ulonglong *)(uVar31 + 0x100);
  *(undefined2 *)(uVar31 + 0x180) = 0;
  *(undefined8 *)(uVar31 + 0x188) = 0;
  *(undefined8 *)(uVar31 + 0x80) = 0;
  *(undefined8 *)(uVar31 + 0x88) = 0;
  *(undefined8 *)(uVar31 + 0x100) = 0;
  *(undefined8 *)(uVar31 + 0x108) = 0;
  *(undefined8 *)(uVar31 + 400) = 8;
  *(undefined8 *)(uVar31 + 0x198) = 0;
  *(undefined8 *)(uVar31 + 0x1a0) = 0;
  *(undefined8 *)(uVar31 + 0x1a8) = 8;
  *(undefined8 *)(uVar31 + 0x1b0) = 0;
  *(undefined1 *)(uVar31 + 0x1b8) = 1;
  *(undefined8 *)(uVar31 + 0x200) = 1;
  plVar3 = (longlong *)(uVar31 + 0x208);
  *(undefined8 *)(uVar31 + 0x208) = 1;
  *(undefined1 *)(uVar31 + 0x210) = 0;
  local_c0 = *(undefined4 *)(param_2 + 0x88);
  uStack_100 = CONCAT44(uStack_100._4_4_,0x19);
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
    lVar8 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar4 = (longlong *)(lVar8 + 0x108);
LAB_1400ec96a:
    uVar15 = *puVar1;
    pvVar23 = *(LPVOID *)(uVar31 + 0x88);
    iVar22 = 1;
    uVar30 = 0;
    uVar28 = 0;
    do {
      uVar13 = local_110;
      uVar26 = local_118;
      uVar20 = 6;
      if (uVar28 < 6) {
        uVar20 = uVar28;
      }
      uVar32 = uVar15 >> 1;
      uVar27 = (uint)uVar32 & 0x1f;
      puVar21 = (ulonglong *)(ulonglong)uVar27;
      if (puVar21 == (ulonglong *)&DAT_0000001f) {
        if (uVar28 < 7) {
          if (uVar28 != 0) {
            uVar13 = uVar30;
            do {
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        else {
LAB_1400eca0b:
          SwitchToThread();
        }
      }
      else {
        uVar25 = uVar15 + 2;
        if ((uVar15 & 1) == 0) {
          LOCK();
          UNLOCK();
          uVar9 = *puVar2;
          if (uVar32 == uVar9 >> 1) goto LAB_1400eca26;
          uVar25 = uVar25 | 0x3f < (uVar9 ^ uVar15);
        }
        if (pvVar23 == (LPVOID)0x0) {
          uVar13 = uVar30;
          uVar20 = uVar28;
          if (6 < uVar28) goto LAB_1400eca0b;
          while (uVar20 != 0) {
            uVar13 = uVar13 - 1;
            uVar20 = uVar13;
          }
        }
        else {
          LOCK();
          uVar26 = *puVar1;
          if (uVar15 == uVar26) {
            *puVar1 = uVar25;
          }
          UNLOCK();
          if (uVar15 == uVar26) {
            if (uVar27 == 0x1e) {
              lVar17 = FUN_14010427e(pvVar23);
              lVar8 = *(longlong *)(lVar17 + 0x1f0);
              *(longlong *)(uVar31 + 0x88) = lVar17;
              *puVar1 = (uVar25 & 0xfffffffffffffffe) + (ulonglong)(lVar8 != 0) + 2;
            }
            puVar5 = (ulonglong *)((ulonglong)(uVar27 << 4) + (longlong)pvVar23);
            local_f8 = pvVar23;
            puStack_f0 = puVar21;
            FUN_14007cc5a(puVar5);
            uVar7 = *(undefined1 *)((longlong)pvVar23 + (ulonglong)(uVar27 << 4) + 8);
            puVar29 = (undefined1 *)((longlong)puVar21 + 1);
            if (puVar29 == (undefined1 *)0x1f) {
              puVar29 = (undefined1 *)0x0;
              goto LAB_1400ecbe1;
            }
            uVar15 = *puVar5;
            do {
              LOCK();
              uVar26 = *puVar5;
              bVar33 = uVar15 == uVar26;
              if (bVar33) {
                *puVar5 = uVar15 | 2;
              }
              else {
                uVar15 = uVar26;
              }
              UNLOCK();
            } while (!bVar33);
            if ((uVar15 & 4) != 0) {
              if ((uint)puVar29 < 0x1e) {
LAB_1400ecbe1:
                do {
                  if ((*(ulonglong *)((longlong)pvVar23 + (longlong)puVar29 * 0x10) & 2) == 0) {
                    puVar21 = (ulonglong *)((longlong)puVar29 * 0x10 + (longlong)pvVar23);
                    uVar15 = *puVar21;
                    do {
                      LOCK();
                      uVar26 = *puVar21;
                      bVar33 = uVar15 == uVar26;
                      if (bVar33) {
                        *puVar21 = uVar15 | 4;
                      }
                      else {
                        uVar15 = uVar26;
                      }
                      UNLOCK();
                    } while (!bVar33);
                    if ((uVar15 & 2) == 0) goto LAB_1400ecc4b;
                  }
                  puVar29 = puVar29 + 1;
                } while (puVar29 != (undefined1 *)0x1e);
              }
              pvVar19 = GetProcessHeap();
              HeapFree(pvVar19,0,pvVar23);
            }
LAB_1400ecc4b:
            *(undefined1 *)(param_1 + 1) = uVar7;
            puVar18 = (undefined8 *)0xffffffffffffffff;
            goto LAB_1400ecc60;
          }
          if (uVar28 != 0) {
            iVar24 = uVar20 * uVar20;
            do {
              iVar24 = iVar24 + -1;
            } while (iVar24 != 0);
          }
        }
      }
      uVar15 = *puVar1;
      pvVar23 = *(LPVOID *)(uVar31 + 0x88);
      uVar28 = uVar28 + 1;
      uVar30 = uVar30 + iVar22;
      iVar22 = iVar22 + 2;
    } while( true );
  }
  *(undefined4 *)(param_1 + 1) = local_128;
  *(undefined4 *)((longlong)param_1 + 0xc) = uStack_124;
  *(undefined4 *)(param_1 + 2) = uStack_120;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_11c;
  puVar18 = local_130;
LAB_1400ecc60:
  *param_1 = puVar18;
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    LOCK();
    uVar15 = *puVar2;
    *puVar2 = *puVar2 | 1;
    UNLOCK();
    if ((uVar15 & 1) == 0) {
      uVar15 = *puVar2;
      uVar28 = 0;
      if ((~(uint)uVar15 & 0x3e) == 0) {
        iVar22 = 1;
        iVar24 = 0;
        uVar28 = 0;
        do {
          if (uVar28 < 7) {
            if (uVar28 != 0) {
              iVar14 = iVar24;
              do {
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          uVar28 = uVar28 + 1;
          uVar15 = *puVar2;
          iVar24 = iVar24 + iVar22;
          iVar22 = iVar22 + 2;
        } while ((~(uint)uVar15 & 0x3e) == 0);
      }
      uVar26 = *puVar1;
      LOCK();
      pvVar23 = *(LPVOID *)(uVar31 + 0x88);
      *(longlong *)(uVar31 + 0x88) = 0;
      UNLOCK();
      uVar32 = uVar26 >> 1;
      if (pvVar23 == (LPVOID)0x0 && uVar32 != uVar15 >> 1) {
        iVar24 = uVar28 * uVar28;
        iVar22 = uVar28 * 2 + 1;
        do {
          if (uVar28 < 7) {
            if (uVar28 != 0) {
              iVar14 = iVar24;
              do {
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          LOCK();
          pvVar23 = *(LPVOID *)(uVar31 + 0x88);
          *(longlong *)(uVar31 + 0x88) = 0;
          UNLOCK();
          uVar28 = uVar28 + 1;
          iVar24 = iVar24 + iVar22;
          iVar22 = iVar22 + 2;
        } while (pvVar23 == (LPVOID)0x0);
      }
      while (uVar32 != uVar15 >> 1) {
        uVar28 = (uint)uVar32 & 0x1f;
        if (uVar28 == 0x1f) {
          FUN_14010427e(pvVar23);
          pvVar11 = *(LPVOID *)((longlong)pvVar23 + 0x1f0);
          pvVar19 = GetProcessHeap();
          HeapFree(pvVar19,0,pvVar23);
          pvVar23 = pvVar11;
        }
        else {
          FUN_14007cc5a((ulonglong)(uVar28 << 4) + (longlong)pvVar23);
        }
        uVar26 = uVar26 + 2;
        uVar32 = uVar26 >> 1;
      }
      if (pvVar23 != (LPVOID)0x0) {
        pvVar19 = GetProcessHeap();
        HeapFree(pvVar19,0,pvVar23);
      }
      *puVar1 = uVar26 & 0xfffffffffffffffe;
    }
    LOCK();
    cVar6 = *(char *)(uVar31 + 0x210);
    *(char *)(uVar31 + 0x210) = '\x01';
    UNLOCK();
    if (cVar6 != '\0') {
      FUN_1403a90fe(puVar1);
      FUN_140024460(uVar31 + 0x188);
      pvVar23 = *(LPVOID *)(uVar31 + 0x78);
      pvVar19 = GetProcessHeap();
      HeapFree(pvVar19,0,pvVar23);
    }
  }
  return;
LAB_1400eca26:
  if ((uVar9 & 1) == 0) {
    if (local_110 != 0xffffffff) {
      uVar15 = FUN_1403646e0();
      bVar33 = uVar15 < uVar26;
      if (uVar15 == uVar26) {
        bVar33 = (uint)uVar32 < uVar13;
      }
      if (!bVar33) goto LAB_1400ece24;
    }
    uStack_138 = &local_118;
    plVar16 = plVar4;
    local_148 = &local_108;
    local_140 = puVar1;
    if ((*(char *)(lVar8 + 0x110) == '\x01') ||
       (plVar16 = (longlong *)FUN_140489617(plVar4), plVar16 != (longlong *)0x0)) {
      lVar17 = *plVar16;
      *plVar16 = 0;
      if (lVar17 == 0) {
        plVar16 = (longlong *)FUN_14047eea0();
        local_148 = (undefined8 *)0x0;
        local_128 = (undefined4)local_140;
        uStack_124 = local_140._4_4_;
        uStack_120 = (undefined4)uStack_138;
        uStack_11c = uStack_138._4_4_;
        local_130 = &local_108;
        FUN_140104711(&local_130,plVar16);
        LOCK();
        *plVar16 = *plVar16 + -1;
        UNLOCK();
        if (*plVar16 == 0) {
          FUN_140022a5e(plVar16);
        }
      }
      else {
        *(undefined8 *)(lVar17 + 0x18) = 0;
        *(undefined8 *)(lVar17 + 0x20) = 0;
        local_148 = (undefined8 *)0x0;
        local_128 = (undefined4)local_140;
        uStack_124 = local_140._4_4_;
        uStack_120 = (undefined4)uStack_138;
        uStack_11c = uStack_138._4_4_;
        local_130 = &local_108;
        FUN_140104711(&local_130,lVar17);
        plVar10 = (longlong *)*plVar16;
        *plVar16 = lVar17;
        if (plVar10 != (longlong *)0x0) {
          LOCK();
          *plVar10 = *plVar10 + -1;
          UNLOCK();
          if (*plVar10 == 0) {
            FUN_140022a5e();
          }
        }
      }
    }
    else {
      FUN_14047511e(&local_148);
    }
    goto LAB_1400ec96a;
  }
  local_f8 = (LPVOID)0x0;
LAB_1400ece24:
  puVar18 = (undefined8 *)&DAT_00000004;
  goto LAB_1400ecc60;
}


