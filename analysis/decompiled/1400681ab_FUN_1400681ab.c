// FUN_1400681ab @ 1400681ab size=1938

/* WARNING: Type propagation algorithm not settling */

void FUN_1400681ab(int *param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  longlong *plVar4;
  char cVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  LPVOID pvVar9;
  code *pcVar10;
  undefined3 uVar11;
  undefined8 uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong lVar17;
  HANDLE pvVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  LPVOID pvVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  uint uVar26;
  ulonglong *puVar27;
  undefined1 *puVar28;
  uint uVar29;
  int iVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  bool bVar33;
  undefined8 *******local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 *******local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  int *local_168;
  undefined8 local_160;
  int local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  longlong *local_140;
  ulonglong local_138;
  uint local_130;
  undefined8 *******local_128;
  undefined7 uStack_120;
  undefined4 uStack_119;
  undefined8 *******local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined3 uStack_f8;
  undefined5 uStack_f5;
  ulonglong *puStack_f0;
  undefined8 local_e8;
  undefined4 local_c0;
  
  uVar15 = FUN_140361f10(0,0x280);
  if (uVar15 == 0) {
    FUN_14046a644(0x80,0x200);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  uVar31 = uVar15 & 0xffffffffffffff80;
  puVar2 = (ulonglong *)(uVar31 + 0x80);
  *(ulonglong *)(uVar31 + 0x78) = uVar15;
  puVar3 = (ulonglong *)(uVar31 + 0x100);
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
  plVar4 = (longlong *)(uVar31 + 0x208);
  *(undefined8 *)(uVar31 + 0x208) = 1;
  *(undefined1 *)(uVar31 + 0x210) = 0;
  local_c0 = *(undefined4 *)(param_2 + 0x88);
  uStack_100 = 0x18;
  uStack_f8 = 1;
  uStack_f5 = 0;
  local_108 = (undefined8 *******)CONCAT71(local_108._1_7_,0x20);
  puStack_f0 = puVar2;
  FUN_1403b46cb(&local_188,param_2);
  if (local_188 != (undefined8 *******)0xffffffffffffffff) {
    uStack_150 = (undefined4)uStack_180;
    uStack_14c = uStack_180._4_4_;
    uStack_148 = (undefined4)uStack_178;
    iStack_144 = uStack_178._4_4_;
    local_158 = (int)local_188;
    uStack_154 = (undefined4)((ulonglong)local_188 >> 0x20);
    local_160 = 1;
    puVar27 = uStack_1a0;
    puVar1 = uStack_198;
LAB_1400686e8:
    uVar12 = local_160;
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    uStack_1a0 = puVar27;
    uStack_198 = puVar1;
    if (*plVar4 == 0) {
      LOCK();
      uVar15 = *puVar3;
      *puVar3 = *puVar3 | 1;
      UNLOCK();
      if ((uVar15 & 1) == 0) {
        uVar15 = *puVar3;
        uVar21 = 0;
        local_168 = param_1;
        if ((~(uint)uVar15 & 0x3e) == 0) {
          iVar23 = 1;
          iVar30 = 0;
          uVar21 = 0;
          do {
            if (uVar21 < 7) {
              if (uVar21 != 0) {
                iVar14 = iVar30;
                do {
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
            }
            else {
              uStack_1a0 = puVar27;
              uStack_198 = puVar1;
              SwitchToThread();
              puVar27 = uStack_1a0;
              puVar1 = uStack_198;
            }
            uVar21 = uVar21 + 1;
            uVar15 = *puVar3;
            iVar30 = iVar30 + iVar23;
            iVar23 = iVar23 + 2;
          } while ((~(uint)uVar15 & 0x3e) == 0);
        }
        uVar24 = *puVar2;
        LOCK();
        pvVar22 = *(LPVOID *)(uVar31 + 0x88);
        *(longlong *)(uVar31 + 0x88) = 0;
        UNLOCK();
        uVar32 = uVar24 >> 1;
        uStack_1a0 = puVar27;
        uStack_198 = puVar1;
        if (pvVar22 == (LPVOID)0x0 && uVar32 != uVar15 >> 1) {
          iVar30 = uVar21 * uVar21;
          iVar23 = uVar21 * 2 + 1;
          do {
            if (uVar21 < 7) {
              if (uVar21 != 0) {
                iVar14 = iVar30;
                do {
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
            }
            else {
              uStack_1a0 = puVar27;
              uStack_198 = puVar1;
              SwitchToThread();
              puVar27 = uStack_1a0;
              puVar1 = uStack_198;
            }
            LOCK();
            pvVar22 = *(LPVOID *)(uVar31 + 0x88);
            *(longlong *)(uVar31 + 0x88) = 0;
            UNLOCK();
            uVar21 = uVar21 + 1;
            iVar30 = iVar30 + iVar23;
            iVar23 = iVar23 + 2;
            uStack_1a0 = puVar27;
            uStack_198 = puVar1;
          } while (pvVar22 == (LPVOID)0x0);
        }
        while (uVar32 != uVar15 >> 1) {
          uVar21 = (uint)uVar32 & 0x1f;
          if (uVar21 == 0x1f) {
            FUN_14016b25f(pvVar22);
            pvVar9 = *(LPVOID *)((longlong)pvVar22 + 0x3e0);
            pvVar18 = GetProcessHeap();
            HeapFree(pvVar18,0,pvVar22);
            pvVar22 = pvVar9;
          }
          else {
            FUN_14016b20a((ulonglong)(uVar21 << 5) + (longlong)pvVar22);
          }
          uVar24 = uVar24 + 2;
          uVar32 = uVar24 >> 1;
        }
        if (pvVar22 != (LPVOID)0x0) {
          pvVar18 = GetProcessHeap();
          HeapFree(pvVar18,0,pvVar22);
        }
        *puVar2 = uVar24 & 0xfffffffffffffffe;
        param_1 = local_168;
      }
      LOCK();
      cVar5 = *(char *)(uVar31 + 0x210);
      *(char *)(uVar31 + 0x210) = '\x01';
      UNLOCK();
      if (cVar5 != '\0') {
        FUN_1403a7b5c(puVar2);
        FUN_140024460(uVar31 + 0x188);
        pvVar22 = *(LPVOID *)(uVar31 + 0x78);
        pvVar18 = GetProcessHeap();
        HeapFree(pvVar18,0,pvVar22);
      }
    }
    if ((char)uVar12 == '\0') {
      uStack_100 = (undefined4)CONCAT43(uStack_148,uStack_14c._1_3_);
      uStack_fc = CONCAT13((char)iStack_144,(int3)((uint)uStack_148 >> 8));
      if (local_158 == -2) {
        local_158 = -1;
      }
      else if (local_158 != -1) {
        param_1[5] = iStack_144;
        *(ulonglong *)((longlong)param_1 + 5) =
             CONCAT17((undefined1)uStack_14c,CONCAT43(uStack_150,uStack_154._1_3_));
        *(ulonglong *)((longlong)param_1 + 0xd) = CONCAT44(uStack_fc,uStack_100);
      }
    }
    else {
      FUN_14006893d(&local_158);
      local_158 = -1;
      uStack_154._0_1_ = 1;
    }
    *(undefined1 *)(param_1 + 1) = (undefined1)uStack_154;
    *param_1 = local_158;
    return;
  }
  local_130 = 0xffffffff;
  uStack_f8 = 0;
  uStack_f5 = 0;
  puStack_f0 = (ulonglong *)0x0;
  local_108 = (undefined8 *******)0x0;
  uStack_100 = 0;
  uStack_fc = 0;
  local_e8 = 0;
  local_140 = (longlong *)
              (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
              0x108);
  local_168 = param_1;
LAB_14006832f:
  uVar15 = *puVar2;
  pvVar22 = *(LPVOID *)(uVar31 + 0x88);
  iVar23 = 1;
  uVar21 = 0;
  uVar29 = 0;
  while( true ) {
    uVar13 = local_130;
    uVar24 = local_138;
    uVar19 = 6;
    if (uVar29 < 6) {
      uVar19 = uVar29;
    }
    uVar32 = uVar15 >> 1;
    uVar26 = (uint)uVar32 & 0x1f;
    puVar27 = (ulonglong *)(ulonglong)uVar26;
    if (puVar27 != (ulonglong *)&DAT_0000001f) break;
    if (uVar29 < 7) {
      if (uVar29 != 0) {
        uVar13 = uVar21;
        do {
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    else {
LAB_1400683d5:
      SwitchToThread();
    }
LAB_1400683db:
    uVar15 = *puVar2;
    pvVar22 = *(LPVOID *)(uVar31 + 0x88);
    uVar29 = uVar29 + 1;
    uVar21 = uVar21 + iVar23;
    iVar23 = iVar23 + 2;
  }
  uVar25 = uVar15 + 2;
  if ((uVar15 & 1) == 0) {
    LOCK();
    UNLOCK();
    uVar7 = *puVar3;
    if (uVar32 != uVar7 >> 1) {
      uVar25 = uVar25 | 0x3f < (uVar7 ^ uVar15);
      goto LAB_1400683a0;
    }
    if ((uVar7 & 1) == 0) {
      if (local_130 != 0xffffffff) {
        uVar15 = FUN_1403646e0();
        bVar33 = uVar15 < uVar24;
        if (uVar15 == uVar24) {
          bVar33 = (uint)uVar32 < uVar13;
        }
        if (!bVar33) goto LAB_140068664;
      }
      uStack_198 = &local_138;
      plVar16 = local_140;
      local_1a8 = &local_108;
      uStack_1a0 = puVar2;
      if ((char)local_140[1] == '\x01') {
LAB_14006845e:
        lVar20 = *plVar16;
        *plVar16 = 0;
        if (lVar20 == 0) {
          plVar16 = (longlong *)FUN_14047eea0();
          local_1a8 = (undefined8 *******)0x0;
          local_188 = &local_108;
          uStack_180 = uStack_1a0;
          uStack_178 = uStack_198;
          FUN_140104711(&local_188,plVar16);
          LOCK();
          *plVar16 = *plVar16 + -1;
          UNLOCK();
          if (*plVar16 == 0) {
            FUN_140022a5e(plVar16);
          }
        }
        else {
          *(undefined8 *)(lVar20 + 0x18) = 0;
          *(undefined8 *)(lVar20 + 0x20) = 0;
          local_1a8 = (undefined8 *******)0x0;
          local_188 = &local_108;
          uStack_180 = uStack_1a0;
          uStack_178 = uStack_198;
          FUN_140104711(&local_188,lVar20);
          plVar8 = (longlong *)*plVar16;
          *plVar16 = lVar20;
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
        plVar16 = (longlong *)FUN_140489617(local_140);
        if (plVar16 != (longlong *)0x0) goto LAB_14006845e;
        FUN_14047511e(&local_1a8);
      }
      goto LAB_14006832f;
    }
    uStack_f8 = 0;
    uStack_f5 = 0;
    goto LAB_140068664;
  }
LAB_1400683a0:
  if (pvVar22 == (LPVOID)0x0) {
    uVar13 = uVar21;
    uVar19 = uVar29;
    if (6 < uVar29) goto LAB_1400683d5;
    while (uVar19 != 0) {
      uVar13 = uVar13 - 1;
      uVar19 = uVar13;
    }
    goto LAB_1400683db;
  }
  LOCK();
  uVar24 = *puVar2;
  if (uVar15 == uVar24) {
    *puVar2 = uVar25;
  }
  UNLOCK();
  if (uVar15 != uVar24) {
    if (uVar29 != 0) {
      iVar30 = uVar19 * uVar19;
      do {
        iVar30 = iVar30 + -1;
      } while (iVar30 != 0);
    }
    goto LAB_1400683db;
  }
  if (uVar26 == 0x1e) {
    lVar17 = FUN_14016b25f(pvVar22);
    lVar20 = *(longlong *)(lVar17 + 0x3e0);
    *(longlong *)(uVar31 + 0x88) = lVar17;
    *puVar2 = (uVar25 & 0xfffffffffffffffe) + (ulonglong)(lVar20 != 0) + 2;
  }
  uStack_f8 = SUB83(pvVar22,0);
  uStack_f5 = (undefined5)((ulonglong)pvVar22 >> 0x18);
  uVar15 = (ulonglong)(uVar26 << 5);
  lVar20 = uVar15 + (longlong)pvVar22;
  puStack_f0 = puVar27;
  FUN_14016b20a(lVar20);
  local_158 = *(int *)((longlong)pvVar22 + uVar15);
  uVar6 = *(undefined1 *)((longlong)pvVar22 + uVar15 + 4);
  uStack_178._0_3_ = (undefined3)((uint)*(undefined4 *)((longlong)pvVar22 + uVar15 + 0x14) >> 8);
  plVar16 = (longlong *)((longlong)pvVar22 + uVar15 + 5);
  local_188 = (undefined8 *******)*plVar16;
  uStack_180._0_4_ = (undefined4)plVar16[1];
  uStack_180._4_4_ = *(undefined4 *)((longlong)plVar16 + 0xc);
  puVar28 = (undefined1 *)((longlong)puVar27 + 1);
  puVar27 = uStack_198;
  if (puVar28 == (undefined1 *)0x1f) {
    puVar28 = (undefined1 *)0x0;
    goto LAB_1400685da;
  }
  uVar15 = *(ulonglong *)(lVar20 + 0x18);
  do {
    LOCK();
    uVar24 = *(ulonglong *)(lVar20 + 0x18);
    bVar33 = uVar15 == uVar24;
    if (bVar33) {
      *(ulonglong *)(lVar20 + 0x18) = uVar15 | 2;
    }
    else {
      uVar15 = uVar24;
    }
    UNLOCK();
  } while (!bVar33);
  if ((uVar15 & 4) != 0) {
    if ((uint)puVar28 < 0x1e) {
LAB_1400685da:
      do {
        lVar20 = (longlong)puVar28 * 0x20;
        if ((*(ulonglong *)((longlong)pvVar22 + lVar20 + 0x18) & 2) == 0) {
          uVar15 = *(ulonglong *)((longlong)pvVar22 + lVar20 + 0x18);
          do {
            puVar1 = (ulonglong *)((longlong)pvVar22 + lVar20 + 0x18);
            LOCK();
            uVar24 = *puVar1;
            bVar33 = uVar15 == uVar24;
            if (bVar33) {
              *puVar1 = uVar15 | 4;
            }
            else {
              uVar15 = uVar24;
            }
            UNLOCK();
          } while (!bVar33);
          if ((uVar15 & 2) == 0) goto LAB_140068648;
        }
        puVar28 = puVar28 + 1;
      } while (puVar28 != (undefined1 *)0x1e);
    }
    pvVar18 = GetProcessHeap();
    HeapFree(pvVar18,0,pvVar22);
    puVar27 = uStack_198;
  }
LAB_140068648:
  uStack_198._4_4_ = (undefined4)((ulonglong)puVar27 >> 0x20);
  uVar11 = (undefined3)(undefined4)uStack_178;
  uStack_198._3_1_ = (undefined1)((ulonglong)puVar27 >> 0x18);
  puVar1 = (ulonglong *)CONCAT44(uStack_198._4_4_,CONCAT13(uStack_198._3_1_,uVar11));
  uStack_198 = (ulonglong *)CONCAT44(uStack_198._4_4_,CONCAT13(uStack_198._3_1_,uVar11));
  local_1a8 = local_188;
  puVar27 = (ulonglong *)CONCAT44(uStack_180._4_4_,(undefined4)uStack_180);
  uStack_1a0 = (ulonglong *)CONCAT44(uStack_180._4_4_,(undefined4)uStack_180);
  uStack_180 = uStack_1a0;
  if (local_158 == -2) {
LAB_140068664:
    local_158 = 4;
    uStack_154 = 0;
    local_160 = 1;
    puVar27 = uStack_1a0;
    puVar1 = uStack_198;
  }
  else {
    local_128 = local_188;
    uStack_120 = (undefined7)CONCAT44(uStack_180._4_4_,(undefined4)uStack_180);
    uStack_119._0_1_ = (undefined1)((uint)uStack_180._4_4_ >> 0x18);
    uStack_119 = CONCAT31(uVar11,(undefined1)uStack_119);
    uVar15 = CONCAT44(uStack_180._4_4_,(undefined4)uStack_180) & 0xffffffffffffff;
    local_108 = local_188;
    uStack_100 = (undefined4)uVar15;
    uStack_fc = CONCAT13((undefined1)uStack_119,(int3)(uVar15 >> 0x20));
    uStack_154._1_3_ = SUB83(local_188,0);
    uStack_154 = CONCAT31(uStack_154._1_3_,uVar6);
    uStack_150 = (undefined4)((ulonglong)local_188 >> 0x18);
    uStack_14c._0_1_ = (undefined1)((ulonglong)local_188 >> 0x38);
    uStack_14c._1_3_ = (undefined3)uVar15;
    uStack_148 = (undefined4)(uVar15 >> 0x18);
    iStack_144 = CONCAT31(uVar11,(undefined1)uStack_119);
    local_160 = 0;
    uStack_f8 = uVar11;
    uStack_180 = puVar27;
  }
  param_1 = local_168;
  goto LAB_1400686e8;
}


