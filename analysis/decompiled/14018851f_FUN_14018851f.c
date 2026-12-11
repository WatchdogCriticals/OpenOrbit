// FUN_14018851f @ 14018851f size=2459

/* WARNING: Type propagation algorithm not settling */

void FUN_14018851f(longlong *param_1)

{
  longlong ***ppplVar1;
  longlong ******pppppplVar2;
  char cVar3;
  longlong *****ppppplVar4;
  longlong *plVar5;
  longlong ***ppplVar6;
  code *pcVar7;
  uint uVar8;
  longlong ******pppppplVar9;
  longlong ******pppppplVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  longlong ****lpMem;
  longlong ****pppplVar14;
  ulonglong uVar15;
  HANDLE pvVar16;
  longlong *******ppppppplVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *****ppppplVar20;
  longlong lVar21;
  longlong lVar22;
  undefined **ppuVar23;
  longlong ****pppplVar24;
  uint uVar25;
  undefined8 unaff_RBX;
  ulonglong uVar26;
  uint uVar27;
  undefined8 unaff_RBP;
  ulonglong uVar28;
  int iVar29;
  longlong lVar30;
  bool bVar31;
  ulonglong local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  longlong *local_2a8;
  undefined1 local_298 [8];
  undefined4 local_290;
  longlong *******local_288;
  longlong ******pppppplStack_280;
  longlong *local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  longlong *******local_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  longlong ******local_168;
  undefined1 local_160;
  ulonglong *local_158;
  undefined1 *local_150;
  longlong *****local_148;
  longlong *******local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong *******local_c0;
  longlong local_b8 [15];
  
  FUN_14018c158(&local_288);
  pppppplVar9 = pppppplStack_280;
  uVar11 = local_278._0_1_;
  uVar26 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_278._0_1_);
  ppppplVar20 = pppppplStack_280[1];
  if (ppppplVar20 == (longlong *****)0xffffffffffffffff) {
    FUN_1400246e3(pppppplStack_280,uVar26 & 0xffffffff);
    if ((int)*param_1 == -1) {
      return;
    }
    FUN_14018c1bc(param_1);
    return;
  }
  ppppplVar4 = pppppplStack_280[2];
  if (ppppplVar20 == (longlong *****)0x0) {
    uStack_2c0 = CONCAT44(uStack_2c0._4_4_,0xffffffff);
    local_278 = (longlong *)0x0;
    uStack_270 = 0;
    local_288 = (longlong *******)0x0;
    pppppplStack_280 = (longlong ******)0x0;
    local_268 = 0;
    lVar22 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar18 = (longlong *)(lVar22 + 0x108);
LAB_1401886ca:
    pppplVar24 = ppppplVar4[0x10];
    pppplVar14 = ppppplVar4[0x32];
    if (((ulonglong)pppplVar14 & (ulonglong)pppplVar24) == 0) {
      iVar12 = 1;
      iVar29 = 0;
      uVar27 = 0;
      while( true ) {
        uVar28 = local_2c8;
        uVar25 = 6;
        if (uVar27 < 6) {
          uVar25 = uVar27;
        }
        uVar25 = uVar25 * uVar25;
        uVar15 = (longlong)pppplVar14 - 1U & (ulonglong)pppplVar24;
        pppplVar14 = (longlong ****)ppppplVar4[0x33][uVar15 * 0x10];
        if (pppplVar24 == pppplVar14) {
          if ((longlong ****)(uVar15 + 1) < ppppplVar4[0x30]) {
            pppplVar14 = (longlong ****)((longlong)pppplVar24 + 1);
          }
          else {
            pppplVar14 = (longlong ****)
                         ((-(longlong)ppppplVar4[0x31] & (ulonglong)pppplVar24) +
                         (longlong)ppppplVar4[0x31]);
          }
          LOCK();
          bVar31 = pppplVar24 == ppppplVar4[0x10];
          if (bVar31) {
            ppppplVar4[0x10] = pppplVar14;
          }
          UNLOCK();
          uVar8 = uVar27;
          if (!bVar31) {
            while (uVar8 != 0) {
              uVar25 = uVar25 - 1;
              uVar8 = uVar25;
            }
            goto LAB_1401887a5;
          }
          local_288 = (longlong *******)(ppppplVar4[0x33] + uVar15 * 0x10);
          pppppplStack_280 = (longlong ******)((longlong)pppplVar24 + 1);
          local_288[1] = (longlong ******)*param_1;
          ppppppplVar17 = local_288 + 2;
          for (lVar22 = 0xe; param_1 = param_1 + 1, lVar22 != 0; lVar22 = lVar22 + -1) {
            *ppppppplVar17 = (longlong ******)*param_1;
            ppppppplVar17 = ppppppplVar17 + 1;
          }
          *local_288 = pppppplStack_280;
          FUN_140068b06(ppppplVar4 + 0x28);
          goto LAB_140188be5;
        }
        if ((longlong)pppplVar14 + (longlong)ppppplVar4[0x31] != (longlong)pppplVar24 + 1U) {
          if (uVar27 < 7) {
            if (uVar27 != 0) {
              iVar13 = iVar29;
              do {
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          goto LAB_1401887a5;
        }
        LOCK();
        UNLOCK();
        uVar8 = uVar27;
        if ((longlong ****)((longlong)*ppppplVar4 + (longlong)ppppplVar4[0x31]) == pppplVar24)
        break;
        while (uVar8 != 0) {
          uVar25 = uVar25 - 1;
          uVar8 = uVar25;
        }
LAB_1401887a5:
        pppplVar24 = ppppplVar4[0x10];
        uVar27 = uVar27 + 1;
        pppplVar14 = ppppplVar4[0x32];
        iVar29 = iVar29 + iVar12;
        iVar12 = iVar12 + 2;
        if (((ulonglong)pppplVar14 & (ulonglong)pppplVar24) != 0) goto LAB_1401889ed;
      }
      uVar26 = uVar26 & 0xffffffff;
      uVar27 = (uint)uStack_2c0;
      if ((uint)uStack_2c0 == 0xffffffff) goto LAB_1401887ec;
      uVar15 = FUN_1403646e0();
      bVar31 = uVar15 < uVar28;
      if (uVar15 == uVar28) {
        bVar31 = (uint)pppplVar24 < uVar27;
      }
      if (bVar31) goto LAB_1401887ec;
      plVar18 = local_b8;
      for (lVar22 = 0xf; lVar22 != 0; lVar22 = lVar22 + -1) {
        *plVar18 = *param_1;
        param_1 = param_1 + 1;
        plVar18 = plVar18 + 1;
      }
      ppppppplVar17 = (longlong *******)0x0;
      goto LAB_140188bea;
    }
LAB_1401889ed:
    lVar22 = *param_1;
    ppppppplVar17 = (longlong *******)0x2;
    if (lVar22 != -2) {
      plVar18 = local_b8;
      lVar21 = 0xe;
      while( true ) {
        plVar18 = plVar18 + 1;
        param_1 = param_1 + 1;
        if (lVar21 == 0) break;
        lVar21 = lVar21 + -1;
        *plVar18 = *param_1;
      }
      local_b8[0] = lVar22;
LAB_140188a1a:
      ppppppplVar17 = (longlong *******)0x1;
    }
LAB_140188bea:
    if ((int)ppppppplVar17 == 2) goto LAB_140188d18;
    if (ppppppplVar17 == (longlong *******)0x0) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
  }
  else {
    if ((int)ppppplVar20 != 1) {
      local_290 = 0xffffffff;
      local_2b8 = 0;
      uStack_2b0 = 0;
      local_2c8 = 0;
      uStack_2c0 = 0;
      local_2a8 = (longlong *)0x0;
      FUN_140193de0(&local_288,ppppplVar4);
      pppppplVar10 = pppppplStack_280;
      uVar11 = local_278._0_1_;
      if ((int)local_288 == 1) {
        local_1e0 = (longlong *******)pppppplStack_280;
        local_1d8 = CONCAT31(local_1d8._1_3_,local_278._0_1_);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1e0,
                      &PTR_LAB_14053eb68,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      uVar28 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_278._0_1_);
      if (pppppplStack_280[9] != (longlong *****)0x0) {
        pppppplVar2 = pppppplStack_280 + 7;
        lVar22 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        ppppplVar20 = pppppplStack_280[8];
        lVar21 = (longlong)pppppplStack_280[9] * 0x18;
        lVar30 = 0;
LAB_1401889a1:
        pppplVar24 = *ppppplVar20;
        if (pppplVar24[5] == (longlong ***)(lVar22 + 0x118)) goto LAB_1401889bc;
        LOCK();
        bVar31 = pppplVar24[3] == (longlong ***)0x0;
        if (bVar31) {
          pppplVar24[3] = (longlong ***)ppppplVar20[1];
        }
        UNLOCK();
        if (!bVar31) goto LAB_1401889bc;
        if (ppppplVar20[2] != (longlong ****)0x0) {
          pppplVar24[4] = (longlong ***)ppppplVar20[2];
        }
        ppplVar6 = pppplVar24[2];
        LOCK();
        ppplVar1 = ppplVar6 + 7;
        cVar3 = *(char *)ppplVar1;
        *(char *)ppplVar1 = '\x01';
        UNLOCK();
        if (cVar3 == -1) {
          WakeByAddressSingle(ppplVar6 + 7,pppppplVar2);
        }
        FUN_140382702(&local_288,pppppplVar2,lVar30,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
        plVar18 = local_278;
        ppppppplVar17 = local_288;
        if (local_288 != (longlong *******)0x0) {
          local_2a8 = local_278;
          FUN_1400246e3(pppppplVar10,uVar28 & 0xffffffff);
          if (plVar18 != (longlong *)0x0) {
            plVar19 = plVar18;
            for (lVar22 = 0xf; lVar22 != 0; lVar22 = lVar22 + -1) {
              *plVar19 = *param_1;
              param_1 = param_1 + 1;
              plVar19 = plVar19 + 1;
            }
            *(undefined1 *)(plVar18 + 0xf) = 1;
LAB_140188d44:
            LOCK();
            *ppppppplVar17 = (longlong ******)((longlong)*ppppppplVar17 + -1);
            UNLOCK();
            if (*ppppppplVar17 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar17);
            }
LAB_140188be5:
            ppppppplVar17 = (longlong *******)0x2;
            goto LAB_140188bea;
          }
          if (*param_1 == -2) goto LAB_140188d44;
          if (*param_1 != -1) {
            FUN_14018c1bc(param_1);
          }
          ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
          goto LAB_140188e93;
        }
      }
LAB_1401889c9:
      if (*(char *)(pppppplVar10 + 0xd) != '\0') {
        plVar18 = local_b8;
        for (lVar22 = 0xf; lVar22 != 0; lVar22 = lVar22 + -1) {
          *plVar18 = *param_1;
          param_1 = param_1 + 1;
          plVar18 = plVar18 + 1;
        }
        FUN_1400246e3(pppppplVar10,uVar28 & 0xffffffff);
        goto LAB_140188a1a;
      }
      ppppppplVar17 = (longlong *******)&local_1e0;
      for (lVar22 = 0xf; lVar22 != 0; lVar22 = lVar22 + -1) {
        *ppppppplVar17 = (longlong ******)*param_1;
        param_1 = param_1 + 1;
        ppppppplVar17 = ppppppplVar17 + 1;
      }
      local_168 = pppppplVar10;
      local_160 = uVar11;
      local_158 = &local_2c8;
      local_150 = local_298;
      lVar22 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar18 = (longlong *)(lVar22 + 0x108);
      local_148 = ppppplVar4;
      if ((*(char *)(lVar22 + 0x110) == '\x01') ||
         (plVar18 = (longlong *)FUN_140489617(plVar18), plVar18 != (longlong *)0x0)) {
        local_288 = local_1e0;
        lVar22 = *plVar18;
        *plVar18 = 0;
        if (lVar22 == 0) {
          plVar19 = (longlong *)FUN_14047eea0();
          local_288 = local_1e0;
          local_1e0 = (longlong *******)0xfffffffffffffffe;
          if (local_288 == (longlong *******)0xfffffffffffffffe) goto LAB_140188e8c;
          FUN_140469a10(&pppppplStack_280,&local_1d8,0x98);
          FUN_14018c238(&local_140,&local_288,plVar19);
LAB_140188b0e:
          LOCK();
          *plVar19 = *plVar19 + -1;
          UNLOCK();
          if (*plVar19 == 0) {
            FUN_140022a5e(plVar19);
          }
        }
        else {
          *(undefined8 *)(lVar22 + 0x18) = 0;
          *(undefined8 *)(lVar22 + 0x20) = 0;
          local_1e0 = (longlong *******)0xfffffffffffffffe;
          if (local_288 == (longlong *******)0xfffffffffffffffe) {
LAB_140188e8c:
            local_1e0 = (longlong *******)0xfffffffffffffffe;
            ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_140188e93:
            FUN_14046c1e0(ppuVar23);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          FUN_140469a10(&pppppplStack_280,&local_1d8,0x98);
          FUN_14018c238(&local_140,&local_288,lVar22);
          plVar19 = (longlong *)*plVar18;
          *plVar18 = lVar22;
          if (plVar19 != (longlong *)0x0) goto LAB_140188b0e;
        }
        if (local_140 == (longlong *******)0xffffffffffffffff) goto LAB_140188de4;
        local_c0 = local_140;
        plVar18 = &local_138;
        plVar19 = local_b8;
        for (lVar22 = 0xf; lVar22 != 0; lVar22 = lVar22 + -1) {
          *plVar19 = *plVar18;
          plVar18 = plVar18 + 1;
          plVar19 = plVar19 + 1;
        }
      }
      else {
LAB_140188de4:
        FUN_1404755ff(&local_c0,&local_1e0);
        if (local_1e0 != (longlong *******)0xfffffffffffffffe) {
          if ((int)local_1e0 != -1) {
            FUN_14018c1bc(&local_1e0);
          }
          FUN_1400246e3(local_168,local_160);
        }
      }
      ppppppplVar17 = local_c0;
      goto LAB_140188bea;
    }
    pppplVar24 = ppppplVar4[0x10];
    if (((ulonglong)pppplVar24 & 1) == 0) {
      uVar27 = 0;
      lpMem = (longlong ****)0x0;
      pppplVar14 = ppppplVar4[0x11];
      do {
        uVar25 = (uint)((ulonglong)pppplVar24 >> 1) & 0x1f;
        uVar26 = (ulonglong)uVar25;
        if (uVar25 == 0x1f) {
          pppplVar14 = lpMem;
          if (uVar27 < 7) {
            if (uVar27 != 0) {
              iVar12 = uVar27 * uVar27;
              do {
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140188618:
          uVar27 = uVar27 + 1;
        }
        else {
          if (uVar26 == 0x1e && lpMem == (longlong ****)0x0) {
            lpMem = (longlong ****)FUN_14018c6da();
          }
          if (pppplVar14 != (longlong ****)0x0) {
LAB_1401885e2:
            LOCK();
            bVar31 = pppplVar24 == ppppplVar4[0x10];
            if (bVar31) {
              ppppplVar4[0x10] = (longlong ****)((longlong)pppplVar24 + 2);
            }
            UNLOCK();
            if (!bVar31) {
              uVar25 = 6;
              if (uVar27 < 6) {
                uVar25 = uVar27;
              }
              pppplVar14 = lpMem;
              if (uVar27 != 0) {
                iVar12 = uVar25 * uVar25;
                do {
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
              }
              goto LAB_140188618;
            }
            if (uVar25 != 0x1e) goto LAB_140188b5c;
            if (lpMem == (longlong ****)0x0) {
              ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_140188e93;
            }
            ppppplVar4[0x11] = lpMem;
            LOCK();
            ppppplVar4[0x10] = (longlong ****)((longlong)ppppplVar4[0x10] + 2);
            UNLOCK();
            pppplVar14[0x1f0] = (longlong ***)lpMem;
            lVar22 = *param_1;
            iVar12 = 0x1e;
            goto LAB_140188ce5;
          }
          pppplVar14 = (longlong ****)FUN_14018c6da();
          LOCK();
          bVar31 = ppppplVar4[0x11] == (longlong ****)0x0;
          if (bVar31) {
            ppppplVar4[0x11] = pppplVar14;
          }
          UNLOCK();
          if (bVar31) {
            ppppplVar4[1] = pppplVar14;
            goto LAB_1401885e2;
          }
          if (lpMem != (longlong ****)0x0) {
            pvVar16 = GetProcessHeap();
            HeapFree(pvVar16,0,lpMem);
          }
        }
        pppplVar24 = ppppplVar4[0x10];
        lpMem = pppplVar14;
        pppplVar14 = ppppplVar4[0x11];
      } while (((ulonglong)pppplVar24 & 1) == 0);
      uVar26 = 0;
      pppplVar14 = (longlong ****)0x0;
LAB_140188b5c:
      iVar12 = (int)uVar26;
      if (lpMem != (longlong ****)0x0) {
        pvVar16 = GetProcessHeap();
        HeapFree(pvVar16,0,lpMem);
      }
      lVar22 = *param_1;
      if (pppplVar14 != (longlong ****)0x0) {
LAB_140188ce5:
        plVar18 = (longlong *)((longlong)pppplVar14 + (ulonglong)(uint)(iVar12 << 7));
        *plVar18 = lVar22;
        lVar22 = 0xe;
        plVar19 = plVar18;
        while( true ) {
          plVar19 = plVar19 + 1;
          param_1 = param_1 + 1;
          if (lVar22 == 0) break;
          lVar22 = lVar22 + -1;
          *plVar19 = *param_1;
        }
        LOCK();
        plVar18[0xf] = plVar18[0xf] | 1;
        UNLOCK();
        FUN_140068b06(ppppplVar4 + 0x20);
        uVar26 = (ulonglong)CONCAT31((int3)((uint)(iVar12 << 7) >> 8),uVar11);
        goto LAB_140188d18;
      }
    }
    else {
      lVar22 = *param_1;
    }
    uVar26 = CONCAT71((int7)(uVar26 >> 8),uVar11);
    if (lVar22 == -2) goto LAB_140188d18;
    plVar18 = local_b8;
    lVar21 = 0xe;
    while( true ) {
      plVar18 = plVar18 + 1;
      param_1 = param_1 + 1;
      if (lVar21 == 0) break;
      lVar21 = lVar21 + -1;
      *plVar18 = *param_1;
    }
    local_b8[0] = lVar22;
  }
  plVar18 = local_b8;
  ppppppplVar17 = (longlong *******)&local_288;
  for (lVar22 = 0xf; lVar22 != 0; lVar22 = lVar22 + -1) {
    *ppppppplVar17 = (longlong ******)*plVar18;
    plVar18 = plVar18 + 1;
    ppppppplVar17 = ppppppplVar17 + 1;
  }
  if (local_288 < (longlong *******)0xfffffffffffffffe) {
    FUN_14018c1bc(&local_288);
  }
LAB_140188d18:
  FUN_1400246e3(pppppplVar9,uVar26 & 0xffffffff);
  return;
LAB_1401887ec:
  uStack_130 = &local_2c8;
  plVar19 = plVar18;
  local_140 = (longlong *******)&local_288;
  local_138 = ppppplVar4;
  if ((*(char *)(lVar22 + 0x110) == '\x01') ||
     (plVar19 = (longlong *)FUN_140489617(plVar18), plVar19 != (longlong *)0x0)) {
    lVar21 = *plVar19;
    *plVar19 = 0;
    if (lVar21 == 0) {
      plVar19 = (longlong *)FUN_14047eea0();
      local_140 = (longlong *******)0x0;
      local_1d8 = (undefined4)local_138;
      uStack_1d4 = local_138._4_4_;
      uStack_1d0 = (undefined4)uStack_130;
      uStack_1cc = uStack_130._4_4_;
      local_1e0 = (longlong *******)&local_288;
      FUN_140248efd(&local_1e0,plVar19);
      LOCK();
      *plVar19 = *plVar19 + -1;
      UNLOCK();
      if (*plVar19 == 0) {
        FUN_140022a5e(plVar19);
      }
    }
    else {
      *(undefined8 *)(lVar21 + 0x18) = 0;
      *(undefined8 *)(lVar21 + 0x20) = 0;
      local_140 = (longlong *******)0x0;
      local_1d8 = (undefined4)local_138;
      uStack_1d4 = local_138._4_4_;
      uStack_1d0 = (undefined4)uStack_130;
      uStack_1cc = uStack_130._4_4_;
      local_1e0 = (longlong *******)&local_288;
      FUN_140248efd(&local_1e0,lVar21);
      plVar5 = (longlong *)*plVar19;
      *plVar19 = lVar21;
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
    FUN_14047895d(&local_140);
  }
  goto LAB_1401886ca;
LAB_1401889bc:
  ppppplVar20 = ppppplVar20 + 3;
  lVar30 = lVar30 + 1;
  lVar21 = lVar21 + -0x18;
  if (lVar21 == 0) goto LAB_1401889c9;
  goto LAB_1401889a1;
}


