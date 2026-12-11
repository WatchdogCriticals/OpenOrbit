// FUN_1403a434c @ 1403a434c size=2528

/* WARNING: Type propagation algorithm not settling */

void FUN_1403a434c(longlong *param_1)

{
  char *pcVar1;
  ulonglong *puVar2;
  byte bVar3;
  longlong ******pppppplVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  longlong *******ppppppplVar8;
  longlong ******pppppplVar9;
  char cVar10;
  longlong *****ppppplVar11;
  longlong *****ppppplVar12;
  longlong *****ppppplVar13;
  longlong *****ppppplVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong *plVar17;
  HANDLE pvVar18;
  longlong *plVar19;
  undefined **ppuVar20;
  uint uVar21;
  uint uVar22;
  longlong ******pppppplVar23;
  longlong *******ppppppplVar24;
  uint uVar25;
  longlong lVar26;
  ulonglong uVar27;
  uint uVar28;
  longlong lVar29;
  uint uVar30;
  longlong ******unaff_R13;
  bool bVar31;
  undefined1 local_121;
  longlong *****local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  longlong *******local_100;
  longlong ******local_f8;
  longlong ******local_f0;
  longlong local_e8;
  undefined1 local_e0;
  longlong *******local_d8;
  undefined1 *local_d0;
  longlong ******local_c8;
  longlong ******local_c0;
  longlong *****local_b8;
  uint local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  longlong *******local_98;
  longlong ******pppppplStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong ******local_78;
  undefined4 local_68;
  undefined4 local_58;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  pppppplVar23 = (longlong ******)param_1[2];
  pppppplVar4 = pppppplVar23 + 2;
  LOCK();
  bVar31 = *(char *)(pppppplVar23 + 2) == '\0';
  if (bVar31) {
    *(char *)(pppppplVar23 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar31) {
    FUN_1404792b8(pppppplVar4);
  }
  uVar28 = (uint)param_1[3];
  bVar3 = *(byte *)((longlong)pppppplVar23 + 0x35);
  *(byte *)((longlong)pppppplVar23 + 0x35) = ((char)param_1[4] * '\x02' | bVar3 & 0xfd) ^ 2;
  ppppplVar11 = (longlong *****)FUN_14038604f();
  if (ppppplVar11 == (longlong *****)0x0) {
    ppppppplVar24 = (longlong *******)0xffffffffffffffff;
  }
  else {
    *(byte *)((longlong)pppppplVar23 + 0x35) = bVar3;
    local_98 = (longlong *******)&local_100;
    local_100 = (longlong *******)0x0;
    local_f8 = (longlong ******)0x1;
    local_f0 = (longlong ******)0x0;
    uVar28 = (uint)&local_98;
    local_88 = 0x60000020;
    pppppplStack_90 = (longlong ******)&PTR_DAT_140562710;
    local_b8 = ppppplVar11;
    cVar10 = FUN_14001fa50();
    pppppplVar23 = local_f0;
    unaff_R13 = local_f8;
    ppppppplVar24 = local_100;
    if (cVar10 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_121,
                    &DAT_140560580,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    if ((1 < ((uint)ppppplVar11 & 3) - 2) && (((ulonglong)ppppplVar11 & 3) != 0)) {
      (**(code **)((longlong)ppppplVar11 + 0x17))();
    }
  }
  LOCK();
  cVar10 = *(char *)pppppplVar4;
  if (cVar10 == '\x01') {
    *(char *)pppppplVar4 = '\0';
  }
  UNLOCK();
  if (cVar10 != '\x01') {
    FUN_140479001(pppppplVar4);
  }
  pppppplVar4 = (longlong ******)param_1[1];
  if (*param_1 != 2) {
    if ((int)*param_1 != 1) {
      local_b0 = 0xffffffff;
      local_68 = 0xffffffff;
      local_98 = (longlong *******)0x0;
      pppppplStack_90 = (longlong ******)0x0;
      local_88 = 0;
      uStack_80 = 0;
      local_58 = 0xffffffff;
      local_78 = (longlong ******)0x0;
      lVar26 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar19 = (longlong *)(lVar26 + 8);
      uVar28 = 0;
LAB_1403a46be:
      ppppplVar11 = pppppplVar4[0x32];
      if (((ulonglong)ppppplVar11 & (ulonglong)pppppplVar4[0x10]) == 0) {
        uVar30 = 0;
        ppppplVar14 = pppppplVar4[0x10];
        do {
          uVar21 = local_b0;
          ppppplVar13 = local_b8;
          uVar27 = (longlong)ppppplVar11 - 1U & (ulonglong)ppppplVar14;
          ppppplVar11 = (longlong *****)pppppplVar4[0x33][uVar27 * 4];
          if (ppppplVar14 == ppppplVar11) {
            if ((longlong *****)(uVar27 + 1) < pppppplVar4[0x30]) {
              ppppplVar11 = (longlong *****)((longlong)ppppplVar14 + 1);
            }
            else {
              ppppplVar11 = (longlong *****)
                            ((-(longlong)pppppplVar4[0x31] & (ulonglong)ppppplVar14) +
                            (longlong)pppppplVar4[0x31]);
            }
            LOCK();
            ppppplVar12 = pppppplVar4[0x10];
            if (ppppplVar14 == ppppplVar12) {
              pppppplVar4[0x10] = ppppplVar11;
              ppppplVar13 = ppppplVar14;
            }
            else {
              ppppplVar13 = ppppplVar12;
            }
            UNLOCK();
            if (ppppplVar14 == ppppplVar12) {
              local_98 = (longlong *******)(pppppplVar4[0x33] + uVar27 * 4);
              pppppplStack_90 = (longlong ******)((longlong)ppppplVar14 + 1);
              local_98[1] = (longlong ******)ppppppplVar24;
              local_98[2] = unaff_R13;
              local_98[3] = pppppplVar23;
              *local_98 = pppppplStack_90;
              FUN_1403a415f(pppppplVar4 + 0x28);
              goto LAB_1403a4adc;
            }
            uVar21 = 6;
            if (uVar30 < 6) {
              uVar21 = uVar30;
            }
            uVar22 = 1;
            do {
              uVar25 = uVar22 >> ((byte)uVar21 & 0x1f);
              uVar22 = uVar22 + 1;
            } while (uVar25 == 0);
            uVar30 = uVar30 + (uVar30 < 7);
          }
          else {
            lVar15 = (longlong)ppppplVar14 + 1;
            if ((longlong)ppppplVar11 + (longlong)pppppplVar4[0x31] == lVar15) {
              LOCK();
              UNLOCK();
              if ((longlong *****)((longlong)*pppppplVar4 + (longlong)pppppplVar4[0x31]) ==
                  ppppplVar14) goto LAB_1403a47e5;
              uVar21 = 6;
              if (uVar30 < 6) {
                uVar21 = uVar30;
              }
              uVar22 = 1;
              do {
                uVar25 = uVar22 >> ((byte)uVar21 & 0x1f);
                uVar22 = uVar22 + 1;
              } while (uVar25 == 0);
              uVar30 = uVar30 + (uVar30 < 7);
            }
            else {
              if (uVar30 < 7) {
                uVar21 = 1;
                do {
                  uVar22 = uVar21 >> ((byte)uVar30 & 0x1f);
                  uVar21 = uVar21 + 1;
                } while (uVar22 == 0);
              }
              else {
                SwitchToThread();
                if (10 < uVar30) goto LAB_1403a47c6;
              }
              uVar30 = uVar30 + 1;
            }
LAB_1403a47c6:
            ppppplVar13 = pppppplVar4[0x10];
          }
          ppppplVar11 = pppppplVar4[0x32];
          ppppplVar14 = ppppplVar13;
          if (((ulonglong)ppppplVar11 & (ulonglong)ppppplVar13) != 0) break;
        } while( true );
      }
      ppppplVar11 = (longlong *****)0x2;
      if (ppppppplVar24 != (longlong *******)0xfffffffffffffffe) {
        local_118 = ppppppplVar24;
        uStack_110 = unaff_R13;
        goto LAB_1403a4931;
      }
      goto LAB_1403a4ae1;
    }
    ppppplVar14 = pppppplVar4[0x10];
    ppppplVar11 = pppppplVar4[0x11];
    local_c0 = unaff_R13;
    if (((ulonglong)ppppplVar14 & 1) == 0) {
      uVar28 = 0;
      ppppplVar13 = (longlong *****)0x0;
      do {
        uVar30 = (uint)((ulonglong)ppppplVar14 >> 1) & 0x1f;
        if (uVar30 == 0x1f) {
          if (uVar28 < 7) {
            uVar30 = 1;
            do {
              uVar21 = uVar30 >> ((byte)uVar28 & 0x1f);
              uVar30 = uVar30 + 1;
            } while (uVar21 == 0);
LAB_1403a4538:
            uVar28 = uVar28 + 1;
          }
          else {
            SwitchToThread();
            if (uVar28 < 0xb) goto LAB_1403a4538;
          }
          ppppplVar14 = pppppplVar4[0x10];
LAB_1403a4542:
          ppppplVar11 = pppppplVar4[0x11];
          ppppplVar12 = ppppplVar13;
        }
        else {
          ppppplVar12 = ppppplVar13;
          if (uVar30 == 0x1e && ppppplVar13 == (longlong *****)0x0) {
            ppppplVar12 = (longlong *****)FUN_1403a854c();
          }
          ppppplVar13 = ppppplVar11;
          if (ppppplVar11 == (longlong *****)0x0) {
            ppppplVar13 = (longlong *****)FUN_1403a854c();
            LOCK();
            bVar31 = pppppplVar4[0x11] == (longlong *****)0x0;
            if (bVar31) {
              pppppplVar4[0x11] = ppppplVar13;
            }
            UNLOCK();
            if (!bVar31) {
              if (ppppplVar12 != (longlong *****)0x0) {
                pvVar18 = GetProcessHeap();
                HeapFree(pvVar18,0,ppppplVar12);
              }
              ppppplVar14 = pppppplVar4[0x10];
              goto LAB_1403a4542;
            }
            pppppplVar4[1] = ppppplVar13;
          }
          LOCK();
          ppppplVar11 = pppppplVar4[0x10];
          bVar31 = ppppplVar14 == ppppplVar11;
          if (bVar31) {
            pppppplVar4[0x10] = (longlong *****)((longlong)ppppplVar14 + 2);
          }
          else {
            ppppplVar14 = ppppplVar11;
          }
          UNLOCK();
          if (bVar31) {
            if (uVar30 != 0x1e) goto LAB_1403a4a68;
            if (ppppplVar12 != (longlong *****)0x0) {
              pppppplVar4[0x11] = ppppplVar12;
              LOCK();
              pppppplVar4[0x10] = (longlong *****)((longlong)pppppplVar4[0x10] + 2);
              UNLOCK();
              ppppplVar13[0x7c] = (longlong ****)ppppplVar12;
              uVar30 = 0x1e;
              goto LAB_1403a4bd8;
            }
            ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14056b928;
            goto LAB_1403a4d11;
          }
          ppppplVar11 = pppppplVar4[0x11];
          uVar30 = 6;
          if (uVar28 < 6) {
            uVar30 = uVar28;
          }
          uVar21 = 1;
          do {
            uVar22 = uVar21 >> ((byte)uVar30 & 0x1f);
            uVar21 = uVar21 + 1;
          } while (uVar22 == 0);
          uVar28 = uVar28 + (uVar28 < 7);
        }
        ppppplVar13 = ppppplVar12;
      } while (((ulonglong)ppppplVar14 & 1) == 0);
      uVar30 = 0;
      ppppplVar13 = (longlong *****)0x0;
LAB_1403a4a68:
      if (ppppplVar12 != (longlong *****)0x0) {
        pvVar18 = GetProcessHeap();
        HeapFree(pvVar18,0,ppppplVar12);
      }
      if (ppppplVar13 != (longlong *****)0x0) {
LAB_1403a4bd8:
        uVar27 = (ulonglong)(uVar30 << 5);
        *(longlong ********)((longlong)ppppplVar13 + uVar27) = ppppppplVar24;
        *(longlong *******)((longlong)ppppplVar13 + uVar27 + 8) = local_c0;
        *(longlong *******)((longlong)ppppplVar13 + uVar27 + 0x10) = pppppplVar23;
        LOCK();
        puVar2 = (ulonglong *)((longlong)ppppplVar13 + uVar27 + 0x18);
        *puVar2 = *puVar2 | 1;
        UNLOCK();
        FUN_1403a415f(pppppplVar4 + 0x20);
        return;
      }
    }
    if (ppppppplVar24 == (longlong *******)0xfffffffffffffffe) {
      return;
    }
    uStack_110 = local_c0;
    local_118 = ppppppplVar24;
    goto LAB_1403a4af4;
  }
  local_48 = 0xffffffff;
  local_68 = 0xffffffff;
  local_98 = (longlong *******)0x0;
  pppppplStack_90 = (longlong ******)0x0;
  local_88 = 0;
  uStack_80 = 0;
  local_58 = 0xffffffff;
  local_78 = (longlong ******)0x0;
  lVar15 = FUN_14038501b(pppppplVar4);
  uVar28 = uVar28 & 0xffffff01;
  lVar26 = *(longlong *)(lVar15 + 0x48);
  if (lVar26 != 0) {
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar19 = (longlong *)(lVar5 + 0x18);
    if (*(char *)(lVar5 + 0x20) == '\0') {
      FUN_140481ace(plVar19);
    }
    lVar5 = *plVar19;
    plVar19 = *(longlong **)(lVar15 + 0x40);
    lVar26 = lVar26 * 0x18;
    lVar29 = 0;
LAB_1403a4615:
    lVar6 = *plVar19;
    if (*(longlong *)(lVar6 + 0x18) == lVar5) goto LAB_1403a4630;
    LOCK();
    bVar31 = *(longlong *)(lVar6 + 0x20) == 0;
    if (bVar31) {
      *(longlong *)(lVar6 + 0x20) = plVar19[1];
    }
    UNLOCK();
    if (!bVar31) goto LAB_1403a4630;
    if (plVar19[2] != 0) {
      *(longlong *)(lVar6 + 0x28) = plVar19[2];
    }
    lVar26 = *(longlong *)(lVar6 + 0x10);
    LOCK();
    pcVar1 = (char *)(lVar26 + 0x38);
    cVar10 = *pcVar1;
    *pcVar1 = '\x01';
    UNLOCK();
    if (cVar10 == -1) {
      WakeByAddressSingle(lVar26 + 0x38);
    }
    FUN_140382702(&local_100,lVar15 + 0x38,lVar29,&PTR_s____cargo_registry_src_index_crat_14056b5c8)
    ;
    pppppplVar9 = local_f0;
    ppppppplVar8 = local_100;
    if (local_100 != (longlong *******)0x0) {
      local_78 = local_f0;
      FUN_1400246e3(lVar15,uVar28);
      if (pppppplVar9 == (longlong ******)0x0) {
        if (ppppppplVar24 != (longlong *******)0xfffffffffffffffe) {
          FUN_1403a3dae(ppppppplVar24,unaff_R13);
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14056b940;
LAB_1403a4d11:
          FUN_14046c1e0(ppuVar20);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
      }
      else {
        *pppppplVar9 = (longlong *****)ppppppplVar24;
        pppppplVar9[1] = (longlong *****)unaff_R13;
        pppppplVar9[2] = (longlong *****)pppppplVar23;
        *(undefined1 *)(pppppplVar9 + 3) = 1;
      }
      LOCK();
      *ppppppplVar8 = (longlong ******)((longlong)*ppppppplVar8 + -1);
      UNLOCK();
      if (*ppppppplVar8 == (longlong ******)0x0) {
        FUN_140022a5e(ppppppplVar8);
      }
LAB_1403a4adc:
      ppppplVar11 = (longlong *****)0x2;
      goto LAB_1403a4ae1;
    }
  }
LAB_1403a463d:
  if (*(char *)(lVar15 + 0x68) == '\0') {
    local_e0 = (undefined1)uVar28;
    local_d8 = (longlong *******)&local_98;
    local_d0 = local_50;
    lVar26 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar19 = (longlong *)(lVar26 + 8);
    local_100 = ppppppplVar24;
    local_f8 = unaff_R13;
    local_f0 = pppppplVar23;
    local_e8 = lVar15;
    local_c8 = pppppplVar4;
    if ((*(char *)(lVar26 + 0x10) == '\x01') ||
       (plVar19 = (longlong *)FUN_14046c493(plVar19), plVar19 != (longlong *)0x0)) {
      lVar26 = *plVar19;
      *plVar19 = 0;
      if (lVar26 == 0) {
        plVar16 = (longlong *)FUN_14046c521();
        FUN_1403a4ea2(&local_b8,&local_100,plVar16);
LAB_1403a49e8:
        LOCK();
        *plVar16 = *plVar16 + -1;
        UNLOCK();
        if (*plVar16 == 0) {
          FUN_140022a5e(plVar16);
        }
      }
      else {
        *(undefined8 *)(lVar26 + 0x20) = 0;
        *(undefined8 *)(lVar26 + 0x28) = 0;
        FUN_1403a4ea2(&local_b8,&local_100,lVar26);
        plVar16 = (longlong *)*plVar19;
        *plVar19 = lVar26;
        if (plVar16 != (longlong *)0x0) goto LAB_1403a49e8;
      }
      if (local_b8 == (longlong *****)0xffffffffffffffff) goto LAB_1403a4cd4;
      local_120 = local_b8;
      local_118 = (longlong *******)CONCAT44(uStack_ac,local_b0);
      uStack_110 = (longlong ******)CONCAT44(uStack_a4,uStack_a8);
      local_108 = local_a0;
    }
    else {
LAB_1403a4cd4:
      FUN_140484365(&local_120,&local_100);
    }
    if (local_100 != (longlong *******)0xfffffffffffffffe) {
      if (local_100 != (longlong *******)0xffffffffffffffff) {
        FUN_1400011d8(local_100,local_f8,1,1);
      }
      FUN_1400246e3(local_e8,local_e0);
    }
    ppppplVar11 = local_120;
  }
  else {
    local_118 = ppppppplVar24;
    uStack_110 = unaff_R13;
    FUN_1400246e3(lVar15,uVar28);
LAB_1403a4931:
    ppppplVar11 = (longlong *****)0x1;
  }
LAB_1403a4ae1:
  if (ppppplVar11 == (longlong *****)0x2) {
    return;
  }
  if (ppppplVar11 == (longlong *****)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14056b720);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
LAB_1403a4af4:
  if (local_118 < (longlong *******)0xfffffffffffffffe) {
    FUN_1400011d8(local_118,uStack_110,1,1);
  }
  return;
LAB_1403a47e5:
  if (uVar28 != 0xb) {
    if (uVar28 < 7) {
      uVar30 = 1;
      do {
        uVar21 = uVar30 >> ((byte)uVar28 & 0x1f);
        uVar30 = uVar30 + 1;
      } while (uVar21 == 0);
    }
    else {
      SwitchToThread();
    }
    uVar28 = uVar28 + 1;
    goto LAB_1403a46be;
  }
  if (local_b0 != 0xffffffff) {
    ppppplVar11 = (longlong *****)FUN_1403646e0();
    bVar31 = ppppplVar13 <= ppppplVar11;
    if (ppppplVar11 == ppppplVar13) {
      bVar31 = uVar21 <= (uint)lVar15;
    }
    if (bVar31) {
      ppppplVar11 = (longlong *****)0x0;
      local_118 = ppppppplVar24;
      uStack_110 = unaff_R13;
      goto LAB_1403a4ae1;
    }
  }
  local_f0 = &local_b8;
  plVar16 = plVar19;
  local_100 = (longlong *******)&local_98;
  local_f8 = pppppplVar4;
  if ((*(char *)(lVar26 + 0x10) != '\x01') &&
     (plVar16 = (longlong *)FUN_14046c493(plVar19), plVar16 == (longlong *)0x0)) {
    FUN_140485d64(&local_100);
    goto LAB_1403a489d;
  }
  lVar15 = *plVar16;
  *plVar16 = 0;
  if (lVar15 == 0) {
    plVar17 = (longlong *)FUN_14046c521();
    FUN_1403b55c4(&local_100,plVar17);
    LOCK();
    *plVar17 = *plVar17 + -1;
    UNLOCK();
    if (*plVar17 != 0) goto LAB_1403a489d;
  }
  else {
    *(undefined8 *)(lVar15 + 0x20) = 0;
    *(undefined8 *)(lVar15 + 0x28) = 0;
    FUN_1403b55c4(&local_100,lVar15);
    plVar17 = (longlong *)*plVar16;
    *plVar16 = lVar15;
    if (plVar17 == (longlong *)0x0) goto LAB_1403a489d;
    LOCK();
    *plVar17 = *plVar17 + -1;
    UNLOCK();
    if (*plVar17 != 0) goto LAB_1403a489d;
  }
  FUN_140022a5e(plVar17);
LAB_1403a489d:
  uVar28 = 0;
  goto LAB_1403a46be;
LAB_1403a4630:
  plVar19 = plVar19 + 3;
  lVar29 = lVar29 + 1;
  lVar26 = lVar26 + -0x18;
  if (lVar26 == 0) goto LAB_1403a463d;
  goto LAB_1403a4615;
}


