// FUN_14020b268 @ 14020b268 size=2304

/* WARNING: Type propagation algorithm not settling */

void FUN_14020b268(longlong *param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  char cVar3;
  longlong *plVar4;
  longlong ****pppplVar5;
  longlong ***ppplVar6;
  code *pcVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  undefined8 *lpMem;
  undefined8 *puVar13;
  ulonglong uVar14;
  HANDLE pvVar15;
  longlong *******ppppppplVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *****ppppplVar19;
  longlong lVar20;
  undefined **ppuVar21;
  ulonglong uVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  undefined8 unaff_RBP;
  longlong ******pppppplVar26;
  longlong lVar27;
  longlong lVar28;
  int iVar29;
  bool bVar30;
  ulonglong local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  longlong *local_208;
  longlong *******local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  longlong *******local_1a0;
  undefined8 local_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  longlong ******local_150;
  undefined1 local_148;
  ulonglong *local_140;
  undefined1 *local_138;
  longlong *local_130;
  undefined1 local_128 [8];
  undefined4 local_120;
  longlong *******local_118;
  longlong ******pppppplStack_110;
  longlong *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  longlong *******local_98;
  longlong local_90 [10];
  
  if (param_2 == 0) {
    uStack_220 = CONCAT44(uStack_220._4_4_,0xffffffff);
    local_108 = (longlong *)0x0;
    uStack_100 = 0;
    local_118 = (longlong *******)0x0;
    pppppplStack_110 = (longlong ******)0x0;
    local_f8 = 0;
    lVar20 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar17 = (longlong *)(lVar20 + 0x108);
LAB_14020b3d3:
    uVar22 = param_3[0x10];
    uVar24 = param_3[0x32];
    if ((uVar24 & uVar22) == 0) {
      iVar11 = 1;
      iVar29 = 0;
      uVar25 = 0;
      while( true ) {
        uVar9 = local_228;
        uVar23 = 6;
        if (uVar25 < 6) {
          uVar23 = uVar25;
        }
        uVar23 = uVar23 * uVar23;
        uVar14 = uVar24 - 1 & uVar22;
        lVar27 = uVar14 * 0x58;
        uVar24 = *(ulonglong *)(param_3[0x33] + 0x50 + lVar27);
        if (uVar22 == uVar24) {
          if (uVar14 + 1 < (ulonglong)param_3[0x30]) {
            uVar24 = uVar22 + 1;
          }
          else {
            uVar24 = (-param_3[0x31] & uVar22) + param_3[0x31];
          }
          LOCK();
          bVar30 = uVar22 == param_3[0x10];
          if (bVar30) {
            param_3[0x10] = uVar24;
          }
          UNLOCK();
          uVar8 = uVar25;
          if (!bVar30) {
            while (uVar8 != 0) {
              uVar23 = uVar23 - 1;
              uVar8 = uVar23;
            }
            goto LAB_14020b4a8;
          }
          local_118 = (longlong *******)(param_3[0x33] + lVar27);
          pppppplStack_110 = (longlong ******)(uVar22 + 1);
          *local_118 = (longlong ******)*param_4;
          lVar20 = 9;
          ppppppplVar16 = local_118;
          while( true ) {
            ppppppplVar16 = ppppppplVar16 + 1;
            param_4 = param_4 + 1;
            if (lVar20 == 0) break;
            lVar20 = lVar20 + -1;
            *ppppppplVar16 = (longlong ******)*param_4;
          }
          local_118[10] = pppppplStack_110;
          FUN_140068b06(param_3 + 0x28);
          goto LAB_14020b8c8;
        }
        if (uVar24 + param_3[0x31] != uVar22 + 1) {
          if (uVar25 < 7) {
            if (uVar25 != 0) {
              iVar12 = iVar29;
              do {
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          goto LAB_14020b4a8;
        }
        LOCK();
        UNLOCK();
        uVar8 = uVar25;
        if (*param_3 + param_3[0x31] == uVar22) break;
        while (uVar8 != 0) {
          uVar23 = uVar23 - 1;
          uVar8 = uVar23;
        }
LAB_14020b4a8:
        uVar22 = param_3[0x10];
        uVar25 = uVar25 + 1;
        uVar24 = param_3[0x32];
        iVar29 = iVar29 + iVar11;
        iVar11 = iVar11 + 2;
        if ((uVar24 & uVar22) != 0) goto LAB_14020b6da;
      }
      uVar25 = (uint)uStack_220;
      if ((uint)uStack_220 == 0xffffffff) goto LAB_14020b4f2;
      uVar24 = FUN_1403646e0();
      bVar30 = uVar24 < uVar9;
      if (uVar24 == uVar9) {
        bVar30 = (uint)uVar22 < uVar25;
      }
      if (bVar30) goto LAB_14020b4f2;
      plVar17 = local_90;
      for (lVar20 = 10; lVar20 != 0; lVar20 = lVar20 + -1) {
        *plVar17 = *param_4;
        param_4 = param_4 + 1;
        plVar17 = plVar17 + 1;
      }
      ppppppplVar16 = (longlong *******)0x0;
      goto LAB_14020b8cd;
    }
LAB_14020b6da:
    lVar20 = *param_4;
    if (lVar20 == -1) {
LAB_14020b8c8:
      ppppppplVar16 = (longlong *******)0x2;
    }
    else {
      plVar17 = local_90;
      lVar27 = 9;
      while( true ) {
        plVar17 = plVar17 + 1;
        param_4 = param_4 + 1;
        if (lVar27 == 0) break;
        lVar27 = lVar27 + -1;
        *plVar17 = *param_4;
      }
      local_90[0] = lVar20;
LAB_14020b702:
      ppppppplVar16 = (longlong *******)0x1;
    }
  }
  else {
    if (param_2 == 1) {
      uVar22 = param_3[0x10];
      if ((uVar22 & 1) == 0) {
        uVar25 = 0;
        lpMem = (undefined8 *)0x0;
        puVar13 = (undefined8 *)param_3[0x11];
        do {
          uVar23 = (uint)(uVar22 >> 1) & 0x1f;
          uVar24 = (ulonglong)uVar23;
          if (uVar23 == 0x1f) {
            puVar13 = lpMem;
            if (uVar25 < 7) {
              if (uVar25 != 0) {
                iVar11 = uVar25 * uVar25;
                do {
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
              }
            }
            else {
              SwitchToThread();
            }
LAB_14020b348:
            uVar25 = uVar25 + 1;
          }
          else {
            if (uVar24 == 0x1e && lpMem == (undefined8 *)0x0) {
              lpMem = (undefined8 *)FUN_14020bffd();
            }
            if (puVar13 != (undefined8 *)0x0) {
LAB_14020b314:
              LOCK();
              bVar30 = uVar22 == param_3[0x10];
              if (bVar30) {
                param_3[0x10] = uVar22 + 2;
              }
              UNLOCK();
              if (!bVar30) {
                uVar23 = 6;
                if (uVar25 < 6) {
                  uVar23 = uVar25;
                }
                puVar13 = lpMem;
                if (uVar25 != 0) {
                  iVar11 = uVar23 * uVar23;
                  do {
                    iVar11 = iVar11 + -1;
                  } while (iVar11 != 0);
                }
                goto LAB_14020b348;
              }
              if (uVar23 != 0x1e) goto LAB_14020b838;
              if (lpMem == (LPVOID)0x0) {
                ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
                goto LAB_14020bb47;
              }
              param_3[0x11] = (longlong)lpMem;
              LOCK();
              param_3[0x10] = param_3[0x10] + 2;
              UNLOCK();
              *puVar13 = lpMem;
              local_90[0] = *param_4;
              uVar24 = 0x1e;
              goto LAB_14020b9ab;
            }
            puVar13 = (undefined8 *)FUN_14020bffd();
            LOCK();
            bVar30 = param_3[0x11] == 0;
            if (bVar30) {
              param_3[0x11] = (longlong)puVar13;
            }
            UNLOCK();
            if (bVar30) {
              param_3[1] = (longlong)puVar13;
              goto LAB_14020b314;
            }
            if (lpMem != (LPVOID)0x0) {
              pvVar15 = GetProcessHeap();
              HeapFree(pvVar15,0,lpMem);
            }
          }
          uVar22 = param_3[0x10];
          lpMem = puVar13;
          puVar13 = (undefined8 *)param_3[0x11];
        } while ((uVar22 & 1) == 0);
        uVar24 = 0;
        puVar13 = (undefined8 *)0x0;
LAB_14020b838:
        if (lpMem != (undefined8 *)0x0) {
          pvVar15 = GetProcessHeap();
          HeapFree(pvVar15,0,lpMem);
        }
        local_90[0] = *param_4;
        if (puVar13 != (undefined8 *)0x0) {
LAB_14020b9ab:
          puVar13[uVar24 * 0xb + 1] = local_90[0];
          plVar17 = puVar13 + uVar24 * 0xb + 2;
          for (lVar20 = 9; param_4 = param_4 + 1, lVar20 != 0; lVar20 = lVar20 + -1) {
            *plVar17 = *param_4;
            plVar17 = plVar17 + 1;
          }
          LOCK();
          puVar13[uVar24 * 0xb + 0xb] = puVar13[uVar24 * 0xb + 0xb] | 1;
          UNLOCK();
          FUN_140068b06(param_3 + 0x20);
          goto LAB_14020b9df;
        }
      }
      else {
        local_90[0] = *param_4;
      }
      if (local_90[0] == -1) goto LAB_14020b9df;
      plVar17 = local_90;
      lVar20 = 9;
      while( true ) {
        plVar17 = plVar17 + 1;
        param_4 = param_4 + 1;
        if (lVar20 == 0) break;
        lVar20 = lVar20 + -1;
        *plVar17 = *param_4;
      }
      goto LAB_14020b8df;
    }
    local_120 = 0xffffffff;
    local_218 = 0;
    uStack_210 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_208 = (longlong *)0x0;
    FUN_140193de0(&local_118,param_3);
    pppppplVar26 = pppppplStack_110;
    uVar10 = local_108._0_1_;
    if ((int)local_118 == 1) {
      local_1a0 = (longlong *******)pppppplStack_110;
      local_198._0_4_ = CONCAT31(local_198._1_3_,local_108._0_1_);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1a0,&PTR_LAB_14053eb68
                    ,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    uVar22 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_108._0_1_);
    if (pppppplStack_110[9] != (longlong *****)0x0) {
      pppppplVar1 = pppppplStack_110 + 7;
      lVar20 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      ppppplVar19 = pppppplStack_110[8];
      lVar27 = (longlong)pppppplStack_110[9] * 0x18;
      lVar28 = 0;
      do {
        pppplVar5 = *ppppplVar19;
        if (pppplVar5[5] != (longlong ***)(lVar20 + 0x118)) {
          LOCK();
          bVar30 = pppplVar5[3] == (longlong ***)0x0;
          if (bVar30) {
            pppplVar5[3] = (longlong ***)ppppplVar19[1];
          }
          UNLOCK();
          if (!bVar30) goto LAB_14020b6aa;
          if (ppppplVar19[2] != (longlong ****)0x0) {
            pppplVar5[4] = (longlong ***)ppppplVar19[2];
          }
          ppplVar6 = pppplVar5[2];
          LOCK();
          ppplVar2 = ppplVar6 + 7;
          cVar3 = *(char *)ppplVar2;
          *(char *)ppplVar2 = '\x01';
          UNLOCK();
          if (cVar3 == -1) {
            WakeByAddressSingle(ppplVar6 + 7);
          }
          FUN_140382702(&local_118,pppppplVar1,lVar28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          plVar17 = local_108;
          ppppppplVar16 = local_118;
          if (local_118 != (longlong *******)0x0) {
            local_208 = local_108;
            FUN_1400246e3(pppppplVar26,uVar22 & 0xffffffff);
            if (plVar17 != (longlong *)0x0) {
              plVar18 = plVar17;
              for (lVar20 = 10; lVar20 != 0; lVar20 = lVar20 + -1) {
                *plVar18 = *param_4;
                param_4 = param_4 + 1;
                plVar18 = plVar18 + 1;
              }
              *(undefined1 *)(plVar17 + 10) = 1;
LAB_14020ba04:
              LOCK();
              *ppppppplVar16 = (longlong ******)((longlong)*ppppppplVar16 + -1);
              UNLOCK();
              if (*ppppppplVar16 == (longlong ******)0x0) {
                FUN_140022a5e(ppppppplVar16);
              }
              goto LAB_14020b8c8;
            }
            if (*param_4 == -1) goto LAB_14020ba04;
            FUN_140209f79(param_4);
            ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
            goto LAB_14020bb47;
          }
          break;
        }
LAB_14020b6aa:
        ppppplVar19 = ppppplVar19 + 3;
        lVar28 = lVar28 + 1;
        lVar27 = lVar27 + -0x18;
      } while (lVar27 != 0);
    }
    if (*(char *)(pppppplVar26 + 0xd) != '\0') {
      plVar17 = local_90;
      for (lVar20 = 10; lVar20 != 0; lVar20 = lVar20 + -1) {
        *plVar17 = *param_4;
        param_4 = param_4 + 1;
        plVar17 = plVar17 + 1;
      }
      FUN_1400246e3(pppppplVar26,uVar22 & 0xffffffff);
      goto LAB_14020b702;
    }
    ppppppplVar16 = (longlong *******)&local_1a0;
    for (lVar20 = 10; lVar20 != 0; lVar20 = lVar20 + -1) {
      *ppppppplVar16 = (longlong ******)*param_4;
      param_4 = param_4 + 1;
      ppppppplVar16 = ppppppplVar16 + 1;
    }
    local_150 = pppppplVar26;
    local_148 = uVar10;
    local_140 = &local_228;
    local_138 = local_128;
    local_130 = param_3;
    lVar20 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar17 = (longlong *)(lVar20 + 0x108);
    if ((*(char *)(lVar20 + 0x110) == '\x01') ||
       (plVar17 = (longlong *)FUN_140489617(plVar17), plVar17 != (longlong *)0x0)) {
      local_118 = local_1a0;
      lVar20 = *plVar17;
      *plVar17 = 0;
      if (lVar20 == 0) {
        plVar18 = (longlong *)FUN_14047eea0();
        local_118 = local_1a0;
        local_1a0 = (longlong *******)0xffffffffffffffff;
        if (local_118 == (longlong *******)0xffffffffffffffff) goto LAB_14020bb40;
        puVar13 = &local_198;
        pppppplVar26 = (longlong ******)&pppppplStack_110;
        for (lVar20 = 0xe; lVar20 != 0; lVar20 = lVar20 + -1) {
          *pppppplVar26 = (longlong *****)*puVar13;
          puVar13 = puVar13 + 1;
          pppppplVar26 = pppppplVar26 + 1;
        }
        FUN_14020bb68(&local_1f8,&local_118,plVar18);
LAB_14020b7f0:
        LOCK();
        *plVar18 = *plVar18 + -1;
        UNLOCK();
        if (*plVar18 == 0) {
          FUN_140022a5e(plVar18);
        }
      }
      else {
        *(undefined8 *)(lVar20 + 0x18) = 0;
        *(undefined8 *)(lVar20 + 0x20) = 0;
        local_1a0 = (longlong *******)0xffffffffffffffff;
        if (local_118 == (longlong *******)0xffffffffffffffff) {
LAB_14020bb40:
          local_1a0 = (longlong *******)0xffffffffffffffff;
          ppuVar21 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_14020bb47:
          FUN_14046c1e0(ppuVar21);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        puVar13 = &local_198;
        pppppplVar26 = (longlong ******)&pppppplStack_110;
        for (lVar27 = 0xe; lVar27 != 0; lVar27 = lVar27 + -1) {
          *pppppplVar26 = (longlong *****)*puVar13;
          puVar13 = puVar13 + 1;
          pppppplVar26 = pppppplVar26 + 1;
        }
        FUN_14020bb68(&local_1f8,&local_118,lVar20);
        plVar18 = (longlong *)*plVar17;
        *plVar17 = lVar20;
        if (plVar18 != (longlong *)0x0) goto LAB_14020b7f0;
      }
      if (local_1f8 == (longlong *******)0xffffffffffffffff) goto LAB_14020baa5;
      local_98 = local_1f8;
      plVar17 = &local_1f0;
      plVar18 = local_90;
      for (lVar20 = 10; lVar20 != 0; lVar20 = lVar20 + -1) {
        *plVar18 = *plVar17;
        plVar17 = plVar17 + 1;
        plVar18 = plVar18 + 1;
      }
    }
    else {
LAB_14020baa5:
      FUN_140477f57(&local_98,&local_1a0);
      if (local_1a0 != (longlong *******)0xffffffffffffffff) {
        FUN_140209f79(&local_1a0);
        FUN_1400246e3(local_150,local_148);
      }
    }
    ppppppplVar16 = local_98;
  }
LAB_14020b8cd:
  if ((int)ppppppplVar16 == 2) {
LAB_14020b9df:
    *param_1 = -1;
    return;
  }
  if (ppppppplVar16 == (longlong *******)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
LAB_14020b8df:
  plVar17 = local_90;
  for (lVar20 = 10; lVar20 != 0; lVar20 = lVar20 + -1) {
    *param_1 = *plVar17;
    plVar17 = plVar17 + 1;
    param_1 = param_1 + 1;
  }
  return;
LAB_14020b4f2:
  uStack_1e8 = &local_228;
  plVar18 = plVar17;
  local_1f8 = (longlong *******)&local_118;
  local_1f0 = param_3;
  if ((*(char *)(lVar20 + 0x110) == '\x01') ||
     (plVar18 = (longlong *)FUN_140489617(plVar17), plVar18 != (longlong *)0x0)) {
    lVar27 = *plVar18;
    *plVar18 = 0;
    if (lVar27 == 0) {
      plVar18 = (longlong *)FUN_14047eea0();
      local_1f8 = (longlong *******)0x0;
      local_198._0_4_ = (undefined4)local_1f0;
      local_198._4_4_ = local_1f0._4_4_;
      uStack_190 = (undefined4)uStack_1e8;
      uStack_18c = uStack_1e8._4_4_;
      local_1a0 = (longlong *******)&local_118;
      FUN_140248efd(&local_1a0,plVar18);
      LOCK();
      *plVar18 = *plVar18 + -1;
      UNLOCK();
      if (*plVar18 == 0) {
        FUN_140022a5e(plVar18);
      }
    }
    else {
      *(undefined8 *)(lVar27 + 0x18) = 0;
      *(undefined8 *)(lVar27 + 0x20) = 0;
      local_1f8 = (longlong *******)0x0;
      local_198._0_4_ = (undefined4)local_1f0;
      local_198._4_4_ = local_1f0._4_4_;
      uStack_190 = (undefined4)uStack_1e8;
      uStack_18c = uStack_1e8._4_4_;
      local_1a0 = (longlong *******)&local_118;
      FUN_140248efd(&local_1a0,lVar27);
      plVar4 = (longlong *)*plVar18;
      *plVar18 = lVar27;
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
    FUN_14047895d(&local_1f8);
  }
  goto LAB_14020b3d3;
}


