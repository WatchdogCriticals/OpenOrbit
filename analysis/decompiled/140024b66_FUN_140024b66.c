// FUN_140024b66 @ 140024b66 size=2026

void FUN_140024b66(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  ulonglong *puVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  ulonglong *puVar7;
  longlong **pplVar8;
  undefined1 uVar9;
  ulonglong *puVar10;
  LPVOID lpMem;
  LPVOID pvVar11;
  ulonglong uVar12;
  HANDLE pvVar13;
  longlong *plVar14;
  longlong *plVar15;
  ulonglong uVar16;
  undefined **ppuVar17;
  uint uVar18;
  uint uVar19;
  undefined8 unaff_RBP;
  uint uVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  uint uVar25;
  longlong lVar26;
  uint uVar27;
  int iVar28;
  LPVOID pvVar29;
  bool bVar30;
  int local_dc [3];
  longlong **local_d0;
  ulonglong *local_c8;
  ulonglong *local_c0;
  ulonglong *local_b8;
  undefined1 local_b0;
  undefined4 local_a8;
  char local_a4;
  longlong *local_a0;
  ulonglong local_98;
  uint local_90;
  longlong *local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong *local_68;
  undefined4 local_58;
  undefined4 local_48;
  
  cVar6 = (char)param_2;
  if (DAT_1405c9920 != 2) {
    FUN_14046c98a();
  }
  if (DAT_1405c9930 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140024bb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1405c9938 + 0x28))(DAT_1405c9930,param_1,param_2);
    return;
  }
  if (DAT_1405c9058 != 2) {
    FUN_14046c9d3();
  }
  puVar7 = DAT_1405c9040;
  if (DAT_1405c9038 == 0) {
    local_90 = 0xffffffff;
    local_58 = 0xffffffff;
    local_88 = (longlong *)0x0;
    lStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_48 = 0xffffffff;
    local_68 = (ulonglong *)0x0;
    local_a0 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 8);
    uVar25 = 0;
