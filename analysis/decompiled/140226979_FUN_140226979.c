// FUN_140226979 @ 140226979 size=2880

/* WARNING: Type propagation algorithm not settling */

void FUN_140226979(undefined8 *param_1,longlong param_2,longlong ******param_3)

{
  longlong ***ppplVar1;
  char cVar2;
  longlong *****ppppplVar3;
  longlong *plVar4;
  longlong ****pppplVar5;
  longlong ***ppplVar6;
  code *pcVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  longlong ******pppppplVar11;
  longlong *plVar12;
  longlong ******pppppplVar13;
  longlong *****ppppplVar14;
  HANDLE pvVar15;
  longlong *plVar16;
  int iVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong *******ppppppplVar21;
  int iVar22;
  uint uVar23;
  longlong lVar24;
  longlong lVar25;
  uint uVar26;
  ulonglong uVar27;
  longlong lVar28;
  longlong *****ppppplVar29;
  longlong *******ppppppplVar30;
  bool bVar31;
  longlong *******local_318;
  longlong ******pppppplStack_310;
  longlong ******pppppplStack_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  longlong ******local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  longlong ******local_2c8;
  longlong *******local_2b8;
  longlong ******pppppplStack_2b0;
  longlong ******pppppplStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 local_298;
  longlong *******local_1e8;
  longlong ******pppppplStack_1e0;
  longlong ******local_1d8;
  ulonglong uStack_1d0;
  undefined8 local_1c8;
  longlong *****local_118;
  undefined4 local_110;
  undefined1 local_108 [200];
  
  if (param_2 == 0) {
    uStack_2e0 = CONCAT44(uStack_2e0._4_4_,0xffffffff);
    pppppplStack_308 = (longlong ******)0x0;
    uStack_300 = (longlong ******)0x0;
    local_318 = (longlong *******)0x0;
    pppppplStack_310 = (longlong ******)0x0;
    local_2f8 = 0;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar16 = (longlong *)(lVar28 + 0x108);
LAB_140226c59:
    ppppplVar14 = *param_3;
    iVar22 = 1;
    iVar17 = 0;
    uVar20 = 0;
    do {
      pppppplVar11 = local_2e8;
      uVar23 = 6;
      if (uVar20 < 6) {
        uVar23 = uVar20;
      }
      uVar23 = uVar23 * uVar23;
      uVar19 = (longlong)param_3[0x32] - 1U & (ulonglong)ppppplVar14;
      ppppplVar29 = (longlong *****)param_3[0x33][uVar19 * 0x1b + 0x1a];
      if ((longlong *****)((longlong)ppppplVar14 + 1U) == ppppplVar29) {
        if (param_3[0x30] <= (longlong *****)(uVar19 + 1)) {
          ppppplVar29 = (longlong *****)
                        ((-(longlong)param_3[0x31] & (ulonglong)ppppplVar14) +
                        (longlong)param_3[0x31]);
        }
        LOCK();
        ppppplVar3 = *param_3;
        if (ppppplVar14 == ppppplVar3) {
          *param_3 = ppppplVar29;
        }
        UNLOCK();
        uVar9 = uVar20;
        if (ppppplVar14 == ppppplVar3) {
          ppppppplVar30 = (longlong *******)(param_3[0x33] + uVar19 * 0x1b);
          ppppplVar29 = param_3[0x31];
          ppppppplVar21 = (longlong *******)*ppppppplVar30;
          local_318 = ppppppplVar30;
          pppppplStack_310 = (longlong ******)((longlong)ppppplVar14 + (longlong)ppppplVar29);
          FUN_140469a10(&local_1e8,ppppppplVar30 + 1,200);
          ppppppplVar30[0x1a] = (longlong ******)((longlong)ppppplVar14 + (longlong)ppppplVar29);
          FUN_140068b06(param_3 + 0x20);
          if (ppppppplVar21 == (longlong *******)0xffffffffffffffff) goto LAB_1402271fd;
          FUN_140469a10(&pppppplStack_2b0,&local_1e8,200);
          goto LAB_14022720c;
        }
        while (uVar9 != 0) {
          uVar23 = uVar23 - 1;
          uVar9 = uVar23;
        }
      }
      else if (ppppplVar29 == ppppplVar14) {
        LOCK();
        UNLOCK();
        ppppplVar29 = param_3[0x32];
        uVar9 = uVar20;
        if ((longlong *****)(~(ulonglong)ppppplVar29 & (ulonglong)param_3[0x10]) == ppppplVar14)
        goto LAB_140226d36;
        while (uVar9 != 0) {
          uVar23 = uVar23 - 1;
          uVar9 = uVar23;
        }
      }
      else if (uVar20 < 7) {
        if (uVar20 != 0) {
          iVar10 = iVar17;
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      ppppplVar14 = *param_3;
      uVar20 = uVar20 + 1;
      iVar17 = iVar17 + iVar22;
      iVar22 = iVar22 + 2;
    } while( true );
  }
  if (param_2 == 1) {
    uStack_2e0 = CONCAT44(uStack_2e0._4_4_,0xffffffff);
    local_1d8 = (longlong ******)0x0;
    uStack_1d0 = 0;
    local_1e8 = (longlong *******)0x0;
    pppppplStack_1e0 = (longlong ******)0x0;
    local_1c8 = 0;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar16 = (longlong *)(lVar28 + 0x108);
LAB_1402269f6:
    ppppplVar14 = *param_3;
    pppppplVar11 = (longlong ******)param_3[1];
    iVar22 = 1;
    uVar23 = 0;
    uVar20 = 0;
    while( true ) {
      pppppplVar13 = local_2e8;
      uVar9 = 6;
      if (uVar20 < 6) {
        uVar9 = uVar20;
      }
      uVar19 = (ulonglong)ppppplVar14 >> 1;
      uVar26 = (uint)uVar19 & 0x1f;
      uVar27 = (ulonglong)uVar26;
      if (uVar27 != 0x1f) break;
      if (uVar20 < 7) {
        if (uVar20 != 0) {
          uVar9 = uVar23;
          do {
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      else {
LAB_140226a97:
        SwitchToThread();
      }
LAB_140226a9a:
      ppppplVar14 = *param_3;
      pppppplVar11 = (longlong ******)param_3[1];
      uVar20 = uVar20 + 1;
      uVar23 = uVar23 + iVar22;
      iVar22 = iVar22 + 2;
    }
    ppppplVar29 = (longlong *****)((longlong)ppppplVar14 + 2);
    if (((ulonglong)ppppplVar14 & 1) != 0) {
LAB_140226a65:
      if (pppppplVar11 == (longlong ******)0x0) {
        uVar9 = uVar23;
        uVar26 = uVar20;
        if (6 < uVar20) goto LAB_140226a97;
        while (uVar26 != 0) {
          uVar9 = uVar9 - 1;
          uVar26 = uVar9;
        }
        goto LAB_140226a9a;
      }
      LOCK();
      ppppplVar3 = *param_3;
      if (ppppplVar14 == ppppplVar3) {
        *param_3 = ppppplVar29;
      }
      UNLOCK();
      if (ppppplVar14 != ppppplVar3) {
        if (uVar20 != 0) {
          iVar17 = uVar9 * uVar9;
          do {
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
        }
        goto LAB_140226a9a;
      }
      if (uVar26 == 0x1e) {
        ppppplVar14 = (longlong *****)FUN_140247965(pppppplVar11);
        pppplVar5 = *ppppplVar14;
        param_3[1] = ppppplVar14;
        *param_3 = (longlong *****)
                   (((ulonglong)ppppplVar29 & 0xfffffffffffffffe) +
                    (ulonglong)(pppplVar5 != (longlong ****)0x0) + 2);
      }
      local_1d8 = pppppplVar11;
      uStack_1d0 = uVar27;
      FUN_14022ae7b(pppppplVar11 + uVar27 * 0x1b + 1);
      ppppppplVar21 = (longlong *******)pppppplVar11[uVar27 * 0x1b + 1];
      FUN_140469a10(local_108,pppppplVar11 + uVar27 * 0x1b + 2,200);
      lVar28 = uVar27 + 1;
      if (lVar28 == 0x1f) {
        lVar28 = 0;
        goto LAB_140227061;
      }
      ppppplVar14 = pppppplVar11[uVar27 * 0x1b + 0x1b];
      do {
        LOCK();
        ppppplVar29 = pppppplVar11[uVar27 * 0x1b + 0x1b];
        bVar31 = ppppplVar14 == ppppplVar29;
        if (bVar31) {
          pppppplVar11[uVar27 * 0x1b + 0x1b] = (longlong *****)((ulonglong)ppppplVar14 | 2);
        }
        else {
          ppppplVar14 = ppppplVar29;
        }
        UNLOCK();
      } while (!bVar31);
      if (((ulonglong)ppppplVar14 & 4) != 0) {
        if ((uint)lVar28 < 0x1e) {
LAB_140227061:
          do {
            if (((ulonglong)pppppplVar11[lVar28 * 0x1b + 0x1b] & 2) == 0) {
              ppppplVar14 = pppppplVar11[lVar28 * 0x1b + 0x1b];
              do {
                LOCK();
                ppppplVar29 = pppppplVar11[lVar28 * 0x1b + 0x1b];
                bVar31 = ppppplVar14 == ppppplVar29;
                if (bVar31) {
                  pppppplVar11[lVar28 * 0x1b + 0x1b] = (longlong *****)((ulonglong)ppppplVar14 | 4);
                }
                else {
                  ppppplVar14 = ppppplVar29;
                }
                UNLOCK();
              } while (!bVar31);
              if (((ulonglong)ppppplVar14 & 2) == 0) goto LAB_1402270db;
            }
            lVar28 = lVar28 + 1;
          } while (lVar28 != 0x1e);
        }
        pvVar15 = GetProcessHeap();
        HeapFree(pvVar15,0,pppppplVar11);
      }
LAB_1402270db:
      if (ppppppplVar21 != (longlong *******)0xffffffffffffffff) {
        local_2b8 = ppppppplVar21;
        FUN_140469a10(&pppppplStack_2b0,local_108,200);
        goto LAB_140227381;
      }
LAB_140227366:
      pppppplStack_2b0 = (longlong ******)CONCAT71(pppppplStack_2b0._1_7_,1);
      local_2b8 = (longlong *******)0xffffffffffffffff;
      goto LAB_14022737a;
    }
    LOCK();
    UNLOCK();
    ppppplVar3 = param_3[0x10];
    if (uVar19 != (ulonglong)ppppplVar3 >> 1) {
      ppppplVar29 = (longlong *****)
                    ((ulonglong)ppppplVar29 |
                    (ulonglong)(0x3f < ((ulonglong)ppppplVar3 ^ (ulonglong)ppppplVar14)));
      goto LAB_140226a65;
    }
    if (((ulonglong)ppppplVar3 & 1) != 0) {
      local_1d8 = (longlong ******)0x0;
      goto LAB_140227366;
    }
    uVar20 = (uint)uStack_2e0;
    if ((uint)uStack_2e0 == 0xffffffff) {
LAB_140226ad7:
      local_318 = (longlong *******)&local_1e8;
      pppppplStack_308 = (longlong ******)&local_2e8;
      plVar12 = plVar16;
      pppppplStack_310 = param_3;
      if ((*(char *)(lVar28 + 0x110) == '\x01') ||
         (plVar12 = (longlong *)FUN_140489617(plVar16), plVar12 != (longlong *)0x0)) {
        lVar24 = *plVar12;
        *plVar12 = 0;
        if (lVar24 == 0) {
          plVar12 = (longlong *)FUN_14047eea0();
          local_318 = (longlong *******)0x0;
          local_2b8 = (longlong *******)&local_1e8;
          pppppplStack_2b0 = pppppplStack_310;
          pppppplStack_2a8 = pppppplStack_308;
          FUN_140104711(&local_2b8,plVar12);
          LOCK();
          *plVar12 = *plVar12 + -1;
          UNLOCK();
          if (*plVar12 == 0) {
            FUN_140022a5e(plVar12);
          }
        }
        else {
          *(undefined8 *)(lVar24 + 0x18) = 0;
          *(undefined8 *)(lVar24 + 0x20) = 0;
          local_318 = (longlong *******)0x0;
          local_2b8 = (longlong *******)&local_1e8;
          pppppplStack_2b0 = pppppplStack_310;
          pppppplStack_2a8 = pppppplStack_308;
          FUN_140104711(&local_2b8,lVar24);
          plVar4 = (longlong *)*plVar12;
          *plVar12 = lVar24;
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
        FUN_14047511e(&local_318);
      }
      goto LAB_1402269f6;
    }
    pppppplVar11 = (longlong ******)FUN_1403646e0();
    bVar31 = pppppplVar11 < pppppplVar13;
    if (pppppplVar11 == pppppplVar13) {
      bVar31 = (uint)uVar19 < uVar20;
    }
    if (bVar31) goto LAB_140226ad7;
LAB_1402273ba:
    pppppplStack_2b0 = (longlong ******)((ulonglong)pppppplStack_2b0 & 0xffffffffffffff00);
    local_2b8 = (longlong *******)0xffffffffffffffff;
    ppppppplVar21 = (longlong *******)0xffffffffffffffff;
    goto LAB_140227381;
  }
  local_110 = 0xffffffff;
  local_2d8 = 0;
  uStack_2d0 = 0;
  local_2e8 = (longlong ******)0x0;
  uStack_2e0 = 0;
  local_2c8 = (longlong ******)0x0;
  FUN_140193de0(&local_1e8,param_3);
  pppppplVar11 = pppppplStack_1e0;
  uVar8 = local_1d8._0_1_;
  if ((int)local_1e8 == 1) {
    local_2b8 = (longlong *******)pppppplStack_1e0;
    pppppplStack_2b0 = (longlong ******)CONCAT71(pppppplStack_2b0._1_7_,local_1d8._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_2b8,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar19 = CONCAT71((int7)((ulonglong)&local_1e8 >> 8),local_1d8._0_1_);
  if (pppppplStack_1e0[3] != (longlong *****)0x0) {
    pppppplVar13 = pppppplStack_1e0 + 1;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar14 = pppppplStack_1e0[2];
    lVar24 = (longlong)pppppplStack_1e0[3] * 0x18;
    lVar25 = 0;
    do {
      pppplVar5 = *ppppplVar14;
      if (pppplVar5[5] != (longlong ***)(lVar28 + 0x118)) {
        LOCK();
        bVar31 = pppplVar5[3] == (longlong ***)0x0;
        if (bVar31) {
          pppplVar5[3] = (longlong ***)ppppplVar14[1];
        }
        UNLOCK();
        if (bVar31) {
          if (ppppplVar14[2] != (longlong ****)0x0) {
            pppplVar5[4] = (longlong ***)ppppplVar14[2];
          }
          ppplVar6 = pppplVar5[2];
          LOCK();
          ppplVar1 = ppplVar6 + 7;
          cVar2 = *(char *)ppplVar1;
          *(char *)ppplVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(ppplVar6 + 7);
          }
          FUN_140382702(&local_318,pppppplVar13,lVar25,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          pppppplVar13 = pppppplStack_308;
          ppppppplVar30 = local_318;
          if (local_318 != (longlong *******)0x0) {
            local_2c8 = pppppplStack_308;
            FUN_1400246e3(pppppplVar11,uVar19 & 0xffffffff);
            if (pppppplVar13 == (longlong ******)0x0) {
              pppppplStack_2b0 = (longlong ******)CONCAT71(pppppplStack_2b0._1_7_,1);
              local_2b8 = (longlong *******)0xffffffffffffffff;
              ppppppplVar21 = (longlong *******)0xffffffffffffffff;
            }
            else {
              if (*(char *)((longlong)pppppplVar13 + 0xd1) == '\0') {
                FUN_14022b2d2(pppppplVar13);
                ppppppplVar21 = (longlong *******)*pppppplVar13;
                *pppppplVar13 = (longlong *****)0xffffffffffffffff;
                if (ppppppplVar21 == (longlong *******)0xffffffffffffffff) {
                  ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_1402274b2;
                }
                FUN_140469a10(&local_1e8,pppppplVar13 + 1,200);
                pvVar15 = GetProcessHeap();
                HeapFree(pvVar15,0,pppppplVar13);
              }
              else {
                ppppppplVar21 = (longlong *******)*pppppplVar13;
                *pppppplVar13 = (longlong *****)0xffffffffffffffff;
                if (ppppppplVar21 == (longlong *******)0xffffffffffffffff) {
                  ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_1402274b2:
                  FUN_14046c1e0(ppuVar18);
                    /* WARNING: Does not return */
                  pcVar7 = (code *)invalidInstructionException();
                  (*pcVar7)();
                }
                FUN_140469a10(&local_1e8,pppppplVar13 + 1,200);
                *(undefined1 *)(pppppplVar13 + 0x1a) = 1;
              }
              local_2b8 = ppppppplVar21;
              FUN_140469a10(&pppppplStack_2b0,&local_1e8,200);
            }
            LOCK();
            *ppppppplVar30 = (longlong ******)((longlong)*ppppppplVar30 + -1);
            UNLOCK();
            if (*ppppppplVar30 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar30);
            }
            goto LAB_140227381;
          }
          break;
        }
      }
      ppppplVar14 = ppppplVar14 + 3;
      lVar25 = lVar25 + 1;
      lVar24 = lVar24 + -0x18;
    } while (lVar24 != 0);
  }
  if (*(char *)(pppppplVar11 + 0xd) != '\0') {
    pppppplStack_2b0 = (longlong ******)CONCAT71(pppppplStack_2b0._1_7_,1);
    local_2b8 = (longlong *******)0xffffffffffffffff;
    FUN_1400246e3(pppppplVar11,uVar19 & 0xffffffff);
LAB_14022737a:
    ppppppplVar21 = (longlong *******)0xffffffffffffffff;
    goto LAB_140227381;
  }
  local_318 = &local_2e8;
  pppppplStack_310 = &local_118;
  uStack_300 = pppppplVar11;
  local_2f8 = CONCAT71(local_2f8._1_7_,uVar8);
  lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar16 = (longlong *)(lVar28 + 0x108);
  pppppplStack_308 = param_3;
  if ((*(char *)(lVar28 + 0x110) == '\x01') ||
     (plVar16 = (longlong *)FUN_140489617(plVar16), plVar16 != (longlong *)0x0)) {
    lVar28 = *plVar16;
    *plVar16 = 0;
    if (lVar28 == 0) {
      plVar12 = (longlong *)FUN_14047eea0();
      local_2f8 = CONCAT71(local_2f8._1_7_,2);
      local_2b8 = local_318;
      pppppplStack_2b0 = pppppplStack_310;
      pppppplStack_2a8 = pppppplStack_308;
      uStack_2a0 = (undefined4)uStack_300;
      uStack_29c = uStack_300._4_4_;
      local_298 = uVar8;
      FUN_14022783e(&local_1e8,&local_2b8,plVar12);
LAB_1402271b1:
      LOCK();
      *plVar12 = *plVar12 + -1;
      UNLOCK();
      if (*plVar12 == 0) {
        FUN_140022a5e(plVar12);
      }
    }
    else {
      *(undefined8 *)(lVar28 + 0x18) = 0;
      *(undefined8 *)(lVar28 + 0x20) = 0;
      local_2f8 = CONCAT71(local_2f8._1_7_,2);
      local_2b8 = local_318;
      pppppplStack_2b0 = pppppplStack_310;
      pppppplStack_2a8 = pppppplStack_308;
      uStack_2a0 = (undefined4)uStack_300;
      uStack_29c = uStack_300._4_4_;
      local_298 = uVar8;
      FUN_14022783e(&local_1e8,&local_2b8,lVar28);
      plVar12 = (longlong *)*plVar16;
      *plVar16 = lVar28;
      if (plVar12 != (longlong *)0x0) goto LAB_1402271b1;
    }
    if (local_1e8 == (longlong *******)0xfffffffffffffffe) goto LAB_140227434;
    local_2b8 = local_1e8;
    FUN_140469a10(&pppppplStack_2b0,&pppppplStack_1e0,200);
  }
  else {
LAB_140227434:
    FUN_1404785c4(&local_2b8,&local_318);
    if ((char)local_2f8 != '\x02') {
      FUN_1400246e3(uStack_300);
    }
  }
  ppppppplVar21 = local_2b8;
LAB_140227381:
  if (ppppppplVar21 == (longlong *******)0xffffffffffffffff) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_140469a10(param_1,&local_2b8,0xd0);
  }
  return;
LAB_140226d36:
  if (((ulonglong)ppppplVar29 & (ulonglong)param_3[0x10]) != 0) {
LAB_1402271fd:
    pppppplStack_2b0 = (longlong ******)CONCAT71(pppppplStack_2b0._1_7_,1);
    ppppppplVar21 = (longlong *******)0xffffffffffffffff;
LAB_14022720c:
    local_2b8 = ppppppplVar21;
    goto LAB_140227381;
  }
  uVar20 = (uint)uStack_2e0;
  if ((uint)uStack_2e0 != 0xffffffff) {
    pppppplVar13 = (longlong ******)FUN_1403646e0();
    bVar31 = pppppplVar13 < pppppplVar11;
    if (pppppplVar13 == pppppplVar11) {
      bVar31 = (uint)ppppplVar29 < uVar20;
    }
    if (!bVar31) goto LAB_1402273ba;
  }
  pppppplStack_2a8 = (longlong ******)&local_2e8;
  plVar12 = plVar16;
  local_2b8 = (longlong *******)&local_318;
  pppppplStack_2b0 = param_3;
  if ((*(char *)(lVar28 + 0x110) == '\x01') ||
     (plVar12 = (longlong *)FUN_140489617(plVar16), plVar12 != (longlong *)0x0)) {
    lVar24 = *plVar12;
    *plVar12 = 0;
    if (lVar24 == 0) {
      plVar12 = (longlong *)FUN_14047eea0();
      local_2b8 = (longlong *******)0x0;
      pppppplStack_1e0 = pppppplStack_2b0;
      local_1d8 = pppppplStack_2a8;
      local_1e8 = (longlong *******)&local_318;
      FUN_1401049df(&local_1e8,plVar12);
      LOCK();
      *plVar12 = *plVar12 + -1;
      UNLOCK();
      if (*plVar12 == 0) {
        FUN_140022a5e(plVar12);
      }
    }
    else {
      *(undefined8 *)(lVar24 + 0x18) = 0;
      *(undefined8 *)(lVar24 + 0x20) = 0;
      local_2b8 = (longlong *******)0x0;
      pppppplStack_1e0 = pppppplStack_2b0;
      local_1d8 = pppppplStack_2a8;
      local_1e8 = (longlong *******)&local_318;
      FUN_1401049df(&local_1e8,lVar24);
      plVar4 = (longlong *)*plVar12;
      *plVar12 = lVar24;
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
    FUN_14047517f(&local_2b8);
  }
  goto LAB_140226c59;
}


