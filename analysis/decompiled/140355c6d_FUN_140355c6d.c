// FUN_140355c6d @ 140355c6d size=1923

/* WARNING: Type propagation algorithm not settling */

void FUN_140355c6d(longlong param_1,longlong *******param_2,longlong *******param_3)

{
  longlong *******ppppppplVar1;
  longlong ****pppplVar2;
  ulonglong *puVar3;
  char cVar4;
  longlong *****ppppplVar5;
  longlong ****pppplVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  longlong *******ppppppplVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  longlong ******lpMem;
  longlong ******pppppplVar14;
  ulonglong uVar15;
  HANDLE pvVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong ******pppppplVar19;
  undefined **ppuVar20;
  ulonglong uVar21;
  uint uVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  uint uVar26;
  int iVar27;
  bool bVar28;
  longlong *******local_f0;
  longlong *******ppppppplStack_e8;
  ulonglong *local_e0;
  longlong *******ppppppplStack_d8;
  longlong *******local_d0;
  char local_c8;
  longlong *local_c0;
  ulonglong local_b8;
  uint local_b0;
  longlong *******local_a8;
  longlong *******ppppppplStack_a0;
  ulonglong *local_98;
  undefined8 uStack_90;
  ulonglong *local_88;
  longlong *******local_78;
  longlong *******ppppppplStack_70;
  ulonglong *local_68;
  longlong *******ppppppplStack_60;
  longlong *******local_58;
  char local_50;
  
  if (param_1 == 0) {
    local_b0 = 0xffffffff;
    local_68 = (ulonglong *)0x0;
    ppppppplStack_60 = (longlong *******)0x0;
    local_78 = (longlong *******)0x0;
    ppppppplStack_70 = (longlong *******)0x0;
    local_58 = (longlong *******)0x0;
    local_c0 = (longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x108);
LAB_140355dd8:
    pppppplVar19 = param_2[0x10];
    pppppplVar14 = param_2[0x32];
    lVar25 = 1;
    if (((ulonglong)pppppplVar14 & (ulonglong)pppppplVar19) == 0) {
      iVar27 = 1;
      iVar12 = 0;
      uVar26 = 0;
      do {
        uVar9 = local_b0;
        uVar21 = local_b8;
        uVar22 = 6;
        if (uVar26 < 6) {
          uVar22 = uVar26;
        }
        uVar22 = uVar22 * uVar22;
        uVar15 = (longlong)pppppplVar14 - 1U & (ulonglong)pppppplVar19;
        pppppplVar14 = (longlong ******)param_2[0x33][uVar15 * 2];
        if (pppppplVar19 == pppppplVar14) {
          if ((longlong ******)(uVar15 + 1) < param_2[0x30]) {
            pppppplVar14 = (longlong ******)((longlong)pppppplVar19 + 1);
          }
          else {
            pppppplVar14 = (longlong ******)
                           ((-(longlong)param_2[0x31] & (ulonglong)pppppplVar19) +
                           (longlong)param_2[0x31]);
          }
          LOCK();
          bVar28 = pppppplVar19 == param_2[0x10];
          if (bVar28) {
            param_2[0x10] = pppppplVar14;
          }
          UNLOCK();
          uVar9 = uVar26;
          if (bVar28) {
            local_78 = (longlong *******)(param_2[0x33] + uVar15 * 2);
            ppppppplStack_70 = (longlong *******)((longlong)pppppplVar19 + 1);
            local_78[1] = (longlong ******)param_3;
            *local_78 = (longlong ******)ppppppplStack_70;
            FUN_14035730b(param_2 + 0x28);
            goto LAB_1403561d5;
          }
          while (uVar9 != 0) {
            uVar22 = uVar22 - 1;
            uVar9 = uVar22;
          }
        }
        else if ((longlong)pppppplVar14 + (longlong)param_2[0x31] == (longlong)pppppplVar19 + 1U) {
          LOCK();
          UNLOCK();
          uVar8 = uVar26;
          if ((longlong ******)((longlong)*param_2 + (longlong)param_2[0x31]) == pppppplVar19)
          goto LAB_140355ed9;
          while (uVar8 != 0) {
            uVar22 = uVar22 - 1;
            uVar8 = uVar22;
          }
        }
        else if (uVar26 < 7) {
          if (uVar26 != 0) {
            iVar13 = iVar12;
            do {
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        pppppplVar19 = param_2[0x10];
        uVar26 = uVar26 + 1;
        pppppplVar14 = param_2[0x32];
        iVar12 = iVar12 + iVar27;
        iVar27 = iVar27 + 2;
        if (((ulonglong)pppppplVar14 & (ulonglong)pppppplVar19) != 0) break;
      } while( true );
    }
    goto LAB_1403561db;
  }
  if (param_1 == 1) {
    pppppplVar19 = param_2[0x10];
    if (((ulonglong)pppppplVar19 & 1) != 0) {
      return;
    }
    uVar26 = 0;
    lpMem = (longlong ******)0x0;
    pppppplVar14 = param_2[0x11];
    do {
      uVar22 = (uint)((ulonglong)pppppplVar19 >> 1) & 0x1f;
      if (uVar22 == 0x1f) {
        pppppplVar14 = lpMem;
        if (uVar26 < 7) {
          if (uVar26 != 0) {
            iVar12 = uVar26 * uVar26;
            do {
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
        }
        else {
          SwitchToThread();
        }
LAB_140355d4c:
        uVar26 = uVar26 + 1;
      }
      else {
        if (uVar22 == 0x1e && lpMem == (longlong ******)0x0) {
          lpMem = (longlong ******)FUN_1403a95ea();
        }
        if (pppppplVar14 != (longlong ******)0x0) {
LAB_140355d16:
          LOCK();
          bVar28 = pppppplVar19 == param_2[0x10];
          if (bVar28) {
            param_2[0x10] = (longlong ******)((longlong)pppppplVar19 + 2);
          }
          UNLOCK();
          if (!bVar28) {
            uVar22 = 6;
            if (uVar26 < 6) {
              uVar22 = uVar26;
            }
            pppppplVar14 = lpMem;
            if (uVar26 != 0) {
              iVar12 = uVar22 * uVar22;
              do {
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
            goto LAB_140355d4c;
          }
          if (uVar22 != 0x1e) goto LAB_140356186;
          if (lpMem != (longlong ******)0x0) {
            param_2[0x11] = lpMem;
            LOCK();
            param_2[0x10] = (longlong ******)((longlong)param_2[0x10] + 2);
            UNLOCK();
            pppppplVar14[0x3e] = (longlong *****)lpMem;
            uVar22 = 0x1e;
            goto LAB_1403562bd;
          }
          ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
          goto LAB_1403563e0;
        }
        pppppplVar14 = (longlong ******)FUN_1403a95ea();
        LOCK();
        bVar28 = param_2[0x11] == (longlong ******)0x0;
        if (bVar28) {
          param_2[0x11] = pppppplVar14;
        }
        UNLOCK();
        if (bVar28) {
          param_2[1] = pppppplVar14;
          goto LAB_140355d16;
        }
        if (lpMem != (longlong ******)0x0) {
          pvVar16 = GetProcessHeap();
          HeapFree(pvVar16,0,lpMem);
        }
      }
      pppppplVar19 = param_2[0x10];
      lpMem = pppppplVar14;
      pppppplVar14 = param_2[0x11];
      if (((ulonglong)pppppplVar19 & 1) != 0) {
        uVar22 = 0;
        pppppplVar14 = (longlong ******)0x0;
LAB_140356186:
        if (lpMem != (longlong ******)0x0) {
          pvVar16 = GetProcessHeap();
          HeapFree(pvVar16,0,lpMem);
        }
        if (pppppplVar14 == (longlong ******)0x0) {
          return;
        }
LAB_1403562bd:
        *(longlong ********)((longlong)pppppplVar14 + (ulonglong)(uVar22 << 4)) = param_3;
        LOCK();
        puVar3 = (ulonglong *)((longlong)pppppplVar14 + (ulonglong)(uVar22 << 4) + 8);
        *puVar3 = *puVar3 | 1;
        UNLOCK();
        FUN_14035730b(param_2 + 0x20);
        return;
      }
    } while( true );
  }
  local_b0 = 0xffffffff;
  local_98 = (ulonglong *)0x0;
  uStack_90 = 0;
  local_a8 = (longlong *******)0x0;
  ppppppplStack_a0 = (longlong *******)0x0;
  local_88 = (ulonglong *)0x0;
  FUN_140193de0(&local_78,param_2);
  ppppppplVar10 = ppppppplStack_70;
  cVar11 = (char)local_68;
  if ((int)local_78 == 1) {
    local_f0 = ppppppplStack_70;
    ppppppplStack_e8 = (longlong *******)CONCAT71(ppppppplStack_e8._1_7_,(char)local_68);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f0,&PTR_LAB_140559648,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar21 = CONCAT71((int7)((ulonglong)&local_78 >> 8),(char)local_68);
  if (ppppppplStack_70[9] != (longlong ******)0x0) {
    ppppppplVar1 = ppppppplStack_70 + 7;
    lVar25 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    pppppplVar19 = ppppppplStack_70[8];
    lVar23 = (longlong)ppppppplStack_70[9] * 0x18;
    lVar24 = 0;
    do {
      ppppplVar5 = *pppppplVar19;
      if (ppppplVar5[5] != (longlong ****)(lVar25 + 0x118)) {
        LOCK();
        bVar28 = ppppplVar5[3] == (longlong ****)0x0;
        if (bVar28) {
          ppppplVar5[3] = (longlong ****)pppppplVar19[1];
        }
        UNLOCK();
        if (bVar28) {
          if (pppppplVar19[2] != (longlong *****)0x0) {
            ppppplVar5[4] = (longlong ****)pppppplVar19[2];
          }
          pppplVar6 = ppppplVar5[2];
          LOCK();
          pppplVar2 = pppplVar6 + 7;
          cVar4 = *(char *)pppplVar2;
          *(char *)pppplVar2 = '\x01';
          UNLOCK();
          if (cVar4 == -1) {
            WakeByAddressSingle(pppplVar6 + 7);
          }
          FUN_140382702(&local_78,ppppppplVar1,lVar24,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          puVar3 = local_68;
          ppppppplVar1 = local_78;
          if (local_78 != (longlong *******)0x0) {
            local_88 = local_68;
            FUN_1400246e3(ppppppplVar10,uVar21 & 0xffffffff);
            if (puVar3 == (ulonglong *)0x0) {
              ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_1403563e0:
              FUN_14046c1e0(ppuVar20);
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
            *puVar3 = 1;
            puVar3[1] = (ulonglong)param_3;
            *(undefined1 *)(puVar3 + 2) = 1;
            LOCK();
            *ppppppplVar1 = (longlong ******)((longlong)*ppppppplVar1 + -1);
            UNLOCK();
            if (*ppppppplVar1 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar1);
            }
LAB_1403561d5:
            lVar25 = 2;
            goto LAB_1403561db;
          }
          break;
        }
      }
      pppppplVar19 = pppppplVar19 + 3;
      lVar24 = lVar24 + 1;
      lVar23 = lVar23 + -0x18;
    } while (lVar23 != 0);
  }
  if (*(char *)(ppppppplVar10 + 0xd) == '\0') {
    ppppppplStack_e8 = (longlong *******)&local_a8;
    local_e0 = &local_b8;
    local_d0 = ppppppplVar10;
    local_c8 = cVar11;
    lVar25 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar17 = (longlong *)(lVar25 + 0x108);
    local_f0 = param_3;
    ppppppplStack_d8 = param_2;
    if ((*(char *)(lVar25 + 0x110) == '\x01') ||
       (plVar17 = (longlong *)FUN_14047def6(plVar17), plVar17 != (longlong *)0x0)) {
      lVar23 = *plVar17;
      *plVar17 = 0;
      if (lVar23 == 0) {
        plVar18 = (longlong *)FUN_14047eea0();
        local_58 = local_d0;
        local_68 = local_e0;
        ppppppplStack_60 = ppppppplStack_d8;
        local_78 = local_f0;
        ppppppplStack_70 = ppppppplStack_e8;
        local_50 = cVar11;
        lVar25 = FUN_140356e8b(&local_78,plVar18);
        LOCK();
        *plVar18 = *plVar18 + -1;
        UNLOCK();
        if (*plVar18 != 0) goto LAB_1403561db;
      }
      else {
        *(undefined8 *)(lVar23 + 0x18) = 0;
        *(undefined8 *)(lVar23 + 0x20) = 0;
        local_58 = local_d0;
        local_68 = local_e0;
        ppppppplStack_60 = ppppppplStack_d8;
        local_78 = local_f0;
        ppppppplStack_70 = ppppppplStack_e8;
        local_50 = cVar11;
        lVar25 = FUN_140356e8b(&local_78,lVar23);
        plVar18 = (longlong *)*plVar17;
        *plVar17 = lVar23;
        if (plVar18 == (longlong *)0x0) goto LAB_1403561db;
        LOCK();
        *plVar18 = *plVar18 + -1;
        UNLOCK();
        if (*plVar18 != 0) goto LAB_1403561db;
      }
      FUN_140022a5e(plVar18);
    }
    else {
      lVar25 = FUN_14047df84(&local_f0);
      if (local_c8 != '\x02') {
        FUN_1400246e3(local_d0);
      }
    }
  }
  else {
    FUN_1400246e3(ppppppplVar10,uVar21 & 0xffffffff);
    lVar25 = 1;
  }
LAB_1403561db:
  if (lVar25 == 0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  return;
LAB_140355ed9:
  if (local_b0 != 0xffffffff) {
    uVar15 = FUN_1403646e0();
    bVar28 = uVar15 < uVar21;
    if (uVar15 == uVar21) {
      bVar28 = uVar22 < uVar9;
    }
    if (!bVar28) {
      lVar25 = 0;
      goto LAB_1403561db;
    }
  }
  local_98 = &local_b8;
  plVar17 = local_c0;
  local_a8 = (longlong *******)&local_78;
  ppppppplStack_a0 = param_2;
  if (((char)local_c0[1] == '\x01') ||
     (plVar17 = (longlong *)FUN_14047def6(local_c0), plVar17 != (longlong *)0x0)) {
    lVar25 = *plVar17;
    *plVar17 = 0;
    if (lVar25 == 0) {
      plVar17 = (longlong *)FUN_14047eea0();
      local_a8 = (longlong *******)0x0;
      ppppppplStack_e8 = ppppppplStack_a0;
      local_e0 = local_98;
      local_f0 = (longlong *******)&local_78;
      FUN_140359eed(&local_f0,plVar17);
      LOCK();
      *plVar17 = *plVar17 + -1;
      UNLOCK();
      if (*plVar17 == 0) {
        FUN_140022a5e(plVar17);
      }
    }
    else {
      *(undefined8 *)(lVar25 + 0x18) = 0;
      *(undefined8 *)(lVar25 + 0x20) = 0;
      local_a8 = (longlong *******)0x0;
      ppppppplStack_e8 = ppppppplStack_a0;
      local_e0 = local_98;
      local_f0 = (longlong *******)&local_78;
      FUN_140359eed(&local_f0,lVar25);
      plVar18 = (longlong *)*plVar17;
      *plVar17 = lVar25;
      if (plVar18 != (longlong *)0x0) {
        LOCK();
        *plVar18 = *plVar18 + -1;
        UNLOCK();
        if (*plVar18 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047e238(&local_a8);
  }
  goto LAB_140355dd8;
}


