// FUN_14021f8f2 @ 14021f8f2 size=2501

/* WARNING: Type propagation algorithm not settling */

void FUN_14021f8f2(undefined8 *param_1,longlong param_2,longlong *param_3,longlong *param_4)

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
  ulonglong local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  longlong local_388;
  undefined1 local_378 [8];
  undefined4 local_370;
  longlong *******local_368;
  undefined4 local_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  longlong ******local_2b8;
  undefined1 local_2b0;
  ulonglong *local_2a8;
  undefined1 *local_2a0;
  longlong *local_298;
  longlong *******local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  longlong *******local_1d8;
  longlong ******pppppplStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  longlong *******local_f8;
  longlong local_f0;
  undefined1 local_e8 [168];
  
  if (param_2 == 0) {
    uStack_3a0 = CONCAT44(uStack_3a0._4_4_,0xffffffff);
    local_1c8 = 0;
    uStack_1c0 = 0;
    local_1d8 = (longlong *******)0x0;
    pppppplStack_1d0 = (longlong ******)0x0;
    local_1b8 = 0;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar20 = (longlong *)(lVar5 + 0x108);
LAB_14021fa5c:
    uVar17 = param_3[0x10];
    uVar26 = param_3[0x32];
    if ((uVar26 & uVar17) == 0) {
      iVar13 = 1;
      iVar29 = 0;
      uVar24 = 0;
      do {
        uVar10 = local_3a8;
        uVar25 = 6;
        if (uVar24 < 6) {
          uVar25 = uVar24;
        }
        uVar25 = uVar25 * uVar25;
        uVar16 = uVar26 - 1 & uVar17;
        lVar27 = uVar16 * 0xb8;
        uVar26 = *(ulonglong *)(param_3[0x33] + 0xb0 + lVar27);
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
            local_1d8 = ppppppplVar19;
            pppppplStack_1d0 = (longlong ******)(uVar17 + 1);
            FUN_140469a10(ppppppplVar19 + 1,param_4 + 1,0xa8);
            ppppppplVar19[0x16] = (longlong ******)(uVar17 + 1);
            FUN_140068b06(param_3 + 0x28);
            goto LAB_14021ffb4;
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
          if (*param_3 + param_3[0x31] == uVar17) goto LAB_14021fb5e;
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
LAB_14021ffb4:
      ppppppplVar19 = (longlong *******)0x2;
    }
    else {
      FUN_140469a10(local_e8,param_4 + 1,0xa8);
      ppppppplVar19 = (longlong *******)0x1;
      local_f0 = lVar5;
    }
    goto LAB_14021ffbe;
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
LAB_14021f9d3:
          uVar24 = uVar24 + 1;
        }
        else {
          if (uVar26 == 0x1e && lpMem == (undefined8 *)0x0) {
            lpMem = (undefined8 *)FUN_1402208c5();
          }
          if (puVar15 != (undefined8 *)0x0) {
LAB_14021f99f:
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
              goto LAB_14021f9d3;
            }
            if (uVar25 != 0x1e) goto LAB_14021ff12;
            if (lpMem == (LPVOID)0x0) {
              ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_140220289;
            }
            param_3[0x11] = (longlong)lpMem;
            LOCK();
            param_3[0x10] = param_3[0x10] + 2;
            UNLOCK();
            *puVar15 = lpMem;
            local_f0 = *param_4;
            uVar26 = 0x1e;
            goto LAB_1402200b2;
          }
          puVar15 = (undefined8 *)FUN_1402208c5();
          LOCK();
          bVar30 = param_3[0x11] == 0;
          if (bVar30) {
            param_3[0x11] = (longlong)puVar15;
          }
          UNLOCK();
          if (bVar30) {
            param_3[1] = (longlong)puVar15;
            goto LAB_14021f99f;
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
LAB_14021ff12:
      if (lpMem != (undefined8 *)0x0) {
        pvVar18 = GetProcessHeap();
        HeapFree(pvVar18,0,lpMem);
      }
      local_f0 = *param_4;
      if (puVar15 != (undefined8 *)0x0) {
LAB_1402200b2:
        puVar15[uVar26 * 0x17 + 1] = local_f0;
        FUN_140469a10(puVar15 + uVar26 * 0x17 + 2,param_4 + 1,0xa8);
        LOCK();
        puVar15[uVar26 * 0x17 + 0x17] = puVar15[uVar26 * 0x17 + 0x17] | 1;
        UNLOCK();
        FUN_140068b06(param_3 + 0x20);
        goto LAB_1402200ee;
      }
    }
    else {
      local_f0 = *param_4;
    }
    if (local_f0 == -1) goto LAB_1402200ee;
    FUN_140469a10(local_e8,param_4 + 1,0xa8);
    goto LAB_14021ffd0;
  }
  local_370 = 0xffffffff;
  local_398 = 0;
  uStack_390 = 0;
  local_3a8 = 0;
  uStack_3a0 = 0;
  local_388 = 0;
  FUN_140193de0(&local_1d8,param_3);
  pppppplVar11 = pppppplStack_1d0;
  uVar12 = (undefined1)local_1c8;
  if ((int)local_1d8 == 1) {
    local_368 = (longlong *******)pppppplStack_1d0;
    local_360 = CONCAT31(local_360._1_3_,(undefined1)local_1c8);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_368,&PTR_LAB_14053eb68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar17 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)local_1c8);
  if (pppppplStack_1d0[9] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_1d0 + 7;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar22 = pppppplStack_1d0[8];
    lVar27 = (longlong)pppppplStack_1d0[9] * 0x18;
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
          FUN_140382702(&local_368,pppppplVar1,lVar28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          ppppppplVar19 = local_368;
          if (local_368 != (longlong *******)0x0) {
            lVar5 = CONCAT44(uStack_354,uStack_358);
            local_388 = lVar5;
            FUN_1400246e3(pppppplVar11,uVar17 & 0xffffffff);
            if (lVar5 == 0) {
              FUN_140469a10(&local_1d8,param_4,0xb0);
              if (local_1d8 != (longlong *******)0xffffffffffffffff) {
                FUN_1403b8578(&local_1d8);
                FUN_14007ea27(param_4);
                ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
                goto LAB_140220289;
              }
            }
            else {
              FUN_140469a10(lVar5,param_4,0xb0);
              *(undefined1 *)(lVar5 + 0xb0) = 1;
            }
            LOCK();
            *ppppppplVar19 = (longlong ******)((longlong)*ppppppplVar19 + -1);
            UNLOCK();
            if (*ppppppplVar19 == (longlong ******)0x0) {
              FUN_140022a5e(ppppppplVar19);
            }
            ppppppplVar19 = (longlong *******)0x2;
            goto LAB_14021ffbe;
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
    FUN_140469a10(&local_368,param_4,0xb0);
    local_2b8 = pppppplVar11;
    local_2b0 = uVar12;
    local_2a8 = &local_3a8;
    local_2a0 = local_378;
    lVar5 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar20 = (longlong *)(lVar5 + 0x108);
    local_298 = param_3;
    if ((*(char *)(lVar5 + 0x110) == '\x01') ||
       (plVar20 = (longlong *)FUN_140489617(plVar20), plVar20 != (longlong *)0x0)) {
      local_1d8 = local_368;
      lVar5 = *plVar20;
      *plVar20 = 0;
      if (lVar5 == 0) {
        plVar21 = (longlong *)FUN_14047eea0();
        local_1d8 = local_368;
        local_368 = (longlong *******)0xffffffffffffffff;
        if (local_1d8 == (longlong *******)0xffffffffffffffff) goto LAB_140220282;
        FUN_140469a10(&pppppplStack_1d0,&local_360,0xd0);
        FUN_14022047a(&local_290,&local_1d8,plVar21);
LAB_14021fec1:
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
        local_368 = (longlong *******)0xffffffffffffffff;
        if (local_1d8 == (longlong *******)0xffffffffffffffff) {
LAB_140220282:
          local_368 = (longlong *******)0xffffffffffffffff;
          ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_140220289:
          FUN_14046c1e0(ppuVar23);
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        FUN_140469a10(&pppppplStack_1d0,&local_360,0xd0);
        FUN_14022047a(&local_290,&local_1d8,lVar5);
        plVar21 = (longlong *)*plVar20;
        *plVar20 = lVar5;
        if (plVar21 != (longlong *)0x0) goto LAB_14021fec1;
      }
      if (local_290 == (longlong *******)0xffffffffffffffff) goto LAB_1402201d4;
      local_f8 = local_290;
      FUN_140469a10(&local_f0,&local_288,0xb0);
    }
    else {
LAB_1402201d4:
      FUN_1404784fd(&local_f8,&local_368);
      if ((int)local_368 != -1) {
        FUN_1403b8578(&local_368);
        FUN_14007ea27(&local_368);
        FUN_1400246e3(local_2b8,local_2b0);
      }
    }
    ppppppplVar19 = local_f8;
  }
  else {
    FUN_140469a10(&local_f0,param_4,0xb0);
    FUN_1400246e3(pppppplVar11,uVar17 & 0xffffffff);
    ppppppplVar19 = (longlong *******)0x1;
  }
LAB_14021ffbe:
  if ((int)ppppppplVar19 == 2) {
LAB_1402200ee:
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
LAB_14021ffd0:
  FUN_140469a10(param_1,&local_f0,0xb0);
  return;
LAB_14021fb5e:
  uVar24 = (uint)uStack_3a0;
  if ((uint)uStack_3a0 != 0xffffffff) {
    uVar17 = FUN_1403646e0();
    bVar30 = uVar17 < uVar10;
    if (uVar17 == uVar10) {
      bVar30 = (uint)lVar27 < uVar24;
    }
    if (!bVar30) {
      FUN_140469a10(&local_f0,param_4,0xb0);
      ppppppplVar19 = (longlong *******)0x0;
      goto LAB_14021ffbe;
    }
  }
  uStack_280 = &local_3a8;
  plVar21 = plVar20;
  local_290 = (longlong *******)&local_1d8;
  local_288 = param_3;
  if ((*(char *)(lVar5 + 0x110) == '\x01') ||
     (plVar21 = (longlong *)FUN_140489617(plVar20), plVar21 != (longlong *)0x0)) {
    lVar27 = *plVar21;
    *plVar21 = 0;
    if (lVar27 == 0) {
      plVar21 = (longlong *)FUN_14047eea0();
      local_290 = (longlong *******)0x0;
      local_360 = (undefined4)local_288;
      uStack_35c = local_288._4_4_;
      uStack_358 = (undefined4)uStack_280;
      uStack_354 = uStack_280._4_4_;
      local_368 = (longlong *******)&local_1d8;
      FUN_140248efd(&local_368,plVar21);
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
      local_290 = (longlong *******)0x0;
      local_360 = (undefined4)local_288;
      uStack_35c = local_288._4_4_;
      uStack_358 = (undefined4)uStack_280;
      uStack_354 = uStack_280._4_4_;
      local_368 = (longlong *******)&local_1d8;
      FUN_140248efd(&local_368,lVar27);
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
    FUN_14047895d(&local_290);
  }
  goto LAB_14021fa5c;
}


