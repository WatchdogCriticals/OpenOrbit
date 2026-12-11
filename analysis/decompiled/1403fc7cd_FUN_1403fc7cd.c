// FUN_1403fc7cd @ 1403fc7cd size=2307

void FUN_1403fc7cd(ulonglong *param_1)

{
  char *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  ulonglong *puVar7;
  LPVOID lpMem;
  LPVOID pvVar8;
  longlong *plVar9;
  longlong *plVar10;
  HANDLE pvVar11;
  ulonglong **ppuVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined **ppuVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong *puVar21;
  undefined8 unaff_RBP;
  ulonglong *puVar22;
  ulonglong *puVar23;
  uint uVar24;
  longlong lVar25;
  ulonglong uVar26;
  uint uVar27;
  LPVOID pvVar28;
  uint uVar29;
  longlong lVar30;
  bool bVar31;
  ulonglong local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulonglong *local_198;
  undefined4 local_188;
  undefined4 local_178;
  ulonglong *local_168 [2];
  ulonglong *local_158;
  ulonglong auStack_150 [3];
  undefined4 local_138;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 *local_108;
  char local_100;
  ulonglong **local_f0;
  undefined8 local_e8;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 local_a0 [8];
  undefined4 local_98;
  ulonglong **local_90;
  ulonglong *local_88 [9];
  
  if (DAT_1405cbc10 != 2) {
    FUN_140489325();
  }
  if (DAT_1405cbc20 != 0) {
    ppuVar12 = local_168;
    for (lVar15 = 9; lVar15 != 0; lVar15 = lVar15 + -1) {
      *ppuVar12 = (ulonglong *)*param_1;
      param_1 = param_1 + 1;
      ppuVar12 = ppuVar12 + 1;
    }
    (**(code **)(DAT_1405cbc28 + 0x28))(DAT_1405cbc20);
    return;
  }
  if (DAT_1405c9650 != 2) {
    FUN_14048936e();
  }
  puVar21 = DAT_1405c9638;
  if (DAT_1405c9630 == 0) {
    uStack_1b0 = CONCAT44(uStack_1b0._4_4_,0xffffffff);
    local_138 = 0xffffffff;
    local_168[0] = (ulonglong *)0x0;
    local_168[1] = (ulonglong *)0x0;
    local_158 = (ulonglong *)0x0;
    auStack_150[0] = 0;
    local_128 = 0xffffffff;
    auStack_150[1] = 0;
    lVar15 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar14 = (longlong *)(lVar15 + 8);
    uVar29 = 0;
LAB_1403fc9d8:
    uVar26 = puVar21[0x32];
    if ((uVar26 & puVar21[0x10]) == 0) {
      uVar27 = 0;
      uVar20 = puVar21[0x10];
      do {
        uVar3 = local_1b8;
        uVar16 = uVar26 - 1 & uVar20;
        lVar25 = uVar16 * 0x50;
        uVar26 = *(ulonglong *)(puVar21[0x33] + lVar25);
        if (uVar20 == uVar26) {
          if (uVar16 + 1 < puVar21[0x30]) {
            uVar26 = uVar20 + 1;
          }
          else {
            uVar26 = (-puVar21[0x31] & uVar20) + puVar21[0x31];
          }
          LOCK();
          uVar3 = puVar21[0x10];
          if (uVar20 == uVar3) {
            puVar21[0x10] = uVar26;
            uVar16 = uVar20;
          }
          else {
            uVar16 = uVar3;
          }
          UNLOCK();
          if (uVar20 != uVar3) {
            uVar18 = 6;
            if (uVar27 < 6) {
              uVar18 = uVar27;
            }
            uVar19 = 1;
            do {
              uVar24 = uVar19 >> ((byte)uVar18 & 0x1f);
              uVar19 = uVar19 + 1;
            } while (uVar24 == 0);
            uVar27 = uVar27 + (uVar27 < 7);
            goto LAB_1403fcae8;
          }
          local_168[0] = (ulonglong *)(puVar21[0x33] + lVar25);
          local_168[1] = (ulonglong *)(uVar20 + 1);
          puVar23 = local_168[0];
          for (lVar15 = 9; puVar23 = puVar23 + 1, lVar15 != 0; lVar15 = lVar15 + -1) {
            *puVar23 = *param_1;
            param_1 = param_1 + 1;
          }
          *local_168[0] = (ulonglong)local_168[1];
          FUN_1403fd5af(puVar21 + 0x28);
          goto LAB_1403fcebd;
        }
        if (uVar26 + puVar21[0x31] == uVar20 + 1) {
          LOCK();
          UNLOCK();
          if (*puVar21 + puVar21[0x31] == uVar20) goto LAB_1403fcb00;
          uVar18 = 6;
          if (uVar27 < 6) {
            uVar18 = uVar27;
          }
          uVar19 = 1;
          do {
            uVar24 = uVar19 >> ((byte)uVar18 & 0x1f);
            uVar19 = uVar19 + 1;
          } while (uVar24 == 0);
          uVar27 = uVar27 + (uVar27 < 7);
        }
        else {
          if (uVar27 < 7) {
            uVar18 = 1;
            do {
              uVar19 = uVar18 >> ((byte)uVar27 & 0x1f);
              uVar18 = uVar18 + 1;
            } while (uVar19 == 0);
          }
          else {
            SwitchToThread();
            if (10 < uVar27) goto LAB_1403fcae1;
          }
          uVar27 = uVar27 + 1;
        }
LAB_1403fcae1:
        uVar16 = puVar21[0x10];
LAB_1403fcae8:
        uVar26 = puVar21[0x32];
        uVar20 = uVar16;
        if ((uVar26 & uVar16) != 0) break;
      } while( true );
    }
    if ((char)*param_1 == -1) goto LAB_1403fcebd;
    local_e8._0_1_ = (char)*param_1;
    FUN_140469a10((longlong)&local_e8 + 1,(longlong)param_1 + 1,0x47);
    goto LAB_1403fcd15;
  }
  if (DAT_1405c9630 == 1) {
    uVar26 = DAT_1405c9638[0x10];
    pvVar28 = (LPVOID)DAT_1405c9638[0x11];
    if ((uVar26 & 1) == 0) {
      uVar29 = 0;
      pvVar8 = (LPVOID)0x0;
      do {
        uVar27 = (uint)(uVar26 >> 1) & 0x1f;
        if (uVar27 == 0x1f) {
          if (uVar29 < 7) {
            uVar27 = 1;
            do {
              uVar18 = uVar27 >> ((byte)uVar29 & 0x1f);
              uVar27 = uVar27 + 1;
            } while (uVar18 == 0);
LAB_1403fc93f:
            uVar29 = uVar29 + 1;
          }
          else {
            SwitchToThread();
            if (uVar29 < 0xb) goto LAB_1403fc93f;
          }
          uVar26 = puVar21[0x10];
LAB_1403fc949:
          pvVar28 = (LPVOID)puVar21[0x11];
          lpMem = pvVar8;
        }
        else {
          lpMem = pvVar8;
          if (uVar27 == 0x1e && pvVar8 == (LPVOID)0x0) {
            lpMem = (LPVOID)FUN_1403fd7a3();
          }
          pvVar8 = pvVar28;
          if (pvVar28 == (LPVOID)0x0) {
            pvVar8 = (LPVOID)FUN_1403fd7a3();
            LOCK();
            bVar31 = puVar21[0x11] == 0;
            if (bVar31) {
              puVar21[0x11] = (ulonglong)pvVar8;
            }
            UNLOCK();
            if (!bVar31) {
              if (lpMem != (LPVOID)0x0) {
                pvVar11 = GetProcessHeap();
                HeapFree(pvVar11,0,lpMem);
              }
              uVar26 = puVar21[0x10];
              goto LAB_1403fc949;
            }
            puVar21[1] = (ulonglong)pvVar8;
          }
          LOCK();
          uVar20 = puVar21[0x10];
          bVar31 = uVar26 == uVar20;
          if (bVar31) {
            puVar21[0x10] = uVar26 + 2;
          }
          else {
            uVar26 = uVar20;
          }
          UNLOCK();
          if (bVar31) {
            if (uVar27 != 0x1e) goto LAB_1403fce45;
            if (lpMem != (LPVOID)0x0) {
              puVar21[0x11] = (ulonglong)lpMem;
              LOCK();
              puVar21[0x10] = puVar21[0x10] + 2;
              UNLOCK();
              *(LPVOID *)((longlong)pvVar8 + 0x9b0) = lpMem;
              uVar27 = 0x1e;
              goto LAB_1403fcfb1;
            }
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056b928;
            goto LAB_1403fd0b3;
          }
          pvVar28 = (LPVOID)puVar21[0x11];
          uVar27 = 6;
          if (uVar29 < 6) {
            uVar27 = uVar29;
          }
          uVar18 = 1;
          do {
            uVar19 = uVar18 >> ((byte)uVar27 & 0x1f);
            uVar18 = uVar18 + 1;
          } while (uVar19 == 0);
          uVar29 = uVar29 + (uVar29 < 7);
        }
        pvVar8 = lpMem;
      } while ((uVar26 & 1) == 0);
      uVar27 = 0;
      pvVar8 = (LPVOID)0x0;
LAB_1403fce45:
      if (lpMem != (LPVOID)0x0) {
        pvVar11 = GetProcessHeap();
        HeapFree(pvVar11,0,lpMem);
      }
      if (pvVar8 != (LPVOID)0x0) {
LAB_1403fcfb1:
        puVar23 = (ulonglong *)((longlong)pvVar8 + (ulonglong)(uVar27 * 0x50));
        for (lVar15 = 9; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar23 = *param_1;
          param_1 = param_1 + 1;
          puVar23 = puVar23 + 1;
        }
        LOCK();
        puVar23 = (ulonglong *)((longlong)pvVar8 + (ulonglong)(uVar27 * 0x50) + 0x48);
        *puVar23 = *puVar23 | 1;
        UNLOCK();
        FUN_1403fd5af(puVar21 + 0x20);
        return;
      }
    }
    local_e8._0_1_ = (char)*param_1;
    if ((char)local_e8 == -1) {
      return;
    }
    FUN_140469a10((longlong)&local_e8 + 1,(longlong)param_1 + 1,0x47);
    goto LAB_1403fced5;
  }
  local_98 = 0xffffffff;
  local_188 = 0xffffffff;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_178 = 0xffffffff;
  local_198 = (ulonglong *)0x0;
  FUN_140193de0(local_168,DAT_1405c9638);
  puVar23 = local_168[1];
  cVar6 = (char)local_158;
  uVar26 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)local_158);
  lVar15 = *(longlong *)((longlong)local_168[1] + 0x48);
  if (lVar15 != 0) {
    lVar25 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar14 = (longlong *)(lVar25 + 0x18);
    if (*(char *)(lVar25 + 0x20) == '\0') {
      FUN_140481ace(plVar14);
    }
    lVar25 = *plVar14;
    plVar14 = *(longlong **)((longlong)puVar23 + 0x40);
    lVar15 = lVar15 * 0x18;
    lVar30 = 0;
LAB_1403fcca4:
    lVar4 = *plVar14;
    if (*(longlong *)(lVar4 + 0x18) == lVar25) goto LAB_1403fccbf;
    LOCK();
    bVar31 = *(longlong *)(lVar4 + 0x20) == 0;
    if (bVar31) {
      *(longlong *)(lVar4 + 0x20) = plVar14[1];
    }
    UNLOCK();
    if (!bVar31) goto LAB_1403fccbf;
    if (plVar14[2] != 0) {
      *(longlong *)(lVar4 + 0x28) = plVar14[2];
    }
    lVar15 = *(longlong *)(lVar4 + 0x10);
    LOCK();
    pcVar1 = (char *)(lVar15 + 0x38);
    cVar2 = *pcVar1;
    *pcVar1 = '\x01';
    UNLOCK();
    if (cVar2 == -1) {
      WakeByAddressSingle(lVar15 + 0x38);
    }
    FUN_140382702(local_168,(undefined1 *)((longlong)puVar23 + 0x38),lVar30,
                  &PTR_s____cargo_registry_src_index_crat_14056b5c8);
    puVar7 = local_158;
    puVar22 = local_168[0];
    if (local_168[0] != (ulonglong *)0x0) {
      local_198 = local_158;
      FUN_1400246e3(puVar23,uVar26 & 0xffffffff);
      if (puVar7 == (ulonglong *)0x0) {
        if ((char)*param_1 != -1) {
          FUN_14034d908(param_1[6],param_1[7]);
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056b940;
LAB_1403fd0b3:
          FUN_14046c1e0(ppuVar17);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
      }
      else {
        puVar21 = puVar7;
        for (lVar15 = 9; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar21 = *param_1;
          param_1 = param_1 + 1;
          puVar21 = puVar21 + 1;
        }
        *(undefined1 *)(puVar7 + 9) = 1;
      }
      LOCK();
      *puVar22 = *puVar22 - 1;
      UNLOCK();
      if (*puVar22 == 0) {
        FUN_140022a5e(puVar22);
      }
LAB_1403fcebd:
      ppuVar12 = (ulonglong **)0x2;
      goto LAB_1403fcec2;
    }
  }
LAB_1403fcccc:
  if (*(char *)((longlong)puVar23 + 0x68) == '\0') {
    local_168[0] = &local_1b8;
    local_168[1] = (ulonglong *)local_a0;
    local_158 = puVar21;
    puVar22 = auStack_150;
    for (lVar15 = 9; lVar15 != 0; lVar15 = lVar15 + -1) {
      *puVar22 = *param_1;
      param_1 = param_1 + 1;
      puVar22 = puVar22 + 1;
    }
    local_108 = (undefined1 *)puVar23;
    local_100 = cVar6;
    lVar15 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    puVar13 = (undefined8 *)(lVar15 + 8);
    if ((*(char *)(lVar15 + 0x10) == '\x01') ||
       (puVar13 = (undefined8 *)FUN_14046c493(puVar13), puVar13 != (undefined8 *)0x0)) {
      puVar21 = (ulonglong *)*puVar13;
      *puVar13 = 0;
      if (puVar21 == (ulonglong *)0x0) {
        plVar14 = (longlong *)FUN_14046c521();
        FUN_1403fd138(&local_90,local_168,plVar14);
LAB_1403fcdba:
        LOCK();
        *plVar14 = *plVar14 + -1;
        UNLOCK();
        if (*plVar14 == 0) {
          FUN_140022a5e(plVar14);
        }
      }
      else {
        puVar21[4] = 0;
        puVar21[5] = 0;
        FUN_1403fd138(&local_90,local_168,puVar21);
        plVar14 = (longlong *)*puVar13;
        *puVar13 = puVar21;
        if (plVar14 != (longlong *)0x0) goto LAB_1403fcdba;
      }
      if (local_90 == (ulonglong **)0xffffffffffffffff) goto LAB_1403fd073;
      local_f0 = local_90;
      ppuVar12 = local_88;
      puVar13 = &local_e8;
      for (lVar15 = 9; lVar15 != 0; lVar15 = lVar15 + -1) {
        *puVar13 = *ppuVar12;
        ppuVar12 = ppuVar12 + 1;
        puVar13 = puVar13 + 1;
      }
    }
    else {
LAB_1403fd073:
      FUN_1404893b7(&local_f0,local_168);
    }
    uVar26 = CONCAT71((int7)((ulonglong)puVar21 >> 8),local_100);
    if (local_100 != '\x02') {
      FUN_1400011d8(local_120,local_118,1,1);
      FUN_1400246e3(local_108,uVar26 & 0xffffffff);
    }
    ppuVar12 = local_f0;
  }
  else {
    puVar21 = &local_e8;
    for (lVar15 = 9; lVar15 != 0; lVar15 = lVar15 + -1) {
      *puVar21 = *param_1;
      param_1 = param_1 + 1;
      puVar21 = puVar21 + 1;
    }
    FUN_1400246e3(puVar23,uVar26 & 0xffffffff);
LAB_1403fcd15:
    ppuVar12 = (ulonglong **)0x1;
  }
LAB_1403fcec2:
  if (ppuVar12 == (ulonglong **)0x2) {
    return;
  }
  if (ppuVar12 == (ulonglong **)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14056b720);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
LAB_1403fced5:
  if ((char)local_e8 != -1) {
    FUN_1400011d8(local_b8,local_b0,1,1);
  }
  return;
LAB_1403fcb00:
  if (uVar29 != 0xb) {
    if (uVar29 < 7) {
      uVar27 = 1;
      do {
        uVar18 = uVar27 >> ((byte)uVar29 & 0x1f);
        uVar27 = uVar27 + 1;
      } while (uVar18 == 0);
    }
    else {
      SwitchToThread();
    }
    uVar29 = uVar29 + 1;
    goto LAB_1403fc9d8;
  }
  uVar29 = (uint)uStack_1b0;
  if ((uint)uStack_1b0 != 0xffffffff) {
    uVar26 = FUN_1403646e0();
    bVar31 = uVar3 <= uVar26;
    if (uVar26 == uVar3) {
      bVar31 = uVar29 <= (uint)uVar20;
    }
    if (bVar31) {
      puVar21 = &local_e8;
      for (lVar15 = 9; lVar15 != 0; lVar15 = lVar15 + -1) {
        *puVar21 = *param_1;
        param_1 = param_1 + 1;
        puVar21 = puVar21 + 1;
      }
      ppuVar12 = (ulonglong **)0x0;
      goto LAB_1403fcec2;
    }
  }
  local_88[0] = puVar21;
  plVar9 = plVar14;
  local_90 = local_168;
  local_88[1] = &local_1b8;
  if ((*(char *)(lVar15 + 0x10) != '\x01') &&
     (plVar9 = (longlong *)FUN_14046c493(plVar14), plVar9 == (longlong *)0x0)) {
    FUN_14046ca83(&local_90);
    goto LAB_1403fcba6;
  }
  lVar25 = *plVar9;
  *plVar9 = 0;
  if (lVar25 == 0) {
    plVar10 = (longlong *)FUN_14046c521();
    FUN_140025945(&local_90,plVar10);
    LOCK();
    *plVar10 = *plVar10 + -1;
    UNLOCK();
    if (*plVar10 != 0) goto LAB_1403fcba6;
  }
  else {
    *(undefined8 *)(lVar25 + 0x20) = 0;
    *(undefined8 *)(lVar25 + 0x28) = 0;
    FUN_140025945(&local_90,lVar25);
    plVar10 = (longlong *)*plVar9;
    *plVar9 = lVar25;
    if (plVar10 == (longlong *)0x0) goto LAB_1403fcba6;
    LOCK();
    *plVar10 = *plVar10 + -1;
    UNLOCK();
    if (*plVar10 != 0) goto LAB_1403fcba6;
  }
  FUN_140022a5e(plVar10);
LAB_1403fcba6:
  uVar29 = 0;
  goto LAB_1403fc9d8;
LAB_1403fccbf:
  plVar14 = plVar14 + 3;
  lVar30 = lVar30 + 1;
  lVar15 = lVar15 + -0x18;
  if (lVar15 == 0) goto LAB_1403fcccc;
  goto LAB_1403fcca4;
}