LAB_140024d65:
    uVar24 = puVar7[0x32];
    iVar28 = 1;
    if ((uVar24 & puVar7[0x10]) == 0) {
      uVar27 = 0;
      uVar16 = puVar7[0x10];
      do {
        uVar18 = local_90;
        uVar12 = local_98;
        uVar21 = uVar24 - 1 & uVar16;
        lVar23 = uVar21 * 0x10;
        uVar24 = *(ulonglong *)(puVar7[0x33] + lVar23);
        if (uVar16 == uVar24) {
          if (uVar21 + 1 < puVar7[0x30]) {
            uVar24 = uVar16 + 1;
          }
          else {
            uVar24 = (-puVar7[0x31] & uVar16) + puVar7[0x31];
          }
          LOCK();
          uVar21 = puVar7[0x10];
          if (uVar16 == uVar21) {
            puVar7[0x10] = uVar24;
            uVar12 = uVar16;
          }
          else {
            uVar12 = uVar21;
          }
          UNLOCK();
          if (uVar16 == uVar21) {
            local_88 = (longlong *)(puVar7[0x33] + lVar23);
            lStack_80 = uVar16 + 1;
            *(undefined4 *)(local_88 + 1) = param_1;
            *(char *)((longlong)local_88 + 0xc) = cVar6;
            *local_88 = lStack_80;
            FUN_140025758(puVar7 + 0x28);
            goto LAB_1400251a9;
          }
          uVar18 = 6;
          if (uVar27 < 6) {
            uVar18 = uVar27;
          }
          uVar19 = 1;
          do {
            uVar20 = uVar19 >> ((byte)uVar18 & 0x1f);
            uVar19 = uVar19 + 1;
          } while (uVar20 == 0);
          uVar27 = uVar27 + (uVar27 < 7);
        }
        else {
          lVar23 = uVar16 + 1;
          if (uVar24 + puVar7[0x31] == lVar23) {
            LOCK();
            UNLOCK();
            if (*puVar7 + puVar7[0x31] == uVar16) goto LAB_140024e92;
            uVar18 = 6;
            if (uVar27 < 6) {
              uVar18 = uVar27;
            }
            uVar19 = 1;
            do {
              uVar20 = uVar19 >> ((byte)uVar18 & 0x1f);
              uVar19 = uVar19 + 1;
            } while (uVar20 == 0);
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
              if (10 < uVar27) goto LAB_140024e73;
            }
            uVar27 = uVar27 + 1;
          }
LAB_140024e73:
          uVar12 = puVar7[0x10];
        }
        uVar24 = puVar7[0x32];
        uVar16 = uVar12;
        if ((uVar24 & uVar12) != 0) break;
      } while( true );
    }
    goto LAB_1400251af;
  }
  if (DAT_1405c9038 == 1) {
    uVar24 = DAT_1405c9040[0x10];
    pvVar29 = (LPVOID)DAT_1405c9040[0x11];
    if ((uVar24 & 1) != 0) {
      return;
    }
    uVar25 = 0;
    pvVar11 = (LPVOID)0x0;
    do {
      uVar27 = (uint)(uVar24 >> 1) & 0x1f;
      if (uVar27 == 0x1f) {
        if (uVar25 < 7) {
          uVar27 = 1;
          do {
            uVar18 = uVar27 >> ((byte)uVar25 & 0x1f);
            uVar27 = uVar27 + 1;
          } while (uVar18 == 0);
LAB_140024cc6:
          uVar25 = uVar25 + 1;
        }
        else {
          SwitchToThread();
          if (uVar25 < 0xb) goto LAB_140024cc6;
        }
        uVar24 = puVar7[0x10];
LAB_140024cd0:
        pvVar29 = (LPVOID)puVar7[0x11];
        lpMem = pvVar11;
      }
      else {
        lpMem = pvVar11;
        if (uVar27 == 0x1e && pvVar11 == (LPVOID)0x0) {
          lpMem = (LPVOID)FUN_1403a95ea();
        }
        pvVar11 = pvVar29;
        if (pvVar29 == (LPVOID)0x0) {
          pvVar11 = (LPVOID)FUN_1403a95ea();
          LOCK();
          bVar30 = puVar7[0x11] == 0;
          if (bVar30) {
            puVar7[0x11] = (ulonglong)pvVar11;
          }
          UNLOCK();
          if (!bVar30) {
            if (lpMem != (LPVOID)0x0) {
              pvVar13 = GetProcessHeap();
              HeapFree(pvVar13,0,lpMem);
            }
            uVar24 = puVar7[0x10];
            goto LAB_140024cd0;
          }
          puVar7[1] = (ulonglong)pvVar11;
        }
        LOCK();
        uVar16 = puVar7[0x10];
        bVar30 = uVar24 == uVar16;
        if (bVar30) {
          puVar7[0x10] = uVar24 + 2;
        }
        else {
          uVar24 = uVar16;
        }
        UNLOCK();
        if (bVar30) {
          if (uVar27 != 0x1e) goto LAB_140025158;
          if (lpMem != (LPVOID)0x0) {
            puVar7[0x11] = (ulonglong)lpMem;
            LOCK();
            puVar7[0x10] = puVar7[0x10] + 2;
            UNLOCK();
            *(LPVOID *)((longlong)pvVar11 + 0x1f0) = lpMem;
            uVar27 = 0x1e;
            goto LAB_140025287;
          }
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056b928;
          goto LAB_140025340;
        }
        pvVar29 = (LPVOID)puVar7[0x11];
        uVar27 = 6;
        if (uVar25 < 6) {
          uVar27 = uVar25;
        }
        uVar18 = 1;
        do {
          uVar19 = uVar18 >> ((byte)uVar27 & 0x1f);
          uVar18 = uVar18 + 1;
        } while (uVar19 == 0);
        uVar25 = uVar25 + (uVar25 < 7);
      }
      pvVar11 = lpMem;
      if ((uVar24 & 1) != 0) {
        pvVar11 = (LPVOID)0x0;
        uVar27 = 0;
LAB_140025158:
        if (lpMem != (LPVOID)0x0) {
          pvVar13 = GetProcessHeap();
          HeapFree(pvVar13,0,lpMem);
        }
        if (pvVar11 == (LPVOID)0x0) {
          return;
        }
LAB_140025287:
        uVar24 = (ulonglong)(uVar27 << 4);
        *(undefined4 *)((longlong)pvVar11 + uVar24) = param_1;
        *(char *)((longlong)pvVar11 + uVar24 + 4) = cVar6;
        LOCK();
        puVar2 = (ulonglong *)((longlong)pvVar11 + uVar24 + 8);
        *puVar2 = *puVar2 | 1;
        UNLOCK();
        FUN_140025758(puVar7 + 0x20);
        return;
      }
    } while( true );
  }
  local_90 = 0xffffffff;
  local_58 = 0xffffffff;
  local_88 = (longlong *)0x0;
  lStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_48 = 0xffffffff;
  local_68 = (ulonglong *)0x0;
  FUN_140193de0(&local_d0,DAT_1405c9040);
  puVar2 = local_c8;
  uVar9 = local_c0._0_1_;
  uVar16 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_c0._0_1_);
  uVar24 = local_c8[9];
  if (uVar24 != 0) {
    lVar23 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar14 = (longlong *)(lVar23 + 0x18);
    if (*(char *)(lVar23 + 0x20) == '\0') {
      FUN_140481ace(plVar14);
    }
    lVar23 = *plVar14;
    plVar14 = (longlong *)puVar2[8];
    lVar22 = uVar24 * 0x18;
    lVar26 = 0;
    do {
      lVar4 = *plVar14;
      if (*(longlong *)(lVar4 + 0x18) != lVar23) {
        LOCK();
        bVar30 = *(longlong *)(lVar4 + 0x20) == 0;
        if (bVar30) {
          *(longlong *)(lVar4 + 0x20) = plVar14[1];
        }
        UNLOCK();
        if (bVar30) {
          if (plVar14[2] != 0) {
            *(longlong *)(lVar4 + 0x28) = plVar14[2];
          }
          lVar23 = *(longlong *)(lVar4 + 0x10);
          LOCK();
          pcVar1 = (char *)(lVar23 + 0x38);
          cVar3 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(lVar23 + 0x38);
          }
          FUN_140382702(&local_d0,puVar2 + 7,lVar26,
                        &PTR_s____cargo_registry_src_index_crat_14056b5c8);
          puVar10 = local_c0;
          pplVar8 = local_d0;
          if (local_d0 != (longlong **)0x0) {
            local_68 = local_c0;
            FUN_1400246e3(puVar2,uVar16 & 0xffffffff);
            if (puVar10 == (ulonglong *)0x0) {
              ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056b940;
LAB_140025340:
              FUN_14046c1e0(ppuVar17);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            *(undefined4 *)puVar10 = param_1;
            *(char *)((longlong)puVar10 + 4) = cVar6;
            *(undefined1 *)(puVar10 + 1) = 1;
            LOCK();
            *pplVar8 = (longlong *)((longlong)*pplVar8 + -1);
            UNLOCK();
            if (*pplVar8 == (longlong *)0x0) {
              FUN_140022a5e(pplVar8);
            }
LAB_1400251a9:
            iVar28 = 2;
            goto LAB_1400251af;
          }
          break;
        }
      }
      plVar14 = plVar14 + 3;
      lVar26 = lVar26 + 1;
      lVar22 = lVar22 + -0x18;
    } while (lVar22 != 0);
  }
  if ((char)puVar2[0xd] != '\0') {
    FUN_1400246e3(puVar2,uVar16 & 0xffffffff);
    iVar28 = 1;
    goto LAB_1400251af;
  }
  local_d0 = &local_88;
  local_c8 = &local_98;
  local_c0 = puVar7;
  local_b8 = puVar2;
  local_b0 = uVar9;
  lVar23 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar14 = (longlong *)(lVar23 + 8);
  local_a8 = param_1;
  local_a4 = cVar6;
  if ((*(char *)(lVar23 + 0x10) == '\x01') ||
     (plVar14 = (longlong *)FUN_14046c493(plVar14), plVar14 != (longlong *)0x0)) {
    lVar23 = *plVar14;
    *plVar14 = 0;
    if (lVar23 == 0) {
      plVar15 = (longlong *)FUN_14046c521();
      FUN_140025350(local_dc,&local_d0,plVar15);
LAB_140025117:
      LOCK();
      *plVar15 = *plVar15 + -1;
      UNLOCK();
      if (*plVar15 == 0) {
        FUN_140022a5e(plVar15);
      }
    }
    else {
      *(undefined8 *)(lVar23 + 0x20) = 0;
      *(undefined8 *)(lVar23 + 0x28) = 0;
      FUN_140025350(local_dc,&local_d0,lVar23);
      plVar15 = (longlong *)*plVar14;
      *plVar14 = lVar23;
      if (plVar15 != (longlong *)0x0) goto LAB_140025117;
    }
    if (local_dc[0] == -1) goto LAB_140025306;
  }
  else {
LAB_140025306:
    FUN_14046ca1c(local_dc,&local_d0);
  }
  if (local_a4 != '\x02') {
    FUN_1400246e3(local_b8,local_b0);
  }
  iVar28 = local_dc[0];
