// FUN_140227d05 @ 140227d05 size=2442

/* WARNING: Type propagation algorithm not settling */

void FUN_140227d05(undefined8 *param_1,longlong param_2,longlong *param_3,longlong *param_4)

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
  ulonglong uVar10;
  longlong ******pppppplVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  undefined8 *lpMem;
  undefined8 *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  HANDLE pvVar18;
  longlong *******ppppppplVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong *****ppppplVar22;
  undefined **ppuVar23;
  uint uVar24;
  undefined8 unaff_RBP;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong lVar28;
  int iVar29;
  bool bVar30;
  ulonglong local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  longlong local_3f8;
  undefined1 local_3f0 [8];
  undefined4 local_3e8;
  longlong *******local_3e0;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  longlong ******local_310;
  undefined1 local_308;
  ulonglong *local_300;
  undefined1 *local_2f8;
  longlong *local_2f0;
  longlong *******local_2e8;
  longlong ******pppppplStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  longlong *******local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  longlong *******local_118;
  longlong local_110;
  undefined1 local_108 [200];
  
  if (param_2 == 0) {
    uStack_410 = CONCAT44(uStack_410._4_4_,0xffffffff);
    local_2d8 = 0;
    uStack_2d0 = 0;
    local_2e8 = (longlong *******)0x0;
    pppppplStack_2e0 = (longlong ******)0x0;
    local_2c8 = 0;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar20 = (longlong *)(lVar5 + 0x108);
LAB_140227e6f:
    uVar17 = param_3[0x10];
    uVar26 = param_3[0x32];
    if ((uVar26 & uVar17) == 0) {
      iVar13 = 1;
      iVar29 = 0;
      uVar24 = 0;
      do {
        uVar10 = local_418;
        uVar25 = 6;
        if (uVar24 < 6) {
          uVar25 = uVar24;
        }
        uVar25 = uVar25 * uVar25;
        uVar16 = uVar26 - 1 & uVar17;
        lVar27 = uVar16 * 0xd8;
        uVar26 = *(ulonglong *)(param_3[0x33] + 0xd0 + lVar27);
        if (uVar17 == uVar26) {
          if (uVar16 + 1 < (ulonglong)param_3[0x30]) {
            uVar26 = uVar17 + 1;
          }
          else {
            uVar26 = (-param_3[0x31] & uVar17) + param_3[0x31];
          }
          LOCK();
          bVar30 = uVar17 == param_3[0x10];
          if (bVar30) {
            param_3[0x10] = uVar26;
          }
          UNLOCK();
          uVar9 = uVar24;
          if (bVar30) {
            ppppppplVar19 = (longlong *******)(param_3[0x33] + lVar27);
            *ppppppplVar19 = (longlong ******)*param_4;
            local_2e8 = ppppppplVar19;
            pppppplStack_2e0 = (longlong ******)(uVar17 + 1);
            FUN_140469a10(ppppppplVar19 + 1,param_4 + 1,200);
            ppppppplVar19[0x1a] = (longlong ******)(uVar17 + 1);
            FUN_140068b06(param_3 + 0x28);
            goto LAB_1402283ae;
          }
          while (uVar9 != 0) {
            uVar25 = uVar25 - 1;
            uVar9 = uVar25;
          }
        }
        else if (uVar26 + param_3[0x31] == uVar17 + 1) {
          LOCK();
          UNLOCK();
          uVar9 = uVar24;
          if (*param_3 + param_3[0x31] == uVar17) goto LAB_140227f71;
          while (uVar9 != 0) {
            uVar25 = uVar25 - 1;
            uVar9 = uVar25;
          }
        }
        else if (uVar24 < 7) {
          if (uVar24 != 0) {
            iVar14 = iVar29;
            do {
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar17 = param_3[0x10];
        uVar24 = uVar24 + 1;
        uVar26 = param_3[0x32];
        iVar29 = iVar29 + iVar13;
        iVar13 = iVar13 + 2;
        if ((uVar26 & uVar17) != 0) break;
      } while( true );
    }
    lVar5 = *param_4;
    if (lVar5 == -1) {
LAB_1402283ae:
      ppppppplVar19 = (longlong *******)0x2;
    }
    else {
      FUN_140469a10(local_108,param_4 + 1,200);
      ppppppplVar19 = (longlong *******)0x1;
      local_110 = lVar5;
    }
    goto LAB_1402283b8;
  }
  if (param_2 == 1) {
    uVar17 = param_3[0x10];
    if ((uVar17 & 1) == 0) {
      uVar24 = 0;
      lpMem = (undefined8 *)0x0;
      puVar15 = (undefined8 *)param_3[0x11];
      do {
        uVar25 = (uint)(uVar17 >> 1) & 0x1f;
        uVar26 = (ulonglong)uVar25;
        if (uVar25 == 0x1f) {
          puVar15 = lpMem;
          if (uVar24 < 7) {
            if (uVar24 != 0) {
              iVar13 = uVar24 * uVar24;
              do {
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140227de6:
          uVar24 = uVar24 + 1;
        }
        else {
          if (uVar26 == 0x1e && lpMem == (undefined8 *)0x0) {
            lpMem = (undefined8 *)FUN_14022c3ae();
          }
          if (puVar15 != (undefined8 *)0x0) {
LAB_140227db2:
            LOCK();
            bVar30 = uVar17 == param_3[0x10];
            if (bVar30) {
              param_3[0x10] = uVar17 + 2;
            }
            UNLOCK();
            if (!bVar30) {
              uVar25 = 6;
              if (uVar24 < 6) {
                uVar25 = uVar24;
              }
              puVar15 = lpMem;
              if (uVar24 != 0) {
                iVar13 = uVar25 * uVar25;
                do {
                  iVar13 = iVar13 + -1;
                } while (iVar13 != 0);
              }
              goto LAB_140227de6;
            }
            if (uVar25 != 0x1e) goto LAB_14022830c;
            if (lpMem == (LPVOID)0x0) {
              ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_140228669;
            }
            param_3[0x11] = (longlong)lpMem;
            LOCK();
            param_3[0x10] = param_3[0x10] + 2;
            UNLOCK();
            *puVar15 = lpMem;
            local_110 = *param_4;
            uVar26 = 0x1e;
            goto LAB_1402284a9;
          }
          puVar15 = (undefined8 *)FUN_14022c3ae();
          LOCK();
          bVar30 = param_3[0x11] == 0;
          if (bVar30) {
            param_3[0x11] = (longlong)puVar15;
          }
          UNLOCK();
          if (bVar30) {
            param_3[1] = (longlong)puVar15;
            goto LAB_140227db2;
          }
          if (lpMem != (LPVOID)0x0) {
            pvVar18 = GetProcessHeap();
            HeapFree(pvVar18,0,lpMem);
          }
        }
        uVar17 = param_3[0x10];
        lpMem = puVar15;
        puVar15 = (undefined8 *)param_3[0x11];
      } while ((uVar17 & 1) == 0);
      uVar26 = 0;
      puVar15 = (undefined8 *)0x0;
LAB_14022830c:
      if (lpMem != (undefined8 *)0x0) {
        pvVar18 = GetProcessHeap();
        HeapFree(pvVar18,0,lpMem);
      }
      local_110 = *param_4;
      if (puVar15 != (undefined8 *)0x0) {
LAB_1402284a9:
        puVar15[uVar26 * 0x1b + 1] = local_110;
        FUN_140469a10(puVar15 + uVar26 * 0x1b + 2,param_4 + 1,200);
        LOCK();
        puVar15[uVar26 * 0x1b + 0x1b] = puVar15[uVar26 * 0x1b + 0x1b] | 1;
        UNLOCK();
        FUN_140068b06(param_3 + 0x20);
        goto LAB_1402284e5;
      }
    }
    else {
      local_110 = *param_4;
    }
    if (local_110 == -1) goto LAB_1402284e5;
    FUN_140469a10(local_108,param_4 + 1,200);
    goto LAB_1402283ca;
  }
  local_3e8 = 0xffffffff;
  local_408 = 0;
  uStack_400 = 0;
  local_418 = 0;
  uStack_410 = 0;
  local_3f8 = 0;
  FUN_140193de0(&local_2e8,param_3);
  pppppplVar11 = pppppplStack_2e0;
  uVar12 = (undefined1)local_2d8;
  if ((int)local_2e8 == 1) {
    local_3e0 = (longlong *******)pppppplStack_2e0;
    local_3d8 = CONCAT31(local_3d8._1_3_,(undefined1)local_2d8);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_3e0,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar17 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)local_2d8);
  if (pppppplStack_2e0[9] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_2e0 + 7;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar22 = pppppplStack_2e0[8];
    lVar27 = (longlong)pppppplStack_2e0[9] * 0x18;
    lVar28 = 0;
    do {
      pppplVar6 = *ppppplVar22;
      if (pppplVar6[5] != (longlong ***)(lVar5 + 0x118)) {
        LOCK();
        bVar30 = pppplVar6[3] == (longlong ***)0x0;
        if (bVar30) {
          pppplVar6[3] = (longlong ***)ppppplVar22[1];
        }
        UNLOCK();
        if (bVar30) {
          if (ppppplVar22[2] != (longlong ****)0x0) {
            pppplVar6[4] = (longlong ***)ppppplVar22[2];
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
          FUN_140382702(&local_3e0,pppppplVar1,lVar28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          ppppppplVar19 = local_3e0;
          if (local_3e0 != (longlong *******)0x0) {
            lVar5 = CONCAT44(uStack_3cc,uStack_3d0);
            local_3f8 = lVar5;
            FUN_1400246e3(pppppplVar11,uVar17 & 0xffffffff);
            if (lVar5 == 0) {
              FUN_140469a10(&local_2e8,param_4,0xd0);
              if (local_2e8 != (longlong *******)0xffffffffffffffff) {
                FUN_1402215ef(&local_2e8);
                ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
                goto LAB_140228669;
              }
            }
            else {
              FUN_140469a10(lVar5,param_4,0xd0);
              *(undefined1 *)(lVar5 + 0xd0) = 1;
            }
            LOCK();
            *ppppppplVar19 = (longlong ******)((longlong)*ppppppplVar19 + -1);
            UNLOCK();
            if (*ppppppplVar19 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar19);
            }
            ppppppplVar19 = (longlong *******)0x2;
            goto LAB_1402283b8;
          }
          break;
        }
      }
      ppppplVar22 = ppppplVar22 + 3;
      lVar28 = lVar28 + 1;
      lVar27 = lVar27 + -0x18;
    } while (lVar27 != 0);
  }
  if (*(char *)(pppppplVar11 + 0xd) == '\0') {
    FUN_140469a10(&local_3e0,param_4,0xd0);
    local_310 = pppppplVar11;
    local_308 = uVar12;
    local_300 = &local_418;
    local_2f8 = local_3f0;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar20 = (longlong *)(lVar5 + 0x108);
    local_2f0 = param_3;
    if ((*(char *)(lVar5 + 0x110) == '\x01') ||
       (plVar20 = (longlong *)FUN_140489617(plVar20), plVar20 != (longlong *)0x0)) {
      local_2e8 = local_3e0;
      lVar5 = *plVar20;
      *plVar20 = 0;
      if (lVar5 == 0) {
        plVar21 = (longlong *)FUN_14047eea0();
        local_2e8 = local_3e0;
        local_3e0 = (longlong *******)0xffffffffffffffff;
        if (local_2e8 == (longlong *******)0xffffffffffffffff) goto LAB_140228662;
        FUN_140469a10(&pppppplStack_2e0,&local_3d8,0xf0);
        FUN_140228852(&local_1f0,&local_2e8,plVar21);
LAB_1402282bb:
        LOCK();
        *plVar21 = *plVar21 + -1;
        UNLOCK();
        if (*plVar21 == 0) {
          FUN_140022a5e(plVar21);
        }
      }
      else {
        *(undefined8 *)(lVar5 + 0x18) = 0;
        *(undefined8 *)(lVar5 + 0x20) = 0;
        local_3e0 = (longlong *******)0xffffffffffffffff;
        if (local_2e8 == (longlong *******)0xffffffffffffffff) {
LAB_140228662:
          local_3e0 = (longlong *******)0xffffffffffffffff;
          ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_140228669:
          FUN_14046c1e0(ppuVar23);
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        FUN_140469a10(&pppppplStack_2e0,&local_3d8,0xf0);
        FUN_140228852(&local_1f0,&local_2e8,lVar5);
        plVar21 = (longlong *)*plVar20;
        *plVar20 = lVar5;
        if (plVar21 != (longlong *)0x0) goto LAB_1402282bb;
      }
      if (local_1f0 == (longlong *******)0xffffffffffffffff) goto LAB_1402285c8;
      local_118 = local_1f0;
      FUN_140469a10(&local_110,&local_1e8,0xd0);
    }
    else {
LAB_1402285c8:
      FUN_14047863c(&local_118,&local_3e0);
      if ((int)local_3e0 != -1) {
        FUN_1402215ef(&local_3e0);
        FUN_1400246e3(local_310,local_308);
      }
    }
    ppppppplVar19 = local_118;
  }
  else {
    FUN_140469a10(&local_110,param_4,0xd0);
    FUN_1400246e3(pppppplVar11,uVar17 & 0xffffffff);
    ppppppplVar19 = (longlong *******)0x1;
  }
LAB_1402283b8:
  if ((int)ppppppplVar19 == 2) {
LAB_1402284e5:
    *param_1 = 0xffffffffffffffff;
    return;
  }
  if (ppppppplVar19 == (longlong *******)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
LAB_1402283ca:
  FUN_140469a10(param_1,&local_110,0xd0);
  return;
LAB_140227f71:
  uVar24 = (uint)uStack_410;
  if ((uint)uStack_410 != 0xffffffff) {
    uVar17 = FUN_1403646e0();
    bVar30 = uVar17 < uVar10;
    if (uVar17 == uVar10) {
      bVar30 = (uint)lVar27 < uVar24;
    }
    if (!bVar30) {
      FUN_140469a10(&local_110,param_4,0xd0);
      ppppppplVar19 = (longlong *******)0x0;
      goto LAB_1402283b8;
    }
  }
  uStack_1e0 = &local_418;
  plVar21 = plVar20;
  local_1f0 = (longlong *******)&local_2e8;
  local_1e8 = param_3;
  if ((*(char *)(lVar5 + 0x110) == '\x01') ||
     (plVar21 = (longlong *)FUN_140489617(plVar20), plVar21 != (longlong *)0x0)) {
    lVar27 = *plVar21;
    *plVar21 = 0;
    if (lVar27 == 0) {
      plVar21 = (longlong *)FUN_14047eea0();
      local_1f0 = (longlong *******)0x0;
      local_3d8 = (undefined4)local_1e8;
      uStack_3d4 = local_1e8._4_4_;
      uStack_3d0 = (undefined4)uStack_1e0;
      uStack_3cc = uStack_1e0._4_4_;
      local_3e0 = (longlong *******)&local_2e8;
      FUN_140248efd(&local_3e0,plVar21);
      LOCK();
      *plVar21 = *plVar21 + -1;
      UNLOCK();
      if (*plVar21 == 0) {
        FUN_140022a5e(plVar21);
      }
    }
    else {
      *(undefined8 *)(lVar27 + 0x18) = 0;
      *(undefined8 *)(lVar27 + 0x20) = 0;
      local_1f0 = (longlong *******)0x0;
      local_3d8 = (undefined4)local_1e8;
      uStack_3d4 = local_1e8._4_4_;
      uStack_3d0 = (undefined4)uStack_1e0;
      uStack_3cc = uStack_1e0._4_4_;
      local_3e0 = (longlong *******)&local_2e8;
      FUN_140248efd(&local_3e0,lVar27);
      plVar4 = (longlong *)*plVar21;
      *plVar21 = lVar27;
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
    FUN_14047895d(&local_1f0);
  }
  goto LAB_140227e6f;
}


