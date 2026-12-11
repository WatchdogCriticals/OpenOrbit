// FUN_14021e317 @ 14021e317 size=2888

/* WARNING: Type propagation algorithm not settling */

void FUN_14021e317(undefined8 *param_1,longlong param_2,longlong ******param_3)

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
  longlong *******local_2b8;
  longlong ******pppppplStack_2b0;
  longlong ******pppppplStack_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  longlong ******local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  longlong ******local_268;
  longlong *******local_258;
  longlong ******pppppplStack_250;
  longlong ******pppppplStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 local_238;
  longlong *******local_1a8;
  longlong ******pppppplStack_1a0;
  longlong ******local_198;
  ulonglong uStack_190;
  undefined8 local_188;
  longlong *****local_f8;
  undefined4 local_f0;
  undefined1 local_e8 [168];
  
  if (param_2 == 0) {
    uStack_280 = CONCAT44(uStack_280._4_4_,0xffffffff);
    pppppplStack_2a8 = (longlong ******)0x0;
    uStack_2a0 = (longlong ******)0x0;
    local_2b8 = (longlong *******)0x0;
    pppppplStack_2b0 = (longlong ******)0x0;
    local_298 = 0;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar16 = (longlong *)(lVar28 + 0x108);
LAB_14021e5f7:
    ppppplVar14 = *param_3;
    iVar22 = 1;
    iVar17 = 0;
    uVar20 = 0;
    do {
      pppppplVar11 = local_288;
      uVar23 = 6;
      if (uVar20 < 6) {
        uVar23 = uVar20;
      }
      uVar23 = uVar23 * uVar23;
      uVar19 = (longlong)param_3[0x32] - 1U & (ulonglong)ppppplVar14;
      ppppplVar29 = (longlong *****)param_3[0x33][uVar19 * 0x17 + 0x16];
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
          ppppppplVar30 = (longlong *******)(param_3[0x33] + uVar19 * 0x17);
          ppppplVar29 = param_3[0x31];
          ppppppplVar21 = (longlong *******)*ppppppplVar30;
          local_2b8 = ppppppplVar30;
          pppppplStack_2b0 = (longlong ******)((longlong)ppppplVar14 + (longlong)ppppplVar29);
          FUN_140469a10(&local_1a8,ppppppplVar30 + 1,0xa8);
          ppppppplVar30[0x16] = (longlong ******)((longlong)ppppplVar14 + (longlong)ppppplVar29);
          FUN_140068b06(param_3 + 0x20);
          if (ppppppplVar21 == (longlong *******)0xffffffffffffffff) goto LAB_14021eb9b;
          FUN_140469a10(&pppppplStack_250,&local_1a8,0xa8);
          goto LAB_14021ebaa;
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
        goto LAB_14021e6d4;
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
    uStack_280 = CONCAT44(uStack_280._4_4_,0xffffffff);
    local_198 = (longlong ******)0x0;
    uStack_190 = 0;
    local_1a8 = (longlong *******)0x0;
    pppppplStack_1a0 = (longlong ******)0x0;
    local_188 = 0;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar16 = (longlong *)(lVar28 + 0x108);
LAB_14021e394:
    ppppplVar14 = *param_3;
    pppppplVar11 = (longlong ******)param_3[1];
    iVar22 = 1;
    uVar23 = 0;
    uVar20 = 0;
    while( true ) {
      pppppplVar13 = local_288;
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
LAB_14021e435:
        SwitchToThread();
      }
LAB_14021e438:
      ppppplVar14 = *param_3;
      pppppplVar11 = (longlong ******)param_3[1];
      uVar20 = uVar20 + 1;
      uVar23 = uVar23 + iVar22;
      iVar22 = iVar22 + 2;
    }
    ppppplVar29 = (longlong *****)((longlong)ppppplVar14 + 2);
    if (((ulonglong)ppppplVar14 & 1) != 0) {
LAB_14021e403:
      if (pppppplVar11 == (longlong ******)0x0) {
        uVar9 = uVar23;
        uVar26 = uVar20;
        if (6 < uVar20) goto LAB_14021e435;
        while (uVar26 != 0) {
          uVar9 = uVar9 - 1;
          uVar26 = uVar9;
        }
        goto LAB_14021e438;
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
        goto LAB_14021e438;
      }
      if (uVar26 == 0x1e) {
        ppppplVar14 = (longlong *****)FUN_140247965(pppppplVar11);
        pppplVar5 = *ppppplVar14;
        param_3[1] = ppppplVar14;
        *param_3 = (longlong *****)
                   (((ulonglong)ppppplVar29 & 0xfffffffffffffffe) +
                    (ulonglong)(pppplVar5 != (longlong ****)0x0) + 2);
      }
      local_198 = pppppplVar11;
      uStack_190 = uVar27;
      FUN_14021f2d0(pppppplVar11 + uVar27 * 0x17 + 1);
      ppppppplVar21 = (longlong *******)pppppplVar11[uVar27 * 0x17 + 1];
      FUN_140469a10(local_e8,pppppplVar11 + uVar27 * 0x17 + 2,0xa8);
      lVar28 = uVar27 + 1;
      if (lVar28 == 0x1f) {
        lVar28 = 0;
        goto LAB_14021e9ff;
      }
      ppppplVar14 = pppppplVar11[uVar27 * 0x17 + 0x17];
      do {
        LOCK();
        ppppplVar29 = pppppplVar11[uVar27 * 0x17 + 0x17];
        bVar31 = ppppplVar14 == ppppplVar29;
        if (bVar31) {
          pppppplVar11[uVar27 * 0x17 + 0x17] = (longlong *****)((ulonglong)ppppplVar14 | 2);
        }
        else {
          ppppplVar14 = ppppplVar29;
        }
        UNLOCK();
      } while (!bVar31);
      if (((ulonglong)ppppplVar14 & 4) != 0) {
        if ((uint)lVar28 < 0x1e) {
LAB_14021e9ff:
          do {
            if (((ulonglong)pppppplVar11[lVar28 * 0x17 + 0x17] & 2) == 0) {
              ppppplVar14 = pppppplVar11[lVar28 * 0x17 + 0x17];
              do {
                LOCK();
                ppppplVar29 = pppppplVar11[lVar28 * 0x17 + 0x17];
                bVar31 = ppppplVar14 == ppppplVar29;
                if (bVar31) {
                  pppppplVar11[lVar28 * 0x17 + 0x17] = (longlong *****)((ulonglong)ppppplVar14 | 4);
                }
                else {
                  ppppplVar14 = ppppplVar29;
                }
                UNLOCK();
              } while (!bVar31);
              if (((ulonglong)ppppplVar14 & 2) == 0) goto LAB_14021ea79;
            }
            lVar28 = lVar28 + 1;
          } while (lVar28 != 0x1e);
        }
        pvVar15 = GetProcessHeap();
        HeapFree(pvVar15,0,pppppplVar11);
      }
LAB_14021ea79:
      if (ppppppplVar21 != (longlong *******)0xffffffffffffffff) {
        local_258 = ppppppplVar21;
        FUN_140469a10(&pppppplStack_250,local_e8,0xa8);
        goto LAB_14021ed27;
      }
LAB_14021ed0c:
      pppppplStack_250 = (longlong ******)CONCAT71(pppppplStack_250._1_7_,1);
      local_258 = (longlong *******)0xffffffffffffffff;
      goto LAB_14021ed20;
    }
    LOCK();
    UNLOCK();
    ppppplVar3 = param_3[0x10];
    if (uVar19 != (ulonglong)ppppplVar3 >> 1) {
      ppppplVar29 = (longlong *****)
                    ((ulonglong)ppppplVar29 |
                    (ulonglong)(0x3f < ((ulonglong)ppppplVar3 ^ (ulonglong)ppppplVar14)));
      goto LAB_14021e403;
    }
    if (((ulonglong)ppppplVar3 & 1) != 0) {
      local_198 = (longlong ******)0x0;
      goto LAB_14021ed0c;
    }
    uVar20 = (uint)uStack_280;
    if ((uint)uStack_280 == 0xffffffff) {
LAB_14021e475:
      local_2b8 = (longlong *******)&local_1a8;
      pppppplStack_2a8 = (longlong ******)&local_288;
      plVar12 = plVar16;
      pppppplStack_2b0 = param_3;
      if ((*(char *)(lVar28 + 0x110) == '\x01') ||
         (plVar12 = (longlong *)FUN_140489617(plVar16), plVar12 != (longlong *)0x0)) {
        lVar24 = *plVar12;
        *plVar12 = 0;
        if (lVar24 == 0) {
          plVar12 = (longlong *)FUN_14047eea0();
          local_2b8 = (longlong *******)0x0;
          local_258 = (longlong *******)&local_1a8;
          pppppplStack_250 = pppppplStack_2b0;
          pppppplStack_248 = pppppplStack_2a8;
          FUN_140104711(&local_258,plVar12);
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
          local_258 = (longlong *******)&local_1a8;
          pppppplStack_250 = pppppplStack_2b0;
          pppppplStack_248 = pppppplStack_2a8;
          FUN_140104711(&local_258,lVar24);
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
        FUN_14047511e(&local_2b8);
      }
      goto LAB_14021e394;
    }
    pppppplVar11 = (longlong ******)FUN_1403646e0();
    bVar31 = pppppplVar11 < pppppplVar13;
    if (pppppplVar11 == pppppplVar13) {
      bVar31 = (uint)uVar19 < uVar20;
    }
    if (bVar31) goto LAB_14021e475;
LAB_14021ed60:
    pppppplStack_250 = (longlong ******)((ulonglong)pppppplStack_250 & 0xffffffffffffff00);
    local_258 = (longlong *******)0xffffffffffffffff;
    ppppppplVar21 = (longlong *******)0xffffffffffffffff;
    goto LAB_14021ed27;
  }
  local_f0 = 0xffffffff;
  local_278 = 0;
  uStack_270 = 0;
  local_288 = (longlong ******)0x0;
  uStack_280 = 0;
  local_268 = (longlong ******)0x0;
  FUN_140193de0(&local_1a8,param_3);
  pppppplVar11 = pppppplStack_1a0;
  uVar8 = local_198._0_1_;
  if ((int)local_1a8 == 1) {
    local_258 = (longlong *******)pppppplStack_1a0;
    pppppplStack_250 = (longlong ******)CONCAT71(pppppplStack_250._1_7_,local_198._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_258,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140559758);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar19 = CONCAT71((int7)((ulonglong)&local_1a8 >> 8),local_198._0_1_);
  if (pppppplStack_1a0[3] != (longlong *****)0x0) {
    pppppplVar13 = pppppplStack_1a0 + 1;
    lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar14 = pppppplStack_1a0[2];
    lVar24 = (longlong)pppppplStack_1a0[3] * 0x18;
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
          FUN_140382702(&local_2b8,pppppplVar13,lVar25,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          pppppplVar13 = pppppplStack_2a8;
          ppppppplVar30 = local_2b8;
          if (local_2b8 != (longlong *******)0x0) {
            local_268 = pppppplStack_2a8;
            FUN_1400246e3(pppppplVar11,uVar19 & 0xffffffff);
            if (pppppplVar13 == (longlong ******)0x0) {
              pppppplStack_250 = (longlong ******)CONCAT71(pppppplStack_250._1_7_,1);
              local_258 = (longlong *******)0xffffffffffffffff;
              ppppppplVar21 = (longlong *******)0xffffffffffffffff;
            }
            else {
              if (*(char *)((longlong)pppppplVar13 + 0xb1) == '\0') {
                FUN_14021f720(pppppplVar13);
                ppppppplVar21 = (longlong *******)*pppppplVar13;
                *pppppplVar13 = (longlong *****)0xffffffffffffffff;
                if (ppppppplVar21 == (longlong *******)0xffffffffffffffff) {
                  ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
                  goto LAB_14021ee58;
                }
                FUN_140469a10(&local_1a8,pppppplVar13 + 1,0xa8);
                FUN_14021f779(pppppplVar13);
                pvVar15 = GetProcessHeap();
                HeapFree(pvVar15,0,pppppplVar13);
              }
              else {
                ppppppplVar21 = (longlong *******)*pppppplVar13;
                *pppppplVar13 = (longlong *****)0xffffffffffffffff;
                if (ppppppplVar21 == (longlong *******)0xffffffffffffffff) {
                  ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_14021ee58:
                  FUN_14046c1e0(ppuVar18);
                    /* WARNING: Does not return */
                  pcVar7 = (code *)invalidInstructionException();
                  (*pcVar7)();
                }
                FUN_140469a10(&local_1a8,pppppplVar13 + 1,0xa8);
                *(undefined1 *)(pppppplVar13 + 0x16) = 1;
              }
              local_258 = ppppppplVar21;
              FUN_140469a10(&pppppplStack_250,&local_1a8,0xa8);
            }
            LOCK();
            *ppppppplVar30 = (longlong ******)((longlong)*ppppppplVar30 + -1);
            UNLOCK();
            if (*ppppppplVar30 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar30);
            }
            goto LAB_14021ed27;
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
    pppppplStack_250 = (longlong ******)CONCAT71(pppppplStack_250._1_7_,1);
    local_258 = (longlong *******)0xffffffffffffffff;
    FUN_1400246e3(pppppplVar11,uVar19 & 0xffffffff);
LAB_14021ed20:
    ppppppplVar21 = (longlong *******)0xffffffffffffffff;
    goto LAB_14021ed27;
  }
  local_2b8 = &local_288;
  pppppplStack_2b0 = &local_f8;
  uStack_2a0 = pppppplVar11;
  local_298 = CONCAT71(local_298._1_7_,uVar8);
  lVar28 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar16 = (longlong *)(lVar28 + 0x108);
  pppppplStack_2a8 = param_3;
  if ((*(char *)(lVar28 + 0x110) == '\x01') ||
     (plVar16 = (longlong *)FUN_140489617(plVar16), plVar16 != (longlong *)0x0)) {
    lVar28 = *plVar16;
    *plVar16 = 0;
    if (lVar28 == 0) {
      plVar12 = (longlong *)FUN_14047eea0();
      local_298 = CONCAT71(local_298._1_7_,2);
      local_258 = local_2b8;
      pppppplStack_250 = pppppplStack_2b0;
      pppppplStack_248 = pppppplStack_2a8;
      uStack_240 = (undefined4)uStack_2a0;
      uStack_23c = uStack_2a0._4_4_;
      local_238 = uVar8;
      FUN_14021f32b(&local_1a8,&local_258,plVar12);
LAB_14021eb4f:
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
      local_298 = CONCAT71(local_298._1_7_,2);
      local_258 = local_2b8;
      pppppplStack_250 = pppppplStack_2b0;
      pppppplStack_248 = pppppplStack_2a8;
      uStack_240 = (undefined4)uStack_2a0;
      uStack_23c = uStack_2a0._4_4_;
      local_238 = uVar8;
      FUN_14021f32b(&local_1a8,&local_258,lVar28);
      plVar12 = (longlong *)*plVar16;
      *plVar16 = lVar28;
      if (plVar12 != (longlong *)0x0) goto LAB_14021eb4f;
    }
    if (local_1a8 == (longlong *******)0xfffffffffffffffe) goto LAB_14021edda;
    local_258 = local_1a8;
    FUN_140469a10(&pppppplStack_250,&pppppplStack_1a0,0xa8);
  }
  else {
LAB_14021edda:
    FUN_140478485(&local_258,&local_2b8);
    if ((char)local_298 != '\x02') {
      FUN_1400246e3(uStack_2a0);
    }
  }
  ppppppplVar21 = local_258;
LAB_14021ed27:
  if (ppppppplVar21 == (longlong *******)0xffffffffffffffff) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_140469a10(param_1,&local_258,0xb0);
  }
  return;
LAB_14021e6d4:
  if (((ulonglong)ppppplVar29 & (ulonglong)param_3[0x10]) != 0) {
LAB_14021eb9b:
    pppppplStack_250 = (longlong ******)CONCAT71(pppppplStack_250._1_7_,1);
    ppppppplVar21 = (longlong *******)0xffffffffffffffff;
LAB_14021ebaa:
    local_258 = ppppppplVar21;
    goto LAB_14021ed27;
  }
  uVar20 = (uint)uStack_280;
  if ((uint)uStack_280 != 0xffffffff) {
    pppppplVar13 = (longlong ******)FUN_1403646e0();
    bVar31 = pppppplVar13 < pppppplVar11;
    if (pppppplVar13 == pppppplVar11) {
      bVar31 = (uint)ppppplVar29 < uVar20;
    }
    if (!bVar31) goto LAB_14021ed60;
  }
  pppppplStack_248 = (longlong ******)&local_288;
  plVar12 = plVar16;
  local_258 = (longlong *******)&local_2b8;
  pppppplStack_250 = param_3;
  if ((*(char *)(lVar28 + 0x110) == '\x01') ||
     (plVar12 = (longlong *)FUN_140489617(plVar16), plVar12 != (longlong *)0x0)) {
    lVar24 = *plVar12;
    *plVar12 = 0;
    if (lVar24 == 0) {
      plVar12 = (longlong *)FUN_14047eea0();
      local_258 = (longlong *******)0x0;
      pppppplStack_1a0 = pppppplStack_250;
      local_198 = pppppplStack_248;
      local_1a8 = (longlong *******)&local_2b8;
      FUN_1401049df(&local_1a8,plVar12);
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
      local_258 = (longlong *******)0x0;
      pppppplStack_1a0 = pppppplStack_250;
      local_198 = pppppplStack_248;
      local_1a8 = (longlong *******)&local_2b8;
      FUN_1401049df(&local_1a8,lVar24);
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
    FUN_14047517f(&local_258);
  }
  goto LAB_14021e5f7;
}


