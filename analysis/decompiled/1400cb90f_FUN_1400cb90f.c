// FUN_1400cb90f @ 1400cb90f size=1837

/* WARNING: Type propagation algorithm not settling */

void FUN_1400cb90f(longlong param_1,longlong ******param_2)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong ****pppplVar6;
  longlong ***ppplVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  longlong *******ppppppplVar11;
  longlong ******pppppplVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  longlong *****ppppplVar16;
  longlong *****ppppplVar17;
  longlong *****ppppplVar18;
  HANDLE pvVar19;
  longlong *plVar20;
  longlong *plVar21;
  undefined **ppuVar22;
  undefined8 unaff_RBX;
  uint uVar23;
  longlong lVar24;
  uint uVar25;
  ulonglong uVar26;
  int iVar27;
  longlong lVar28;
  bool bVar29;
  longlong *******local_d0;
  longlong ******pppppplStack_c8;
  longlong ******local_c0;
  longlong ******pppppplStack_b8;
  char local_b0;
  longlong *****local_a8;
  uint local_a0;
  longlong *******local_98;
  longlong ******pppppplStack_90;
  longlong ******local_88;
  undefined8 uStack_80;
  longlong ******local_78;
  longlong *******local_68;
  longlong ******pppppplStack_60;
  longlong ******local_58;
  longlong ******pppppplStack_50;
  undefined8 local_48;
  
  if (param_1 == 0) {
    local_a0 = 0xffffffff;
    local_58 = (longlong ******)0x0;
    pppppplStack_50 = (longlong ******)0x0;
    local_68 = (longlong *******)0x0;
    pppppplStack_60 = (longlong ******)0x0;
    local_48 = 0;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar20 = (longlong *)(lVar5 + 0x108);
LAB_1400cba70:
    ppppplVar18 = param_2[0x10];
    ppppplVar17 = param_2[0x32];
    cVar13 = '\x01';
    if (((ulonglong)ppppplVar17 & (ulonglong)ppppplVar18) == 0) {
      iVar27 = 1;
      iVar14 = 0;
      uVar23 = 0;
      do {
        uVar10 = local_a0;
        ppppplVar16 = local_a8;
        uVar25 = 6;
        if (uVar23 < 6) {
          uVar25 = uVar23;
        }
        uVar25 = uVar25 * uVar25;
        uVar26 = (longlong)ppppplVar17 - 1U & (ulonglong)ppppplVar18;
        ppppplVar17 = (longlong *****)param_2[0x33][uVar26];
        if (ppppplVar18 == ppppplVar17) {
          if ((longlong *****)(uVar26 + 1) < param_2[0x30]) {
            ppppplVar17 = (longlong *****)((longlong)ppppplVar18 + 1);
          }
          else {
            ppppplVar17 = (longlong *****)
                          ((-(longlong)param_2[0x31] & (ulonglong)ppppplVar18) +
                          (longlong)param_2[0x31]);
          }
          LOCK();
          bVar29 = ppppplVar18 == param_2[0x10];
          if (bVar29) {
            param_2[0x10] = ppppplVar17;
          }
          UNLOCK();
          uVar10 = uVar23;
          if (bVar29) {
            local_68 = (longlong *******)(param_2[0x33] + uVar26);
            pppppplStack_60 = (longlong ******)((longlong)ppppplVar18 + 1);
            *local_68 = pppppplStack_60;
            FUN_140068b06(param_2 + 0x28);
            goto LAB_1400cbe40;
          }
          while (uVar10 != 0) {
            uVar25 = uVar25 - 1;
            uVar10 = uVar25;
          }
        }
        else if ((longlong)ppppplVar17 + (longlong)param_2[0x31] == (longlong)ppppplVar18 + 1U) {
          LOCK();
          UNLOCK();
          uVar9 = uVar23;
          if ((longlong *****)((longlong)*param_2 + (longlong)param_2[0x31]) == ppppplVar18)
          goto LAB_1400cbb71;
          while (uVar9 != 0) {
            uVar25 = uVar25 - 1;
            uVar9 = uVar25;
          }
        }
        else if (uVar23 < 7) {
          if (uVar23 != 0) {
            iVar15 = iVar14;
            do {
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        ppppplVar18 = param_2[0x10];
        uVar23 = uVar23 + 1;
        ppppplVar17 = param_2[0x32];
        iVar14 = iVar14 + iVar27;
        iVar27 = iVar27 + 2;
        if (((ulonglong)ppppplVar17 & (ulonglong)ppppplVar18) != 0) break;
      } while( true );
    }
    goto LAB_1400cbe43;
  }
  if (param_1 == 1) {
    ppppplVar18 = param_2[0x10];
    ppppplVar17 = param_2[0x11];
    if (((ulonglong)ppppplVar18 & 1) != 0) {
      return;
    }
    uVar23 = 0;
    ppppplVar16 = (longlong *****)0x0;
    do {
      uVar25 = (uint)((ulonglong)ppppplVar18 >> 1) & 0x1f;
      uVar26 = (ulonglong)uVar25;
      if (uVar25 == 0x1f) {
        if (uVar23 < 7) {
          if (uVar23 != 0) {
            iVar14 = uVar23 * uVar23;
            do {
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        else {
          SwitchToThread();
        }
LAB_1400cb9ed:
        uVar23 = uVar23 + 1;
      }
      else {
        if (uVar26 == 0x1e && ppppplVar16 == (longlong *****)0x0) {
          ppppplVar16 = (longlong *****)FUN_1403bb823();
        }
        if (ppppplVar17 != (longlong *****)0x0) {
LAB_1400cb9ba:
          LOCK();
          bVar29 = ppppplVar18 == param_2[0x10];
          if (bVar29) {
            param_2[0x10] = (longlong *****)((longlong)ppppplVar18 + 2);
          }
          UNLOCK();
          if (!bVar29) {
            uVar25 = 6;
            if (uVar23 < 6) {
              uVar25 = uVar23;
            }
            if (uVar23 != 0) {
              iVar14 = uVar25 * uVar25;
              do {
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
            goto LAB_1400cb9ed;
          }
          if (uVar25 != 0x1e) goto LAB_1400cbdf4;
          if (ppppplVar16 != (longlong *****)0x0) {
            param_2[0x11] = ppppplVar16;
            LOCK();
            param_2[0x10] = (longlong *****)((longlong)param_2[0x10] + 2);
            UNLOCK();
            *ppppplVar17 = (longlong ****)ppppplVar16;
            uVar26 = 0x1e;
            goto LAB_1400cbf1c;
          }
          ppuVar22 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
          goto LAB_1400cc02c;
        }
        ppppplVar17 = (longlong *****)FUN_1403bb823();
        LOCK();
        bVar29 = param_2[0x11] == (longlong *****)0x0;
        if (bVar29) {
          param_2[0x11] = ppppplVar17;
        }
        UNLOCK();
        if (bVar29) {
          param_2[1] = ppppplVar17;
          goto LAB_1400cb9ba;
        }
        if (ppppplVar16 != (longlong *****)0x0) {
          pvVar19 = GetProcessHeap();
          HeapFree(pvVar19,0,ppppplVar16);
        }
        ppppplVar16 = ppppplVar17;
      }
      ppppplVar18 = param_2[0x10];
      ppppplVar17 = param_2[0x11];
      if (((ulonglong)ppppplVar18 & 1) != 0) {
        uVar26 = 0;
        ppppplVar17 = (longlong *****)0x0;
LAB_1400cbdf4:
        if (ppppplVar16 != (longlong *****)0x0) {
          pvVar19 = GetProcessHeap();
          HeapFree(pvVar19,0,ppppplVar16);
        }
        if (ppppplVar17 == (longlong *****)0x0) {
          return;
        }
LAB_1400cbf1c:
        LOCK();
        ppppplVar17[uVar26 + 1] = (longlong ****)((ulonglong)ppppplVar17[uVar26 + 1] | 1);
        UNLOCK();
        FUN_140068b06(param_2 + 0x20);
        return;
      }
    } while( true );
  }
  local_a0 = 0xffffffff;
  local_88 = (longlong ******)0x0;
  uStack_80 = 0;
  local_98 = (longlong *******)0x0;
  pppppplStack_90 = (longlong ******)0x0;
  local_78 = (longlong ******)0x0;
  FUN_140193de0(&local_68,param_2);
  pppppplVar12 = pppppplStack_60;
  cVar13 = (char)local_58;
  if ((int)local_68 == 1) {
    local_d0 = (longlong *******)pppppplStack_60;
    pppppplStack_c8 = (longlong ******)CONCAT71(pppppplStack_c8._1_7_,(char)local_58);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_d0,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar26 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)local_58);
  if (pppppplStack_60[9] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_60 + 7;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar18 = pppppplStack_60[8];
    lVar24 = (longlong)pppppplStack_60[9] * 0x18;
    lVar28 = 0;
    do {
      pppplVar6 = *ppppplVar18;
      if (pppplVar6[5] != (longlong ***)(lVar5 + 0x118)) {
        LOCK();
        bVar29 = pppplVar6[3] == (longlong ***)0x0;
        if (bVar29) {
          pppplVar6[3] = (longlong ***)ppppplVar18[1];
        }
        UNLOCK();
        if (bVar29) {
          if (ppppplVar18[2] != (longlong ****)0x0) {
            pppplVar6[4] = (longlong ***)ppppplVar18[2];
          }
          ppplVar7 = pppplVar6[2];
          LOCK();
          ppplVar2 = ppplVar7 + 7;
          cVar3 = *(char *)ppplVar2;
          *(char *)ppplVar2 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(ppplVar7 + 7);
          }
          FUN_140382702(&local_68,pppppplVar1,lVar28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          pppppplVar1 = local_58;
          ppppppplVar11 = local_68;
          if (local_68 != (longlong *******)0x0) {
            local_78 = local_58;
            FUN_1400246e3(pppppplVar12,uVar26 & 0xffffffff);
            if (pppppplVar1 == (longlong ******)0x0) {
              ppuVar22 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_1400cc02c:
              FUN_14046c1e0(ppuVar22);
                    /* WARNING: Does not return */
              pcVar8 = (code *)invalidInstructionException();
              (*pcVar8)();
            }
            *(undefined1 *)((longlong)pppppplVar1 + 2) = 1;
            *(undefined1 *)((longlong)pppppplVar1 + 1) = 1;
            LOCK();
            *ppppppplVar11 = (longlong ******)((longlong)*ppppppplVar11 + -1);
            UNLOCK();
            if (*ppppppplVar11 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar11);
            }
LAB_1400cbe40:
            cVar13 = '\x02';
            goto LAB_1400cbe43;
          }
          break;
        }
      }
      ppppplVar18 = ppppplVar18 + 3;
      lVar28 = lVar28 + 1;
      lVar24 = lVar24 + -0x18;
    } while (lVar24 != 0);
  }
  if (*(char *)(pppppplVar12 + 0xd) == '\0') {
    local_d0 = (longlong *******)&local_98;
    pppppplStack_c8 = &local_a8;
    pppppplStack_b8 = pppppplVar12;
    local_b0 = cVar13;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar20 = (longlong *)(lVar5 + 0x108);
    local_c0 = param_2;
    if ((*(char *)(lVar5 + 0x110) == '\x01') ||
       (plVar20 = (longlong *)FUN_140489617(plVar20), plVar20 != (longlong *)0x0)) {
      lVar5 = *plVar20;
      *plVar20 = 0;
      if (lVar5 == 0) {
        plVar21 = (longlong *)FUN_14047eea0();
        local_58 = local_c0;
        pppppplStack_50 = pppppplStack_b8;
        local_68 = local_d0;
        pppppplStack_60 = pppppplStack_c8;
        local_48 = CONCAT71(local_48._1_7_,cVar13);
        cVar13 = FUN_14028edf3(&local_68,plVar21);
        LOCK();
        *plVar21 = *plVar21 + -1;
        UNLOCK();
        if (*plVar21 != 0) goto LAB_1400cbe43;
      }
      else {
        *(undefined8 *)(lVar5 + 0x18) = 0;
        *(undefined8 *)(lVar5 + 0x20) = 0;
        local_58 = local_c0;
        pppppplStack_50 = pppppplStack_b8;
        local_68 = local_d0;
        pppppplStack_60 = pppppplStack_c8;
        local_48 = CONCAT71(local_48._1_7_,cVar13);
        cVar13 = FUN_14028edf3(&local_68,lVar5);
        plVar21 = (longlong *)*plVar20;
        *plVar20 = lVar5;
        if (plVar21 == (longlong *)0x0) goto LAB_1400cbe43;
        LOCK();
        *plVar21 = *plVar21 + -1;
        UNLOCK();
        if (*plVar21 != 0) goto LAB_1400cbe43;
      }
      FUN_140022a5e(plVar21);
    }
    else {
      cVar13 = FUN_140478dc7(&local_d0);
      if (local_b0 != '\x02') {
        FUN_1400246e3(pppppplStack_b8);
      }
    }
  }
  else {
    FUN_1400246e3(pppppplVar12,uVar26 & 0xffffffff);
    cVar13 = '\x01';
  }
LAB_1400cbe43:
  if (cVar13 == '\0') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  return;
LAB_1400cbb71:
  if (local_a0 != 0xffffffff) {
    ppppplVar18 = (longlong *****)FUN_1403646e0();
    bVar29 = ppppplVar18 < ppppplVar16;
    if (ppppplVar18 == ppppplVar16) {
      bVar29 = uVar25 < uVar10;
    }
    if (!bVar29) {
      cVar13 = '\0';
      goto LAB_1400cbe43;
    }
  }
  local_88 = &local_a8;
  plVar21 = plVar20;
  local_98 = (longlong *******)&local_68;
  pppppplStack_90 = param_2;
  if ((*(char *)(lVar5 + 0x110) == '\x01') ||
     (plVar21 = (longlong *)FUN_140489617(plVar20), plVar21 != (longlong *)0x0)) {
    lVar24 = *plVar21;
    *plVar21 = 0;
    if (lVar24 == 0) {
      plVar21 = (longlong *)FUN_14047eea0();
      local_98 = (longlong *******)0x0;
      pppppplStack_c8 = pppppplStack_90;
      local_c0 = local_88;
      local_d0 = (longlong *******)&local_68;
      FUN_140248efd(&local_d0,plVar21);
      LOCK();
      *plVar21 = *plVar21 + -1;
      UNLOCK();
      if (*plVar21 == 0) {
        FUN_140022a5e(plVar21);
      }
    }
    else {
      *(undefined8 *)(lVar24 + 0x18) = 0;
      *(undefined8 *)(lVar24 + 0x20) = 0;
      local_98 = (longlong *******)0x0;
      pppppplStack_c8 = pppppplStack_90;
      local_c0 = local_88;
      local_d0 = (longlong *******)&local_68;
      FUN_140248efd(&local_d0,lVar24);
      plVar4 = (longlong *)*plVar21;
      *plVar21 = lVar24;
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
    FUN_14047895d(&local_98);
  }
  goto LAB_1400cba70;
}


