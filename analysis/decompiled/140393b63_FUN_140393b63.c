// FUN_140393b63 @ 140393b63 size=1939

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_140393b63(longlong param_1,longlong *******param_2,longlong *******param_3)

{
  longlong *******ppppppplVar1;
  longlong ****pppplVar2;
  ulonglong *puVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *****ppppplVar7;
  longlong ****pppplVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong *******ppppppplVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  longlong ******lpMem;
  longlong ******pppppplVar17;
  ulonglong uVar18;
  HANDLE pvVar19;
  undefined8 uVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong ******pppppplVar23;
  undefined **ppuVar24;
  undefined8 unaff_RBX;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  uint uVar28;
  int iVar29;
  longlong lVar30;
  bool bVar31;
  longlong *******local_f8;
  longlong *******ppppppplStack_f0;
  ulonglong *local_e8;
  longlong *******ppppppplStack_e0;
  longlong *******local_d8;
  char local_d0;
  ulonglong local_c8;
  uint local_c0;
  longlong *******local_b8;
  longlong *******ppppppplStack_b0;
  ulonglong *local_a8;
  undefined8 uStack_a0;
  ulonglong *local_98;
  longlong *******local_88;
  longlong *******ppppppplStack_80;
  ulonglong *local_78;
  longlong *******ppppppplStack_70;
  longlong *******local_68;
  char local_60;
  
  if (param_1 == 0) {
    local_c0 = 0xffffffff;
    local_78 = (ulonglong *)0x0;
    ppppppplStack_70 = (longlong *******)0x0;
    local_88 = (longlong *******)0x0;
    ppppppplStack_80 = (longlong *******)0x0;
    local_68 = (longlong *******)0x0;
    lVar6 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar21 = (longlong *)(lVar6 + 0x108);
LAB_140393cd5:
    pppppplVar23 = param_2[0x10];
    pppppplVar17 = param_2[0x32];
    uVar26 = 1;
    if (((ulonglong)pppppplVar17 & (ulonglong)pppppplVar23) == 0) {
      iVar15 = 1;
      iVar29 = 0;
      uVar28 = 0;
      do {
        uVar11 = local_c0;
        uVar12 = local_c8;
        uVar25 = 6;
        if (uVar28 < 6) {
          uVar25 = uVar28;
        }
        uVar25 = uVar25 * uVar25;
        uVar18 = (longlong)pppppplVar17 - 1U & (ulonglong)pppppplVar23;
        pppppplVar17 = (longlong ******)param_2[0x33][uVar18 * 2];
        if (pppppplVar23 == pppppplVar17) {
          if ((longlong ******)(uVar18 + 1) < param_2[0x30]) {
            pppppplVar17 = (longlong ******)((longlong)pppppplVar23 + 1);
          }
          else {
            pppppplVar17 = (longlong ******)
                           ((-(longlong)param_2[0x31] & (ulonglong)pppppplVar23) +
                           (longlong)param_2[0x31]);
          }
          LOCK();
          bVar31 = pppppplVar23 == param_2[0x10];
          if (bVar31) {
            param_2[0x10] = pppppplVar17;
          }
          UNLOCK();
          uVar11 = uVar28;
          if (bVar31) {
            local_88 = (longlong *******)(param_2[0x33] + uVar18 * 2);
            ppppppplStack_80 = (longlong *******)((longlong)pppppplVar23 + 1);
            local_88[1] = (longlong ******)param_3;
            *local_88 = (longlong ******)ppppppplStack_80;
            param_2 = param_2 + 0x28;
            goto LAB_1403941b0;
          }
          while (uVar11 != 0) {
            uVar25 = uVar25 - 1;
            uVar11 = uVar25;
          }
        }
        else if ((longlong)pppppplVar17 + (longlong)param_2[0x31] == (longlong)pppppplVar23 + 1U) {
          LOCK();
          UNLOCK();
          uVar10 = uVar28;
          if ((longlong ******)((longlong)*param_2 + (longlong)param_2[0x31]) == pppppplVar23)
          goto LAB_140393ddf;
          while (uVar10 != 0) {
            uVar25 = uVar25 - 1;
            uVar10 = uVar25;
          }
        }
        else if (uVar28 < 7) {
          if (uVar28 != 0) {
            iVar16 = iVar29;
            do {
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        pppppplVar23 = param_2[0x10];
        uVar28 = uVar28 + 1;
        pppppplVar17 = param_2[0x32];
        iVar29 = iVar29 + iVar15;
        iVar15 = iVar15 + 2;
        if (((ulonglong)pppppplVar17 & (ulonglong)pppppplVar23) != 0) break;
      } while( true );
    }
    goto LAB_1403941bd;
  }
  if (param_1 == 1) {
    pppppplVar23 = param_2[0x10];
    uVar26 = 1;
    if (((ulonglong)pppppplVar23 & 1) == 0) {
      uVar28 = 0;
      lpMem = (longlong ******)0x0;
      pppppplVar17 = param_2[0x11];
      do {
        uVar25 = (uint)((ulonglong)pppppplVar23 >> 1) & 0x1f;
        if (uVar25 == 0x1f) {
          pppppplVar17 = lpMem;
          if (uVar28 < 7) {
            if (uVar28 != 0) {
              iVar15 = uVar28 * uVar28;
              do {
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140393c4f:
          uVar28 = uVar28 + 1;
        }
        else {
          if (uVar25 == 0x1e && lpMem == (longlong ******)0x0) {
            lpMem = (longlong ******)FUN_1403a95ea();
          }
          if (pppppplVar17 != (longlong ******)0x0) {
LAB_140393c19:
            LOCK();
            bVar31 = pppppplVar23 == param_2[0x10];
            if (bVar31) {
              param_2[0x10] = (longlong ******)((longlong)pppppplVar23 + 2);
            }
            UNLOCK();
            if (!bVar31) {
              uVar25 = 6;
              if (uVar28 < 6) {
                uVar25 = uVar28;
              }
              pppppplVar17 = lpMem;
              if (uVar28 != 0) {
                iVar15 = uVar25 * uVar25;
                do {
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              goto LAB_140393c4f;
            }
            if (uVar25 != 0x1e) goto LAB_140394088;
            if (lpMem != (longlong ******)0x0) {
              param_2[0x11] = lpMem;
              LOCK();
              param_2[0x10] = (longlong ******)((longlong)param_2[0x10] + 2);
              UNLOCK();
              pppppplVar17[0x3e] = (longlong *****)lpMem;
              uVar25 = 0x1e;
              goto LAB_140394199;
            }
            ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
            goto LAB_1403942e6;
          }
          pppppplVar17 = (longlong ******)FUN_1403a95ea();
          LOCK();
          bVar31 = param_2[0x11] == (longlong ******)0x0;
          if (bVar31) {
            param_2[0x11] = pppppplVar17;
          }
          UNLOCK();
          if (bVar31) {
            param_2[1] = pppppplVar17;
            goto LAB_140393c19;
          }
          if (lpMem != (longlong ******)0x0) {
            pvVar19 = GetProcessHeap();
            HeapFree(pvVar19,0,lpMem);
          }
        }
        pppppplVar23 = param_2[0x10];
        lpMem = pppppplVar17;
        pppppplVar17 = param_2[0x11];
      } while (((ulonglong)pppppplVar23 & 1) == 0);
      uVar25 = 0;
      pppppplVar17 = (longlong ******)0x0;
LAB_140394088:
      if (lpMem != (longlong ******)0x0) {
        pvVar19 = GetProcessHeap();
        HeapFree(pvVar19,0,lpMem);
      }
      if (pppppplVar17 != (longlong ******)0x0) {
LAB_140394199:
        *(longlong ********)((longlong)pppppplVar17 + (ulonglong)(uVar25 << 4)) = param_3;
        LOCK();
        puVar3 = (ulonglong *)((longlong)pppppplVar17 + (ulonglong)(uVar25 << 4) + 8);
        *puVar3 = *puVar3 | 1;
        UNLOCK();
        param_2 = param_2 + 0x20;
LAB_1403941b0:
        FUN_1403a20d8(param_2);
LAB_1403941b8:
        uVar26 = 2;
      }
    }
  }
  else {
    local_c0 = 0xffffffff;
    local_a8 = (ulonglong *)0x0;
    uStack_a0 = 0;
    local_b8 = (longlong *******)0x0;
    ppppppplStack_b0 = (longlong *******)0x0;
    local_98 = (ulonglong *)0x0;
    FUN_140193de0(&local_88,param_2);
    ppppppplVar13 = ppppppplStack_80;
    cVar14 = (char)local_78;
    if ((int)local_88 == 1) {
      local_f8 = ppppppplStack_80;
      ppppppplStack_f0 = (longlong *******)CONCAT71(ppppppplStack_f0._1_7_,(char)local_78);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f8,&PTR_LAB_1405602a0,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    uVar26 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)local_78);
    if (ppppppplStack_80[9] != (longlong ******)0x0) {
      ppppppplVar1 = ppppppplStack_80 + 7;
      lVar6 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      pppppplVar23 = ppppppplStack_80[8];
      lVar27 = (longlong)ppppppplStack_80[9] * 0x18;
      lVar30 = 0;
      do {
        ppppplVar7 = *pppppplVar23;
        if (ppppplVar7[5] != (longlong ****)(lVar6 + 0x118)) {
          LOCK();
          bVar31 = ppppplVar7[3] == (longlong ****)0x0;
          if (bVar31) {
            ppppplVar7[3] = (longlong ****)pppppplVar23[1];
          }
          UNLOCK();
          if (bVar31) {
            if (pppppplVar23[2] != (longlong *****)0x0) {
              ppppplVar7[4] = (longlong ****)pppppplVar23[2];
            }
            pppplVar8 = ppppplVar7[2];
            LOCK();
            pppplVar2 = pppplVar8 + 7;
            cVar4 = *(char *)pppplVar2;
            *(char *)pppplVar2 = '\x01';
            UNLOCK();
            if (cVar4 == -1) {
              WakeByAddressSingle(pppplVar8 + 7);
            }
            FUN_140382702(&local_88,ppppppplVar1,lVar30,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
            puVar3 = local_78;
            ppppppplVar1 = local_88;
            if (local_88 != (longlong *******)0x0) {
              local_98 = local_78;
              FUN_1400246e3(ppppppplVar13,uVar26 & 0xffffffff);
              if (puVar3 == (ulonglong *)0x0) {
                ppuVar24 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_1403942e6:
                FUN_14046c1e0(ppuVar24);
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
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
              goto LAB_1403941b8;
            }
            break;
          }
        }
        pppppplVar23 = pppppplVar23 + 3;
        lVar30 = lVar30 + 1;
        lVar27 = lVar27 + -0x18;
      } while (lVar27 != 0);
    }
    if (*(char *)(ppppppplVar13 + 0xd) == '\0') {
      ppppppplStack_f0 = (longlong *******)&local_b8;
      local_e8 = &local_c8;
      local_d8 = ppppppplVar13;
      local_d0 = cVar14;
      lVar6 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar21 = (longlong *)(lVar6 + 0x108);
      local_f8 = param_3;
      ppppppplStack_e0 = param_2;
      if ((*(char *)(lVar6 + 0x110) == '\x01') ||
         (plVar21 = (longlong *)FUN_140489617(plVar21), plVar21 != (longlong *)0x0)) {
        lVar6 = *plVar21;
        *plVar21 = 0;
        if (lVar6 == 0) {
          plVar22 = (longlong *)FUN_14047eea0();
          local_68 = local_d8;
          local_78 = local_e8;
          ppppppplStack_70 = ppppppplStack_e0;
          local_88 = local_f8;
          ppppppplStack_80 = ppppppplStack_f0;
          local_60 = cVar14;
          uVar26 = FUN_1403a98fb(&local_88,plVar22);
          LOCK();
          *plVar22 = *plVar22 + -1;
          UNLOCK();
          if (*plVar22 != 0) goto LAB_1403941bd;
        }
        else {
          *(undefined8 *)(lVar6 + 0x18) = 0;
          *(undefined8 *)(lVar6 + 0x20) = 0;
          local_68 = local_d8;
          local_78 = local_e8;
          ppppppplStack_70 = ppppppplStack_e0;
          local_88 = local_f8;
          ppppppplStack_80 = ppppppplStack_f0;
          local_60 = cVar14;
          uVar26 = FUN_1403a98fb(&local_88,lVar6);
          plVar22 = (longlong *)*plVar21;
          *plVar21 = lVar6;
          if (plVar22 == (longlong *)0x0) goto LAB_1403941bd;
          LOCK();
          *plVar22 = *plVar22 + -1;
          UNLOCK();
          if (*plVar22 != 0) goto LAB_1403941bd;
        }
        FUN_140022a5e(plVar22);
      }
      else {
        uVar26 = FUN_14048474a(&local_f8);
        if (local_d0 != '\x02') {
          FUN_1400246e3(local_d8);
        }
      }
    }
    else {
      FUN_1400246e3(ppppppplVar13,uVar26 & 0xffffffff);
      uVar26 = 1;
    }
  }
LAB_1403941bd:
  if (uVar26 == 2) {
    uVar20 = 0;
  }
  else {
    uVar20 = 1;
    if ((uVar26 & 1) == 0) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
  }
  return uVar20;
LAB_140393ddf:
  if (local_c0 != 0xffffffff) {
    uVar26 = FUN_1403646e0();
    bVar31 = uVar26 < uVar12;
    if (uVar26 == uVar12) {
      bVar31 = uVar25 < uVar11;
    }
    if (!bVar31) {
      uVar26 = 0;
      goto LAB_1403941bd;
    }
  }
  local_a8 = &local_c8;
  plVar22 = plVar21;
  local_b8 = (longlong *******)&local_88;
  ppppppplStack_b0 = param_2;
  if ((*(char *)(lVar6 + 0x110) == '\x01') ||
     (plVar22 = (longlong *)FUN_140489617(plVar21), plVar22 != (longlong *)0x0)) {
    lVar27 = *plVar22;
    *plVar22 = 0;
    if (lVar27 == 0) {
      plVar22 = (longlong *)FUN_14047eea0();
      local_b8 = (longlong *******)0x0;
      ppppppplStack_f0 = ppppppplStack_b0;
      local_e8 = local_a8;
      local_f8 = (longlong *******)&local_88;
      FUN_1403a9618(&local_f8,plVar22);
      LOCK();
      *plVar22 = *plVar22 + -1;
      UNLOCK();
      if (*plVar22 == 0) {
        FUN_140022a5e(plVar22);
      }
    }
    else {
      *(undefined8 *)(lVar27 + 0x18) = 0;
      *(undefined8 *)(lVar27 + 0x20) = 0;
      local_b8 = (longlong *******)0x0;
      ppppppplStack_f0 = ppppppplStack_b0;
      local_e8 = local_a8;
      local_f8 = (longlong *******)&local_88;
      FUN_1403a9618(&local_f8,lVar27);
      plVar5 = (longlong *)*plVar22;
      *plVar22 = lVar27;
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
    FUN_1404846e9(&local_b8);
  }
  goto LAB_140393cd5;
}


