// FUN_140285228 @ 140285228 size=2589

/* WARNING: Type propagation algorithm not settling */

void FUN_140285228(longlong param_1)

{
  longlong ****pppplVar1;
  char cVar2;
  longlong lVar3;
  longlong *****ppppplVar4;
  longlong ****pppplVar5;
  code *pcVar6;
  undefined5 uVar7;
  uint uVar8;
  longlong *******ppppppplVar9;
  longlong *******ppppppplVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  longlong ******lpMem;
  longlong ******pppppplVar14;
  longlong *******ppppppplVar15;
  HANDLE pvVar16;
  longlong *******ppppppplVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong ******pppppplVar20;
  char *pcVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  uint uVar24;
  undefined8 unaff_RBP;
  longlong *******ppppppplVar25;
  longlong lVar26;
  undefined8 *puVar27;
  undefined **ppuVar28;
  longlong lVar29;
  uint uVar30;
  ulonglong uVar31;
  int iVar32;
  bool bVar33;
  undefined8 in_stack_fffffffffffffb28;
  undefined4 uVar35;
  undefined **ppuVar34;
  undefined1 local_4c1;
  undefined8 local_4c0;
  longlong *******ppppppplStack_4b8;
  longlong *******local_4b0;
  longlong *******ppppppplStack_4a8;
  char local_4a0;
  longlong *******local_498;
  longlong *******ppppppplStack_490;
  undefined8 local_488;
  longlong *******ppppppplStack_480;
  longlong *******ppppppplStack_478;
  undefined8 uStack_470;
  longlong *******local_468;
  longlong *local_460;
  undefined8 local_458;
  longlong *******ppppppplStack_450;
  longlong *******ppppppplStack_448;
  longlong *******ppppppplStack_440;
  undefined8 uStack_438;
  undefined4 *local_430;
  undefined8 local_428;
  longlong *******local_410;
  longlong *******local_408;
  longlong *******ppppppplStack_400;
  longlong *******local_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 local_3d8;
  undefined1 local_3d0 [360];
  undefined1 local_268 [24];
  undefined8 local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined1 local_240 [512];
  
  uVar35 = (undefined4)((ulonglong)in_stack_fffffffffffffb28 >> 0x20);
  FUN_140469a10(local_240,param_1,0x200);
  FUN_140469a10(local_3d0,param_1 + 0x200,400);
  local_3d8 = *(undefined8 *)(param_1 + 0x3a0);
  local_430 = &local_3e8;
  local_3e8 = *(undefined4 *)(param_1 + 0x390);
  uStack_3e4 = *(undefined4 *)(param_1 + 0x394);
  uStack_3e0 = *(undefined4 *)(param_1 + 0x398);
  uStack_3dc = *(undefined4 *)(param_1 + 0x39c);
  local_428 = 0;
  local_458 = (longlong *******)s_notif_request_access_1404f49a1;
  ppppppplStack_450 = (longlong *******)&DAT_00000014;
  ppppppplStack_448 = (longlong *******)0x1404f6f6b;
  ppppppplStack_440 = (longlong *******)0x1;
  uStack_438 = local_240;
  FUN_14028eda4(&local_408);
  if ((char)local_408 != -1) {
    ppppppplStack_440 = local_3f8;
    uStack_438 = (undefined1 *)CONCAT44(uStack_3ec,uStack_3f0);
    ppppppplStack_450 = local_408;
    ppppppplStack_448 = ppppppplStack_400;
    local_458 = (longlong *******)0x1;
    FUN_14009f6b9(param_1 + 0x200,local_250,&local_458,local_268,CONCAT44(uVar35,local_248),
                  local_244);
    goto LAB_140285ae7;
  }
  FUN_140193de0(&local_458,ppppppplStack_400 + 0xc);
  ppppppplVar25 = ppppppplStack_450;
  uVar23 = CONCAT71((int7)((ulonglong)param_1 >> 8),(char)ppppppplStack_448);
  pppppplVar20 = ppppppplStack_450[1];
  if (pppppplVar20 == (longlong ******)0xffffffffffffffff) {
LAB_1402858be:
    ppppppplVar17 = (longlong *******)FUN_140361f10(0,0x25);
    if (ppppppplVar17 == (longlong *******)0x0) {
      FUN_14046a627(1,0x25);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    ppppppplVar17[2] = (longlong ******)0x6e6f6e2073776f64;
    ppppppplVar17[3] = (longlong ******)0x696e6f7073696420;
    *(undefined4 *)ppppppplVar17 = 0x69746f4e;
    *(undefined4 *)((longlong)ppppppplVar17 + 4) = 0x68636966;
    *(undefined4 *)(ppppppplVar17 + 1) = 0x69642065;
    *(undefined4 *)((longlong)ppppppplVar17 + 0xc) = 0x6e695720;
    *(undefined8 *)((longlong)ppppppplVar17 + 0x1d) = 0x2e696c6962696e6f;
    FUN_1400246e3(ppppppplVar25,uVar23 & 0xffffffff);
    local_408 = (longlong *******)&DAT_00000025;
    local_3f8 = (longlong *******)&DAT_00000025;
    ppppppplStack_400 = ppppppplVar17;
    FUN_14009f58d(&local_458);
    if ((char)local_458 == -1) {
      local_410 = ppppppplStack_450;
      local_458 = (longlong *******)&local_488;
      local_488 = (longlong *******)0x0;
      ppppppplStack_480 = (longlong *******)0x1;
      ppppppplStack_478 = (longlong *******)0x0;
      ppppppplStack_448 = (longlong *******)0x60000020;
      ppppppplStack_450 = (longlong *******)&PTR_DAT_140542088;
      cVar11 = FUN_14034e2be();
      ppppppplVar25 = local_488;
      if (cVar11 != '\0') {
        ppuVar34 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000;
        pcVar21 = "a Display implementation returned an error unexpectedly";
        ppuVar28 = (undefined **)&DAT_14053ecc8;
        puVar27 = (undefined8 *)&local_4c1;
        uVar22 = 0x37;
LAB_140285b97:
        FUN_14046c2c0(pcVar21,uVar22,puVar27,ppuVar28,ppuVar34);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_498 = ppppppplStack_480;
      ppppppplStack_490 = ppppppplStack_478;
      FUN_140068999(&local_410);
      cVar11 = '\x03';
    }
    else {
      uVar35 = local_458._1_4_;
      uVar7 = CONCAT14(local_488._7_1_,local_458._4_4_);
      local_488 = (longlong *******)CONCAT44((int)((uint5)uVar7 >> 8),uVar35);
      local_498 = ppppppplStack_448;
      ppppppplStack_490 = ppppppplStack_440;
      ppppppplVar25 = ppppppplStack_450;
      cVar11 = (char)local_458;
    }
    uVar35 = (undefined4)local_488;
    local_4c0._0_5_ = CONCAT41(uVar35,cVar11);
    local_4c0 = (longlong *******)CONCAT44(local_488._3_4_,(undefined4)local_4c0);
    local_4b0 = local_498;
    ppppppplStack_4a8 = ppppppplStack_490;
    ppppppplStack_4b8 = ppppppplVar25;
  }
  else {
    ppppppplVar17 = (longlong *******)ppppppplStack_450[2];
    if (pppppplVar20 == (longlong ******)0x0) {
      ppppppplStack_490 = (longlong *******)CONCAT44(ppppppplStack_490._4_4_,0xffffffff);
      ppppppplStack_448 = (longlong *******)0x0;
      ppppppplStack_440 = (longlong *******)0x0;
      local_458 = (longlong *******)0x0;
      ppppppplStack_450 = (longlong *******)0x0;
      uStack_438 = (undefined1 *)0x0;
      local_460 = (longlong *)
                  (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x108);
LAB_1402854b3:
      pppppplVar20 = ppppppplVar17[0x10];
      pppppplVar14 = ppppppplVar17[0x32];
      cVar11 = '\x01';
      if (((ulonglong)pppppplVar14 & (ulonglong)pppppplVar20) == 0) {
        iVar12 = 1;
        iVar32 = 0;
        uVar24 = 0;
        do {
          ppppppplVar9 = local_498;
          uVar30 = 6;
          if (uVar24 < 6) {
            uVar30 = uVar24;
          }
          uVar30 = uVar30 * uVar30;
          uVar31 = (longlong)pppppplVar14 - 1U & (ulonglong)pppppplVar20;
          pppppplVar14 = (longlong ******)ppppppplVar17[0x33][uVar31];
          if (pppppplVar20 == pppppplVar14) {
            if ((longlong ******)(uVar31 + 1) < ppppppplVar17[0x30]) {
              pppppplVar14 = (longlong ******)((longlong)pppppplVar20 + 1);
            }
            else {
              pppppplVar14 = (longlong ******)
                             ((-(longlong)ppppppplVar17[0x31] & (ulonglong)pppppplVar20) +
                             (longlong)ppppppplVar17[0x31]);
            }
            LOCK();
            bVar33 = pppppplVar20 == ppppppplVar17[0x10];
            if (bVar33) {
              ppppppplVar17[0x10] = pppppplVar14;
            }
            UNLOCK();
            uVar8 = uVar24;
            if (bVar33) {
              local_458 = (longlong *******)(ppppppplVar17[0x33] + uVar31);
              ppppppplStack_450 = (longlong *******)((longlong)pppppplVar20 + 1);
              *local_458 = (longlong ******)ppppppplStack_450;
              FUN_140068b06(ppppppplVar17 + 0x28);
              goto LAB_1402858a8;
            }
            while (uVar8 != 0) {
              uVar30 = uVar30 - 1;
              uVar8 = uVar30;
            }
          }
          else if ((longlong)pppppplVar14 + (longlong)ppppppplVar17[0x31] ==
                   (longlong)pppppplVar20 + 1U) {
            LOCK();
            UNLOCK();
            uVar8 = uVar24;
            if ((longlong ******)((longlong)*ppppppplVar17 + (longlong)ppppppplVar17[0x31]) ==
                pppppplVar20) goto LAB_1402855b8;
            while (uVar8 != 0) {
              uVar30 = uVar30 - 1;
              uVar8 = uVar30;
            }
          }
          else if (uVar24 < 7) {
            if (uVar24 != 0) {
              iVar13 = iVar32;
              do {
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
          }
          else {
            SwitchToThread();
          }
          pppppplVar20 = ppppppplVar17[0x10];
          uVar24 = uVar24 + 1;
          pppppplVar14 = ppppppplVar17[0x32];
          iVar32 = iVar32 + iVar12;
          iVar12 = iVar12 + 2;
          if (((ulonglong)pppppplVar14 & (ulonglong)pppppplVar20) != 0) break;
        } while( true );
      }
      goto LAB_1402858ab;
    }
    if ((int)pppppplVar20 == 1) {
      pppppplVar20 = ppppppplVar17[0x10];
      if (((ulonglong)pppppplVar20 & 1) == 0) {
        uVar24 = 0;
        lpMem = (longlong ******)0x0;
        pppppplVar14 = ppppppplVar17[0x11];
        do {
          uVar30 = (uint)((ulonglong)pppppplVar20 >> 1) & 0x1f;
          uVar31 = (ulonglong)uVar30;
          if (uVar30 == 0x1f) {
            pppppplVar14 = lpMem;
            if (uVar24 < 7) {
              if (uVar24 != 0) {
                iVar12 = uVar24 * uVar24;
                do {
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
              }
            }
            else {
              SwitchToThread();
            }
LAB_140285429:
            uVar24 = uVar24 + 1;
          }
          else {
            if (uVar31 == 0x1e && lpMem == (longlong ******)0x0) {
              lpMem = (longlong ******)FUN_1403bb823();
            }
            if (pppppplVar14 != (longlong ******)0x0) {
LAB_1402853f2:
              LOCK();
              bVar33 = pppppplVar20 == ppppppplVar17[0x10];
              if (bVar33) {
                ppppppplVar17[0x10] = (longlong ******)((longlong)pppppplVar20 + 2);
              }
              UNLOCK();
              if (!bVar33) {
                uVar30 = 6;
                if (uVar24 < 6) {
                  uVar30 = uVar24;
                }
                pppppplVar14 = lpMem;
                if (uVar24 != 0) {
                  iVar12 = uVar30 * uVar30;
                  do {
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != 0);
                }
                goto LAB_140285429;
              }
              if (uVar30 != 0x1e) goto LAB_14028585c;
              if (lpMem == (longlong ******)0x0) {
                ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
                goto LAB_140285c24;
              }
              ppppppplVar17[0x11] = lpMem;
              LOCK();
              ppppppplVar17[0x10] = (longlong ******)((longlong)ppppppplVar17[0x10] + 2);
              UNLOCK();
              *pppppplVar14 = (longlong *****)lpMem;
              uVar31 = 0x1e;
              goto LAB_140285ab0;
            }
            pppppplVar14 = (longlong ******)FUN_1403bb823();
            LOCK();
            bVar33 = ppppppplVar17[0x11] == (longlong ******)0x0;
            if (bVar33) {
              ppppppplVar17[0x11] = pppppplVar14;
            }
            UNLOCK();
            if (bVar33) {
              ppppppplVar17[1] = pppppplVar14;
              goto LAB_1402853f2;
            }
            if (lpMem != (longlong ******)0x0) {
              pvVar16 = GetProcessHeap();
              HeapFree(pvVar16,0,lpMem);
            }
          }
          pppppplVar20 = ppppppplVar17[0x10];
          lpMem = pppppplVar14;
          pppppplVar14 = ppppppplVar17[0x11];
        } while (((ulonglong)pppppplVar20 & 1) == 0);
        uVar31 = 0;
        pppppplVar14 = (longlong ******)0x0;
LAB_14028585c:
        if (lpMem != (longlong ******)0x0) {
          pvVar16 = GetProcessHeap();
          HeapFree(pvVar16,0,lpMem);
        }
        if (pppppplVar14 != (longlong ******)0x0) {
LAB_140285ab0:
          LOCK();
          pppppplVar14[uVar31 + 1] = (longlong *****)((ulonglong)pppppplVar14[uVar31 + 1] | 1);
          UNLOCK();
          FUN_140068b06(ppppppplVar17 + 0x20);
          goto LAB_140285ac6;
        }
      }
      goto LAB_1402858be;
    }
    ppppppplStack_490 = (longlong *******)CONCAT44(ppppppplStack_490._4_4_,0xffffffff);
    ppppppplStack_478 = (longlong *******)0x0;
    uStack_470 = 0;
    local_488 = (longlong *******)0x0;
    ppppppplStack_480 = (longlong *******)0x0;
    local_468 = (longlong *******)0x0;
    FUN_140193de0(&local_458,ppppppplVar17);
    ppppppplVar9 = ppppppplStack_450;
    cVar11 = (char)ppppppplStack_448;
    if ((int)local_458 == 1) {
      puVar27 = &local_4c0;
      local_4c0 = ppppppplStack_450;
      ppppppplStack_4b8 =
           (longlong *******)CONCAT71(ppppppplStack_4b8._1_7_,(char)ppppppplStack_448);
      ppuVar34 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0;
      pcVar21 = "called `Result::unwrap()` on an `Err` value";
      ppuVar28 = &PTR_LAB_14053eb68;
      uVar22 = 0x2b;
      goto LAB_140285b97;
    }
    uVar31 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)ppppppplStack_448);
    if (ppppppplStack_450[9] != (longlong ******)0x0) {
      ppppppplVar15 = ppppppplStack_450 + 7;
      lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      pppppplVar20 = ppppppplStack_450[8];
      lVar26 = (longlong)ppppppplStack_450[9] * 0x18;
      lVar29 = 0;
LAB_14028576c:
      ppppplVar4 = *pppppplVar20;
      if (ppppplVar4[5] == (longlong ****)(lVar3 + 0x118)) goto LAB_140285787;
      LOCK();
      bVar33 = ppppplVar4[3] == (longlong ****)0x0;
      if (bVar33) {
        ppppplVar4[3] = (longlong ****)pppppplVar20[1];
      }
      UNLOCK();
      if (!bVar33) goto LAB_140285787;
      if (pppppplVar20[2] != (longlong *****)0x0) {
        ppppplVar4[4] = (longlong ****)pppppplVar20[2];
      }
      pppplVar5 = ppppplVar4[2];
      LOCK();
      pppplVar1 = pppplVar5 + 7;
      cVar2 = *(char *)pppplVar1;
      *(char *)pppplVar1 = '\x01';
      UNLOCK();
      if (cVar2 == -1) {
        WakeByAddressSingle(pppplVar5 + 7);
      }
      FUN_140382702(&local_458,ppppppplVar15,lVar29,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
      ppppppplVar10 = ppppppplStack_448;
      ppppppplVar15 = local_458;
      if (local_458 != (longlong *******)0x0) {
        local_468 = ppppppplStack_448;
        FUN_1400246e3(ppppppplVar9,uVar31 & 0xffffffff);
        if (ppppppplVar10 == (longlong *******)0x0) {
          ppuVar28 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_140285c24:
          FUN_14046c1e0(ppuVar28);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        *(undefined1 *)((longlong)ppppppplVar10 + 2) = 1;
        *(undefined1 *)((longlong)ppppppplVar10 + 1) = 1;
        LOCK();
        *ppppppplVar15 = (longlong ******)((longlong)*ppppppplVar15 + -1);
        UNLOCK();
        if (*ppppppplVar15 == (longlong ******)0x0) {
          FUN_140022a5e(ppppppplVar15);
        }
LAB_1402858a8:
        cVar11 = '\x02';
        goto LAB_1402858ab;
      }
    }
LAB_140285794:
    if (*(char *)(ppppppplVar9 + 0xd) == '\0') {
      local_4c0 = (longlong *******)&local_488;
      ppppppplStack_4b8 = (longlong *******)&local_498;
      ppppppplStack_4a8 = ppppppplVar9;
      local_4a0 = cVar11;
      lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar18 = (longlong *)(lVar3 + 0x108);
      local_4b0 = ppppppplVar17;
      if ((*(char *)(lVar3 + 0x110) == '\x01') ||
         (plVar18 = (longlong *)FUN_140489617(plVar18), plVar18 != (longlong *)0x0)) {
        lVar3 = *plVar18;
        *plVar18 = 0;
        if (lVar3 == 0) {
          plVar19 = (longlong *)FUN_14047eea0();
          ppppppplStack_448 = local_4b0;
          ppppppplStack_440 = ppppppplStack_4a8;
          local_458 = local_4c0;
          ppppppplStack_450 = ppppppplStack_4b8;
          uStack_438 = (undefined1 *)CONCAT71(uStack_438._1_7_,cVar11);
          cVar11 = FUN_14028edf3(&local_458,plVar19);
          LOCK();
          *plVar19 = *plVar19 + -1;
          UNLOCK();
          if (*plVar19 == 0) {
LAB_14028584f:
            FUN_140022a5e(plVar19);
          }
        }
        else {
          *(undefined8 *)(lVar3 + 0x18) = 0;
          *(undefined8 *)(lVar3 + 0x20) = 0;
          ppppppplStack_448 = local_4b0;
          ppppppplStack_440 = ppppppplStack_4a8;
          local_458 = local_4c0;
          ppppppplStack_450 = ppppppplStack_4b8;
          uStack_438 = (undefined1 *)CONCAT71(uStack_438._1_7_,cVar11);
          cVar11 = FUN_14028edf3(&local_458,lVar3);
          plVar19 = (longlong *)*plVar18;
          *plVar18 = lVar3;
          if (plVar19 != (longlong *)0x0) {
            LOCK();
            *plVar19 = *plVar19 + -1;
            UNLOCK();
            if (*plVar19 == 0) goto LAB_14028584f;
          }
        }
      }
      else {
        cVar11 = FUN_140478dc7(&local_4c0);
        if (local_4a0 != '\x02') {
          FUN_1400246e3(ppppppplStack_4a8);
        }
      }
    }
    else {
      FUN_1400246e3(ppppppplVar9,uVar31 & 0xffffffff);
      cVar11 = '\x01';
    }
LAB_1402858ab:
    if (cVar11 == '\0') {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    if (cVar11 != '\x02') goto LAB_1402858be;
LAB_140285ac6:
    FUN_1400246e3(ppppppplVar25,uVar23 & 0xffffffff);
    local_4c0 = (longlong *******)CONCAT71(local_4c0._1_7_,0xff);
  }
  FUN_14022f3fe(local_3d0,&local_4c0);
LAB_140285ae7:
  FUN_1400855b0(&local_3e8);
  FUN_140085521(local_240);
  return;
LAB_1402855b8:
  uVar24 = (uint)ppppppplStack_490;
  if ((uint)ppppppplStack_490 != 0xffffffff) {
    ppppppplVar15 = (longlong *******)FUN_1403646e0();
    bVar33 = ppppppplVar15 < ppppppplVar9;
    if (ppppppplVar15 == ppppppplVar9) {
      bVar33 = uVar30 < uVar24;
    }
    if (!bVar33) {
      cVar11 = '\0';
      goto LAB_1402858ab;
    }
  }
  ppppppplStack_478 = (longlong *******)&local_498;
  plVar18 = local_460;
  local_488 = (longlong *******)&local_458;
  ppppppplStack_480 = ppppppplVar17;
  if (((char)local_460[1] == '\x01') ||
     (plVar18 = (longlong *)FUN_140489617(local_460), plVar18 != (longlong *)0x0)) {
    lVar3 = *plVar18;
    *plVar18 = 0;
    if (lVar3 == 0) {
      plVar18 = (longlong *)FUN_14047eea0();
      local_488 = (longlong *******)0x0;
      ppppppplStack_4b8 = ppppppplStack_480;
      local_4b0 = ppppppplStack_478;
      local_4c0 = (longlong *******)&local_458;
      FUN_140248efd(&local_4c0,plVar18);
      LOCK();
      *plVar18 = *plVar18 + -1;
      UNLOCK();
      if (*plVar18 == 0) {
        FUN_140022a5e(plVar18);
      }
    }
    else {
      *(undefined8 *)(lVar3 + 0x18) = 0;
      *(undefined8 *)(lVar3 + 0x20) = 0;
      local_488 = (longlong *******)0x0;
      ppppppplStack_4b8 = ppppppplStack_480;
      local_4b0 = ppppppplStack_478;
      local_4c0 = (longlong *******)&local_458;
      FUN_140248efd(&local_4c0,lVar3);
      plVar19 = (longlong *)*plVar18;
      *plVar18 = lVar3;
      if (plVar19 != (longlong *)0x0) {
        LOCK();
        *plVar19 = *plVar19 + -1;
        UNLOCK();
        if (*plVar19 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_14047895d(&local_488);
  }
  goto LAB_1402854b3;
LAB_140285787:
  pppppplVar20 = pppppplVar20 + 3;
  lVar29 = lVar29 + 1;
  lVar26 = lVar26 + -0x18;
  if (lVar26 == 0) goto LAB_140285794;
  goto LAB_14028576c;
}