LAB_1400251af:
  if (iVar28 == 0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14056b720);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  return;
LAB_140024e92:
  if (uVar25 != 0xb) {
    if (uVar25 < 7) {
      uVar27 = 1;
      do {
        uVar18 = uVar27 >> ((byte)uVar25 & 0x1f);
        uVar27 = uVar27 + 1;
      } while (uVar18 == 0);
    }
    else {
      SwitchToThread();
    }
    uVar25 = uVar25 + 1;
    goto LAB_140024d65;
  }
  if (local_90 != 0xffffffff) {
    uVar24 = FUN_1403646e0();
    bVar30 = uVar12 <= uVar24;
    if (uVar24 == uVar12) {
      bVar30 = uVar18 <= (uint)lVar23;
    }
    if (bVar30) {
      iVar28 = 0;
      goto LAB_1400251af;
    }
  }
  local_c8 = puVar7;
  local_c0 = &local_98;
  plVar14 = local_a0;
  local_d0 = &local_88;
  if (((char)local_a0[1] != '\x01') &&
     (plVar14 = (longlong *)FUN_14046c493(local_a0), plVar14 == (longlong *)0x0)) {
    FUN_14046ca83(&local_d0);
    goto LAB_140024f34;
  }
  lVar23 = *plVar14;
  *plVar14 = 0;
  if (lVar23 == 0) {
    plVar15 = (longlong *)FUN_14046c521();
    FUN_140025945(&local_d0,plVar15);
    LOCK();
    *plVar15 = *plVar15 + -1;
    UNLOCK();
    if (*plVar15 != 0) goto LAB_140024f34;
  }
  else {
    *(undefined8 *)(lVar23 + 0x20) = 0;
    *(undefined8 *)(lVar23 + 0x28) = 0;
    FUN_140025945(&local_d0,lVar23);
    plVar15 = (longlong *)*plVar14;
    *plVar14 = lVar23;
    if (plVar15 == (longlong *)0x0) goto LAB_140024f34;
    LOCK();
    *plVar15 = *plVar15 + -1;
    UNLOCK();
    if (*plVar15 != 0) goto LAB_140024f34;
  }
  FUN_140022a5e(plVar15);
LAB_140024f34:
  uVar25 = 0;
  goto LAB_140024d65;
}


