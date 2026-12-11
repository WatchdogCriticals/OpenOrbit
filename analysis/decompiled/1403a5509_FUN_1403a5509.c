// FUN_1403a5509 @ 1403a5509 size=2578

void FUN_1403a5509(longlong *param_1)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  ulonglong uVar8;
  undefined8 *lpMem;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  HANDLE pvVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined **ppuVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  uint uVar24;
  longlong lVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  uint uVar28;
  bool bVar29;
  ulonglong local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  longlong lStack_150;
  ulonglong local_148;
  undefined8 uStack_140;
  longlong *local_138;
  char *pcStack_130;
  undefined8 *local_128;
  longlong lStack_120;
  ulonglong local_118;
  undefined4 local_110;
  longlong local_108;
  undefined1 local_100;
  longlong ***local_f8;
  undefined1 *local_f0;
  longlong *local_e8;
  longlong **local_d8;
  longlong *plStack_d0;
  ulonglong *local_c8;
  undefined8 uStack_c0;
  undefined8 *local_b8;
  undefined4 local_a8;
  undefined4 local_98;
  undefined1 local_88 [8];
  undefined4 local_80;
  ulonglong local_78;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  longlong lStack_58;
  ulonglong local_50;
  undefined8 uStack_48;
  
  lVar23 = param_1[2];
  pcVar1 = (char *)(lVar23 + 0x10);
  LOCK();
  bVar29 = *(char *)(lVar23 + 0x10) == '\0';
  if (bVar29) {
    *(char *)(lVar23 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar29) {
    FUN_1404792b8(pcVar1);
  }
  uVar28 = (uint)param_1[3];
  bVar3 = *(byte *)(lVar23 + 0x35);
  *(byte *)(lVar23 + 0x35) = bVar3 & 0xfe | *(byte *)(param_1 + 4);
  uVar8 = FUN_14038604f();
  if (uVar8 != 0) {
    *(byte *)(lVar23 + 0x35) = bVar3;
  }
  plVar17 = (longlong *)(ulonglong)(uVar8 != 0);
  LOCK();
  cVar2 = *pcVar1;
  if (cVar2 == '\x01') {
    *pcVar1 = '\0';
  }
  UNLOCK();
  if (cVar2 != '\x01') {
    FUN_140479001(pcVar1);
  }
  plVar4 = (longlong *)param_1[1];
  if (*param_1 == 0) {
    local_70 = 0xffffffff;
    local_108 = CONCAT44(local_108._4_4_,0xffffffff);
    local_138 = (longlong *)0x0;
    pcStack_130 = (char *)0x0;
    local_128 = (undefined8 *)0x0;
    lStack_120 = 0;
    local_f8 = (longlong ***)CONCAT44(local_f8._4_4_,0xffffffff);
    local_118 = 0;
    lVar23 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar16 = (longlong *)(lVar23 + 8);
    uVar28 = 0;
LAB_1403a570f:
    uVar15 = plVar4[0x32];
    if ((uVar15 & plVar4[0x10]) == 0) {
      uVar24 = 0;
      uVar26 = plVar4[0x10];
      do {
        uVar19 = local_70;
        uVar10 = local_78;
        uVar22 = uVar15 - 1 & uVar26;
        lVar13 = uVar22 * 0x38;
        uVar15 = *(ulonglong *)(plVar4[0x33] + 0x30 + lVar13);
        if (uVar26 == uVar15) {
          if (uVar22 + 1 < (ulonglong)plVar4[0x30]) {
            uVar15 = uVar26 + 1;
          }
          else {
            uVar15 = (-plVar4[0x31] & uVar26) + plVar4[0x31];
          }
          LOCK();
          uVar22 = plVar4[0x10];
          if (uVar26 == uVar22) {
            plVar4[0x10] = uVar15;
            uVar10 = uVar26;
          }
          else {
            uVar10 = uVar22;
          }
          UNLOCK();
          if (uVar26 == uVar22) {
            local_138 = (longlong *)(plVar4[0x33] + lVar13);
            pcStack_130 = (char *)(uVar26 + 1);
            *local_138 = (longlong)plVar17;
            local_138[1] = (longlong)
                           "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
            local_138[2] = 0x65;
            local_138[3] = 0;
            local_138[4] = uVar8;
            *(undefined4 *)(local_138 + 5) = 0x1bb;
            local_138[6] = (longlong)pcStack_130;
            FUN_1403a415f(plVar4 + 0x28);
            goto LAB_1403a5c8c;
          }
          uVar19 = 6;
          if (uVar24 < 6) {
            uVar19 = uVar24;
          }
          uVar20 = 1;
          do {
            uVar21 = uVar20 >> ((byte)uVar19 & 0x1f);
            uVar20 = uVar20 + 1;
          } while (uVar21 == 0);
          uVar24 = uVar24 + (uVar24 < 7);
        }
        else {
          lVar13 = uVar26 + 1;
          if (uVar15 + plVar4[0x31] == lVar13) {
            LOCK();
            UNLOCK();
            if (*plVar4 + plVar4[0x31] == uVar26) goto LAB_1403a5834;
            uVar19 = 6;
            if (uVar24 < 6) {
              uVar19 = uVar24;
            }
            uVar20 = 1;
            do {
              uVar21 = uVar20 >> ((byte)uVar19 & 0x1f);
              uVar20 = uVar20 + 1;
            } while (uVar21 == 0);
            uVar24 = uVar24 + (uVar24 < 7);
          }
          else {
            if (uVar24 < 7) {
              uVar19 = 1;
              do {
                uVar20 = uVar19 >> ((byte)uVar24 & 0x1f);
                uVar19 = uVar19 + 1;
              } while (uVar20 == 0);
            }
            else {
              SwitchToThread();
              if (10 < uVar24) goto LAB_1403a5815;
            }
            uVar24 = uVar24 + 1;
          }
LAB_1403a5815:
          uVar10 = plVar4[0x10];
        }
        uVar15 = plVar4[0x32];
        uVar26 = uVar10;
        if ((uVar15 & uVar10) != 0) break;
      } while( true );
    }
    uStack_160 = "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
    lStack_150 = 0;
    local_168 = plVar17;
    local_148 = uVar8;
    goto LAB_1403a5a6f;
  }
  if ((int)*param_1 == 1) {
    uVar15 = plVar4[0x10];
    puVar27 = (undefined8 *)plVar4[0x11];
    if ((uVar15 & 1) == 0) {
      uVar28 = 0;
      puVar9 = (undefined8 *)0x0;
      do {
        uVar24 = (uint)(uVar15 >> 1) & 0x1f;
        uVar26 = (ulonglong)uVar24;
        if (uVar24 == 0x1f) {
          if (uVar28 < 7) {
            uVar24 = 1;
            do {
              uVar19 = uVar24 >> ((byte)uVar28 & 0x1f);
              uVar24 = uVar24 + 1;
            } while (uVar19 == 0);
LAB_1403a566b:
            uVar28 = uVar28 + 1;
          }
          else {
            SwitchToThread();
            if (uVar28 < 0xb) goto LAB_1403a566b;
          }
          uVar15 = plVar4[0x10];
LAB_1403a5675:
          puVar27 = (undefined8 *)plVar4[0x11];
          lpMem = puVar9;
        }
        else {
          lpMem = puVar9;
          if (uVar26 == 0x1e && puVar9 == (undefined8 *)0x0) {
            lpMem = (undefined8 *)FUN_14042b595();
          }
          puVar9 = puVar27;
          if (puVar27 == (undefined8 *)0x0) {
            puVar9 = (undefined8 *)FUN_14042b595();
            LOCK();
            bVar29 = plVar4[0x11] == 0;
            if (bVar29) {
              plVar4[0x11] = (longlong)puVar9;
            }
            UNLOCK();
            if (!bVar29) {
              if (lpMem != (LPVOID)0x0) {
                pvVar14 = GetProcessHeap();
                HeapFree(pvVar14,0,lpMem);
              }
              uVar15 = plVar4[0x10];
              goto LAB_1403a5675;
            }
            plVar4[1] = (longlong)puVar9;
          }
          LOCK();
          uVar10 = plVar4[0x10];
          bVar29 = uVar15 == uVar10;
          if (bVar29) {
            plVar4[0x10] = uVar15 + 2;
          }
          else {
            uVar15 = uVar10;
          }
          UNLOCK();
          if (bVar29) {
            if (uVar24 != 0x1e) goto LAB_1403a5bf8;
            if (lpMem != (LPVOID)0x0) {
              plVar4[0x11] = (longlong)lpMem;
              LOCK();
              plVar4[0x10] = plVar4[0x10] + 2;
              UNLOCK();
              *puVar9 = lpMem;
              uVar26 = 0x1e;
              goto LAB_1403a5dce;
            }
            ppuVar18 = &PTR_s____cargo_registry_src_index_crat_14056b928;
            goto LAB_1403a5eeb;
          }
          puVar27 = (undefined8 *)plVar4[0x11];
          uVar24 = 6;
          if (uVar28 < 6) {
            uVar24 = uVar28;
          }
          uVar19 = 1;
          do {
            uVar20 = uVar19 >> ((byte)uVar24 & 0x1f);
            uVar19 = uVar19 + 1;
          } while (uVar20 == 0);
          uVar28 = uVar28 + (uVar28 < 7);
        }
        puVar9 = lpMem;
      } while ((uVar15 & 1) == 0);
      uVar26 = 0;
      puVar9 = (undefined8 *)0x0;
LAB_1403a5bf8:
      if (lpMem != (undefined8 *)0x0) {
        pvVar14 = GetProcessHeap();
        HeapFree(pvVar14,0,lpMem);
      }
      if (puVar9 != (undefined8 *)0x0) {
LAB_1403a5dce:
        puVar9[uVar26 * 7 + 1] = plVar17;
        puVar9[uVar26 * 7 + 2] =
             "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
        puVar9[uVar26 * 7 + 3] = 0x65;
        puVar9[uVar26 * 7 + 4] = 0;
        puVar9[uVar26 * 7 + 5] = uVar8;
        *(undefined4 *)(puVar9 + uVar26 * 7 + 6) = 0x1bb;
        LOCK();
        puVar9[uVar26 * 7 + 7] = puVar9[uVar26 * 7 + 7] | 1;
        UNLOCK();
        FUN_1403a415f(plVar4 + 0x20);
        return;
      }
    }
    uStack_160 = "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
    lStack_150 = 0;
    local_168 = plVar17;
    local_148 = uVar8;
    goto LAB_1403a5ca4;
  }
  local_80 = 0xffffffff;
  local_a8 = 0xffffffff;
  local_d8 = (longlong **)0x0;
  plStack_d0 = (longlong *)0x0;
  local_c8 = (ulonglong *)0x0;
  uStack_c0 = 0;
  local_98 = 0xffffffff;
  local_b8 = (undefined8 *)0x0;
  lVar13 = FUN_14038501b(plVar4);
  uVar28 = uVar28 & 0xffffff01;
  lVar23 = *(longlong *)(lVar13 + 0x48);
  if (lVar23 != 0) {
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar16 = (longlong *)(lVar5 + 0x18);
    if (*(char *)(lVar5 + 0x20) == '\0') {
      FUN_140481ace(plVar16);
    }
    lVar5 = *plVar16;
    plVar16 = *(longlong **)(lVar13 + 0x40);
    lVar23 = lVar23 * 0x18;
    lVar25 = 0;
LAB_1403a59f6:
    lVar6 = *plVar16;
    if (*(longlong *)(lVar6 + 0x18) == lVar5) goto LAB_1403a5a11;
    LOCK();
    bVar29 = *(longlong *)(lVar6 + 0x20) == 0;
    if (bVar29) {
      *(longlong *)(lVar6 + 0x20) = plVar16[1];
    }
    UNLOCK();
    if (!bVar29) goto LAB_1403a5a11;
    if (plVar16[2] != 0) {
      *(longlong *)(lVar6 + 0x28) = plVar16[2];
    }
    lVar23 = *(longlong *)(lVar6 + 0x10);
    LOCK();
    pcVar1 = (char *)(lVar23 + 0x38);
    cVar2 = *pcVar1;
    *pcVar1 = '\x01';
    UNLOCK();
    if (cVar2 == -1) {
      WakeByAddressSingle(lVar23 + 0x38);
    }
    FUN_140382702(&local_138,lVar13 + 0x38,lVar25,&PTR_s____cargo_registry_src_index_crat_14056b5c8)
    ;
    puVar27 = local_128;
    plVar16 = local_138;
    if (local_138 != (longlong *)0x0) {
      local_b8 = local_128;
      FUN_1400246e3(lVar13,uVar28);
      if (puVar27 == (undefined8 *)0x0) {
        if (((uVar8 != 0) && (1 < ((uint)uVar8 & 3) - 2)) && ((uVar8 & 3) != 0)) {
          (**(code **)(uVar8 + 0x17))(uVar8 - 1);
        }
        ppuVar18 = &PTR_s____cargo_registry_src_index_crat_14056b940;
LAB_1403a5eeb:
        FUN_14046c1e0(ppuVar18);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      *puVar27 = plVar17;
      puVar27[1] = "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
      puVar27[2] = 0x65;
      puVar27[3] = 0;
      puVar27[4] = uVar8;
      *(undefined4 *)(puVar27 + 5) = 0x1bb;
      *(undefined1 *)(puVar27 + 6) = 1;
      LOCK();
      *plVar16 = *plVar16 + -1;
      UNLOCK();
      if (*plVar16 == 0) {
        FUN_140022a5e(plVar16);
      }
LAB_1403a5c8c:
      uVar15 = 2;
      goto LAB_1403a5c91;
    }
  }
LAB_1403a5a1e:
  if (*(char *)(lVar13 + 0x68) == '\0') {
    pcStack_130 = "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
    local_128 = (undefined8 *)0x65;
    lStack_120 = 0;
    local_110 = 0x1bb;
    local_100 = (undefined1)uVar28;
    local_f8 = &local_d8;
    local_f0 = local_88;
    lVar23 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar16 = (longlong *)(lVar23 + 8);
    local_138 = plVar17;
    local_118 = uVar8;
    local_108 = lVar13;
    local_e8 = plVar4;
    if ((*(char *)(lVar23 + 0x10) == '\x01') ||
       (plVar16 = (longlong *)FUN_14046c493(plVar16), plVar16 != (longlong *)0x0)) {
      lVar23 = *plVar16;
      *plVar16 = 0;
      if (lVar23 == 0) {
        plVar17 = (longlong *)FUN_14046c521();
        FUN_1403a6091(&local_78,&local_138,plVar17);
LAB_1403a5b4d:
        LOCK();
        *plVar17 = *plVar17 + -1;
        UNLOCK();
        if (*plVar17 == 0) {
          FUN_140022a5e(plVar17);
        }
      }
      else {
        *(undefined8 *)(lVar23 + 0x20) = 0;
        *(undefined8 *)(lVar23 + 0x28) = 0;
        FUN_1403a6091(&local_78,&local_138,lVar23);
        plVar17 = (longlong *)*plVar16;
        *plVar16 = lVar23;
        if (plVar17 != (longlong *)0x0) goto LAB_1403a5b4d;
      }
      if (local_78 == 0xffffffffffffffff) goto LAB_1403a5eae;
      local_170 = local_78;
      local_168 = (longlong *)CONCAT44(uStack_6c,local_70);
      uStack_160 = (char *)CONCAT44(uStack_64,uStack_68);
      local_158 = local_60;
      lStack_150 = lStack_58;
      local_148 = local_50;
      uStack_140 = uStack_48;
    }
    else {
LAB_1403a5eae:
      FUN_1404843a5(&local_170,&local_138);
    }
    if (local_138 == (longlong *)0x0) {
LAB_1403a5bd4:
      FUN_1400246e3(local_108,local_100);
    }
    else if ((int)local_138 != 2) {
      if (((pcStack_130 != (char *)0x0) && (lStack_120 == 0)) &&
         ((1 < ((uint)local_118 & 3) - 2 && ((local_118 & 3) != 0)))) {
        (**(code **)(local_118 + 0x17))(local_118 - 1);
      }
      goto LAB_1403a5bd4;
    }
    uVar15 = local_170;
  }
  else {
    uStack_160 = "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
    lStack_150 = 0;
    local_168 = plVar17;
    local_148 = uVar8;
    FUN_1400246e3(lVar13,uVar28);
LAB_1403a5a6f:
    uVar15 = 1;
  }
LAB_1403a5c91:
  if (uVar15 == 2) {
    return;
  }
  if (uVar15 == 0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14056b720);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
LAB_1403a5ca4:
  if ((((local_168 == (longlong *)0x1) && (uStack_160 != (char *)0x0)) && (lStack_150 == 0)) &&
     ((1 < ((uint)local_148 & 3) - 2 && ((local_148 & 3) != 0)))) {
    (**(code **)(local_148 + 0x17))(local_148 - 1);
  }
  return;
LAB_1403a5834:
  if (uVar28 != 0xb) {
    if (uVar28 < 7) {
      uVar24 = 1;
      do {
        uVar19 = uVar24 >> ((byte)uVar28 & 0x1f);
        uVar24 = uVar24 + 1;
      } while (uVar19 == 0);
    }
    else {
      SwitchToThread();
    }
    uVar28 = uVar28 + 1;
    goto LAB_1403a570f;
  }
  if (local_70 != 0xffffffff) {
    uVar15 = FUN_1403646e0();
    bVar29 = uVar10 <= uVar15;
    if (uVar15 == uVar10) {
      bVar29 = uVar19 <= (uint)lVar13;
    }
    if (bVar29) {
      uStack_160 = "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.3";
      lStack_150 = 0;
      uVar15 = 0;
      local_168 = plVar17;
      local_148 = uVar8;
      goto LAB_1403a5c91;
    }
  }
  plVar11 = plVar16;
  local_d8 = &local_138;
  plStack_d0 = plVar4;
  local_c8 = &local_78;
  if ((*(char *)(lVar23 + 0x10) != '\x01') &&
     (plVar11 = (longlong *)FUN_14046c493(plVar16), plVar11 == (longlong *)0x0)) {
    FUN_140485d64(&local_d8);
    goto LAB_1403a58e3;
  }
  lVar13 = *plVar11;
  *plVar11 = 0;
  if (lVar13 == 0) {
    plVar12 = (longlong *)FUN_14046c521();
    FUN_1403b55c4(&local_d8,plVar12);
    LOCK();
    *plVar12 = *plVar12 + -1;
    UNLOCK();
    if (*plVar12 != 0) goto LAB_1403a58e3;
  }
  else {
    *(undefined8 *)(lVar13 + 0x20) = 0;
    *(undefined8 *)(lVar13 + 0x28) = 0;
    FUN_1403b55c4(&local_d8,lVar13);
    plVar12 = (longlong *)*plVar11;
    *plVar11 = lVar13;
    if (plVar12 == (longlong *)0x0) goto LAB_1403a58e3;
    LOCK();
    *plVar12 = *plVar12 + -1;
    UNLOCK();
    if (*plVar12 != 0) goto LAB_1403a58e3;
  }
  FUN_140022a5e(plVar12);
LAB_1403a58e3:
  uVar28 = 0;
  goto LAB_1403a570f;
LAB_1403a5a11:
  plVar16 = plVar16 + 3;
  lVar25 = lVar25 + 1;
  lVar23 = lVar23 + -0x18;
  if (lVar23 == 0) goto LAB_1403a5a1e;
  goto LAB_1403a59f6;
}


