// FUN_140201e21 @ 140201e21 size=6444

void FUN_140201e21(longlong param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined ***pppuVar3;
  code *pcVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined ***pppuVar11;
  longlong lVar12;
  undefined ****ppppuVar13;
  undefined ****ppppuVar14;
  undefined ***pppuVar15;
  undefined *puVar16;
  HANDLE hHeap;
  undefined **ppuVar17;
  longlong lVar18;
  undefined ****ppppuVar19;
  undefined ****ppppuVar20;
  char *pcVar21;
  ulonglong uVar22;
  undefined **ppuVar23;
  ulonglong *puVar24;
  undefined8 uVar25;
  int iVar26;
  ulonglong uVar27;
  longlong *plVar28;
  undefined8 *puVar29;
  undefined ***pppuVar30;
  ulonglong uVar31;
  int iVar32;
  bool bVar33;
  undefined1 local_b49;
  longlong local_b48;
  undefined1 local_b39;
  undefined ****local_b38;
  undefined ****local_b30;
  longlong local_b28;
  undefined ***local_b20;
  undefined8 local_b18;
  undefined8 uStack_b10;
  longlong local_b08;
  longlong local_b00;
  ulonglong *local_af8;
  longlong local_af0;
  undefined8 local_ae8;
  undefined8 uStack_ae0;
  undefined **local_ad8;
  undefined ***pppuStack_ad0;
  undefined ****local_ac8;
  undefined ***local_ac0;
  undefined8 local_ab8;
  char local_ab0;
  undefined ***local_a80;
  undefined8 local_a78;
  undefined8 uStack_a70;
  undefined8 local_a68;
  undefined **local_a18;
  undefined4 local_a10;
  undefined ***local_a08;
  undefined ***local_a00;
  undefined8 local_9f8;
  undefined4 local_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined *****local_9d8;
  undefined ***local_9c8;
  ulonglong local_9c0;
  undefined1 local_9b8;
  undefined7 uStack_9b7;
  undefined ***local_960;
  undefined4 local_958;
  undefined4 uStack_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  undefined8 local_948;
  undefined ***local_940;
  undefined4 local_938;
  undefined4 uStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined8 local_928;
  undefined ***local_8e0 [3];
  undefined **local_8c8;
  undefined ****local_8c0;
  undefined1 local_8b8 [160];
  ulonglong local_818;
  char local_7d8;
  undefined ***local_7c8;
  undefined4 local_7c0;
  undefined4 uStack_7bc;
  undefined4 uStack_7b8;
  undefined4 uStack_7b4;
  int local_7b0;
  int iStack_7ac;
  longlong local_78;
  undefined1 local_68;
  
  FUN_14037b490(0x19,0);
  lVar9 = FUN_1400ae8c4(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0x14b8) + 0x10);
  if (lVar9 == 0) {
    FUN_1404731bf();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_1400ae536();
  iVar26 = (int)lVar9;
  if (local_7d8 != '\x01') goto LAB_1402034b1;
  uVar10 = FUN_1401f889a();
  uVar27 = 0;
  if (local_818 <= uVar10) {
    uVar27 = uVar10 - local_818;
  }
  if (uVar27 < 86400000) goto LAB_1402034b1;
  if (DAT_1405c9580 != 0) {
    FUN_140484cfe();
  }
  lVar9 = DAT_1405c9528;
  uVar27 = DAT_1405c9520;
  local_af0 = param_1;
  if (DAT_1405c9530 == 2) {
    lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(char *)(lVar12 + 0x1d0) != '\0') {
      if (*(char *)(lVar12 + 0x1d0) == '\x02') goto LAB_1402036a3;
      iVar26 = 0x403f2835;
      FUN_140361bb0(lVar12 + 0x188);
      *(undefined1 *)(lVar12 + 0x1d0) = 0;
    }
    if (*(char *)(lVar12 + 0x1ce) == '\x02') {
      *(undefined1 *)(lVar12 + 0x1ce) = 1;
      lVar18 = lVar9 + 0x2e8;
      if ((uVar27 & 1) != 0) {
        lVar18 = lVar9 + 0x3e0;
      }
      uVar7 = FUN_1403f4f49(lVar18);
      if (*(int *)(lVar12 + 0x1c0) == 1) {
        local_7b0 = *(int *)(lVar12 + 0x1c4);
        iVar8 = *(int *)(lVar12 + 0x1c8);
      }
      else {
        iVar8 = iVar26;
        local_7b0 = FUN_1403f29c3();
      }
      if (iVar8 == 0 && local_7b0 == 0) {
        iVar8 = 1;
      }
      *(undefined4 *)(lVar12 + 0x1c0) = 1;
      *(undefined4 *)(lVar12 + 0x1c4) = uVar7;
      *(int *)(lVar12 + 0x1c8) = iVar26;
      FUN_1403f2850(&local_7c8,lVar12 + 0x188,uVar27,lVar9);
      param_1 = local_af0;
      iStack_7ac = iVar8;
      if (local_7c8 == (undefined ***)0xfffffffffffffffe) goto LAB_1402036a3;
      local_ad8 = (undefined **)CONCAT44(iVar8,local_7b0);
      local_ae8 = (ulonglong *)CONCAT44(uStack_7bc,local_7c0);
      uStack_ae0 = CONCAT44(uStack_7b4,uStack_7b8);
      if (local_7c8 != (undefined ***)0xffffffffffffffff) {
        local_940 = local_7c8;
        local_938 = local_7c0;
        uStack_934 = uStack_7bc;
        uStack_930 = uStack_7b8;
        uStack_92c = uStack_7b4;
        local_78 = local_af0;
        local_68 = 0;
        local_928 = local_ad8;
        FUN_14019998e(&local_a80);
        if (local_a80 == (undefined ***)0xfffffffffffffffe) {
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404f2558;
          goto LAB_140203596;
        }
        ppppuVar13 = &local_a80;
        ppppuVar19 = &local_9c8;
        for (lVar9 = 0xd; lVar9 != 0; lVar9 = lVar9 + -1) {
          *ppppuVar19 = *ppppuVar13;
          ppppuVar13 = ppppuVar13 + 1;
          ppppuVar19 = ppppuVar19 + 1;
        }
        ppppuVar13 = &local_940;
        FUN_1403f315c((ulonglong)local_928 & 0xffffffff,local_928._4_4_);
        goto LAB_140203471;
      }
    }
LAB_140203725:
    ppuVar17 = &PTR_s_src_updater_rs_1404f7fb0;
  }
  else {
    uVar25 = CONCAT44(DAT_1405c9560._4_4_,(uint)DAT_1405c9560);
    FUN_1403f1666(local_8e0,uVar25,DAT_1405c9568);
    ppppuVar13 = DAT_1405c9568;
    uVar5 = (uint)DAT_1405c9560;
    iVar26 = (int)uVar25;
    if (DAT_1405c9530 != 1) {
      local_68 = 0;
      uVar25 = CONCAT44(DAT_1405c9560._4_4_,(uint)DAT_1405c9560);
      lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      lVar9 = lVar12 + 0x188;
      local_b48 = lVar9;
      local_78 = param_1;
      if (*(char *)(lVar12 + 0x1d0) != '\0') {
        if (*(char *)(lVar12 + 0x1d0) == '\x02') goto LAB_1402036a3;
        iVar26 = 0x403f2835;
        FUN_140361bb0(lVar9);
        *(undefined1 *)(lVar12 + 0x1d0) = 0;
      }
      if (*(char *)(lVar12 + 0x1ce) == '\x02') {
        *(undefined1 *)(lVar12 + 0x1ce) = 0;
        ppppuVar19 = ppppuVar13 + 0x5d;
        if ((uVar5 & 1) != 0) {
          ppppuVar19 = ppppuVar13 + 0x7c;
        }
        uVar7 = FUN_1403f4f49(ppppuVar19);
        if (*(int *)(lVar12 + 0x1c0) == 1) {
          iVar8 = *(int *)(lVar12 + 0x1c4);
          iVar32 = *(int *)(lVar12 + 0x1c8);
        }
        else {
          iVar32 = iVar26;
          iVar8 = FUN_1403f29c3();
        }
        if (iVar32 == 0 && iVar8 == 0) {
          iVar32 = 1;
        }
        *(undefined4 *)(lVar12 + 0x1c0) = 1;
        *(undefined4 *)(lVar12 + 0x1c4) = uVar7;
        *(int *)(lVar12 + 0x1c8) = iVar26;
        FUN_1403f2850(&local_a80,lVar9,uVar25,ppppuVar13);
        local_a68 = (undefined *****)CONCAT44(iVar32,iVar8);
        if (local_a80 == (undefined ***)0xfffffffffffffffe) goto LAB_1402036a3;
        local_9d8 = local_a68;
        local_9e8 = (undefined4)local_a78;
        uStack_9e4 = local_a78._4_4_;
        uStack_9e0 = (undefined4)uStack_a70;
        uStack_9dc = uStack_a70._4_4_;
        if (local_a80 != (undefined ***)0xffffffffffffffff) {
          local_960 = local_a80;
          local_958 = (undefined4)local_a78;
          uStack_954 = local_a78._4_4_;
          uStack_950 = (undefined4)uStack_a70;
          uStack_94c = uStack_a70._4_4_;
          local_948 = local_a68;
          if ((uint)DAT_1405c9560 == 1) {
            FUN_14046bfb0("not a CurrentThread handle~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.54.1\\src\\runtime\\scheduler\\mod.rs"
                          ,0x35,&DAT_140569f90);
LAB_1402035d2:
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          lVar9 = local_b48;
LAB_140202360:
          ppppuVar19 = DAT_1405c9568;
          pppuVar15 = DAT_1405c9558;
          LOCK();
          DAT_1405c9558 = (undefined ***)0x0;
          UNLOCK();
          if (pppuVar15 == (undefined ***)0x0) {
            uStack_ae0 = DAT_1405c9538 >> 2;
            local_ac8 = (undefined ****)0x0;
            local_ad8 = (undefined **)0x0;
            pppuStack_ad0 = (undefined ***)0x0;
            local_ae8 = &DAT_1405c9538;
            local_ab8 = 0;
            local_ab0 = '\0';
            pppuVar15 = &local_ad8;
            pppuVar11 = (undefined ***)FUN_1403f6b3b();
            if (pppuVar11 != (undefined ***)0x0) {
              local_a08 = pppuVar11;
              local_a00 = pppuVar15;
              local_b38 = &local_a08;
              local_b28 = 0;
              local_b30 = local_b38;
              do {
                if (*(char *)(lVar9 + 0x48) == '\0') {
LAB_1402023fe:
                  cVar6 = *(char *)(lVar9 + 0x44);
                  local_b39 = *(undefined1 *)(lVar9 + 0x45);
                  *(undefined2 *)(lVar9 + 0x44) = 0x8001;
                }
                else {
                  cVar6 = '\x02';
                  if (*(char *)(lVar9 + 0x48) != '\x02') {
                    FUN_140361bb0(lVar9,&LAB_1403f2835);
                    *(undefined1 *)(lVar9 + 0x48) = 0;
                    goto LAB_1402023fe;
                  }
                }
                puVar24 = local_ae8;
                pppuVar15 = (undefined ***)(local_ae8 + 1);
LAB_140202421:
                if (local_ab0 == '\0') {
                  uVar27 = *puVar24 >> 2;
                  if (uVar27 == uStack_ae0) {
                    uVar10 = *puVar24 & 0xfffffffffffffffc;
                    LOCK();
                    bVar33 = uVar10 + 2 == *puVar24;
                    if (bVar33) {
                      *puVar24 = uVar10;
                    }
                    UNLOCK();
                    if (!bVar33) {
                      pppuVar11 = *local_b38;
                      ppppuVar13 = (undefined ****)(*(code *)*pppuVar11)(local_b38[1]);
                      FUN_140193de0(&local_a80,pppuVar15);
                      uVar22 = (ulonglong)uStack_a70 & 0xff;
                      uVar10 = *puVar24;
                      if (uVar10 >> 2 == uVar27) {
                        pppuVar30 = local_a80;
                        switch((uint)uVar10 & 3) {
                        case 0:
switchD_140202571_caseD_0:
                          uVar10 = uVar10 & 0xfffffffffffffffc;
                          LOCK();
                          uVar27 = *puVar24;
                          bVar33 = uVar10 == uVar27;
                          if (bVar33) {
                            *puVar24 = uVar10 + 1;
                          }
                          else {
                            uVar10 = uVar27;
                          }
                          UNLOCK();
                          if (!bVar33) {
                            local_a80 = (undefined ***)(ulonglong)((uint)uVar10 & 3);
                            pppuVar30 = (undefined ***)0x2;
                            switch((uint)uVar10 & 3) {
                            case 2:
                              goto switchD_140202571_caseD_2;
                            default:
                              puVar16 = &DAT_14056a788;
                              goto LAB_14020330d;
                            }
                          }
                          break;
                        case 2:
                          goto switchD_140202571_caseD_2;
                        case 3:
                          FUN_14046c120("internal error: entered unreachable code",0x28,
                                        &PTR_s____cargo_registry_src_index_crat_14056a7c0);
                    /* WARNING: Does not return */
                          pcVar4 = (code *)invalidInstructionException();
                          (*pcVar4)();
                        }
                        if (ppppuVar13 == (undefined ****)0x0) {
                          ppppuVar19 = (undefined ****)0x0;
                        }
                        else {
                          ppppuVar19 = local_ac8;
                          pppuVar15 = local_ac0;
                          local_ac8 = ppppuVar13;
                          local_ac0 = pppuVar11;
                        }
                        pppuVar11 = local_a78[1];
                        local_a80 = &local_ad8;
                        if (&local_ad8 == pppuVar11) {
                          FUN_1404891ca(local_a78 + 1,&local_a80);
                    /* WARNING: Does not return */
                          pcVar4 = (code *)invalidInstructionException();
                          (*pcVar4)();
                        }
                        local_ad8 = (undefined **)0x0;
                        if (pppuVar11 != (undefined ***)0x0) {
                          *pppuVar11 = (undefined **)&local_ad8;
                        }
                        local_a78[1] = &local_ad8;
                        if (local_a78[2] == (undefined ***)0x0) {
                          local_a78[2] = &local_ad8;
                        }
                        local_ab0 = '\x01';
                        ppppuVar20 = local_a78;
                        lVar9 = local_b48;
                        pppuStack_ad0 = pppuVar11;
                        goto LAB_14020268b;
                      }
LAB_1402025f1:
                      local_ab0 = '\x02';
                      FUN_1400246e3(local_a78,uVar22);
                      if (ppppuVar13 != (undefined ****)0x0) {
                        (*(code *)ppppuVar13[3])(pppuVar11);
                      }
                      goto LAB_140202421;
                    }
                  }
                  local_ab0 = '\x02';
                  goto LAB_140202421;
                }
                if (local_ab0 != '\x01') {
                  pppuVar15 = (undefined ***)0xfffffffffffffffe;
                  lVar9 = local_b48;
                  goto LAB_140202785;
                }
                lVar9 = FUN_1403f960f(&local_ab8,2);
                ppppuVar19 = local_ac8;
                if (lVar9 != 2) {
                  local_ac8 = (undefined ****)0x0;
                  if (ppppuVar19 != (undefined ****)0x0) {
                    (*(code *)ppppuVar19[3])(local_ac0);
                  }
                  local_ab8 = 0;
                  lVar9 = local_b48;
LAB_140202776:
                  local_ab0 = '\x02';
                  pppuVar15 = (undefined ***)0xfffffffffffffffe;
                  goto LAB_140202785;
                }
                FUN_140193de0(&local_a80,pppuVar15);
                ppppuVar20 = local_a78;
                ppppuVar13 = (undefined ****)
                             CONCAT71((int7)((ulonglong)ppppuVar13 >> 8),(undefined1)uStack_a70);
                lVar12 = FUN_1403f960f(&local_ab8,0);
                pppuVar11 = local_ac0;
                ppppuVar19 = local_ac8;
                lVar9 = local_b48;
                if (lVar12 != 2) {
                  local_ac8 = (undefined ****)0x0;
                  local_ab8 = 0;
                  FUN_1400246e3(ppppuVar20,(ulonglong)ppppuVar13 & 0xffffffff);
                  lVar9 = local_b48;
                  if (ppppuVar19 != (undefined ****)0x0) {
                    (*(code *)ppppuVar19[3])(pppuVar11);
                  }
                  goto LAB_140202776;
                }
                if (*puVar24 >> 2 != uStack_ae0) {
                  local_ac8 = (undefined ****)0x0;
                  FUN_1403f9444(ppppuVar20 + 1,&local_ad8);
                  local_ab0 = '\x02';
                  FUN_1400246e3(ppppuVar20,(ulonglong)ppppuVar13 & 0xffffffff);
                  if (ppppuVar19 != (undefined ****)0x0) {
                    (*(code *)ppppuVar19[3])(pppuVar11);
                  }
                  goto LAB_140202421;
                }
                if (local_ac8 == (undefined ****)0x0) {
                  pppuVar15 = local_b38[1];
                  pppuVar11 = (undefined ***)0x0;
LAB_140202806:
                  ppppuVar14 = (undefined ****)(*(code *)**local_b38)(pppuVar15);
                  uVar22 = (ulonglong)ppppuVar13 & 0xffffffff;
                  ppppuVar19 = local_ac8;
                  pppuVar15 = local_ac0;
                  local_ac8 = ppppuVar14;
                  local_ac0 = pppuVar11;
LAB_14020268b:
                  FUN_1400246e3(ppppuVar20,uVar22);
                  if (ppppuVar19 != (undefined ****)0x0) {
                    (*(code *)ppppuVar19[3])(pppuVar15);
                  }
                }
                else {
                  pppuVar15 = local_b38[1];
                  pppuVar11 = (undefined ***)
                              ((ulonglong)local_ac8 ^ (ulonglong)*local_b38 |
                              (ulonglong)local_ac0 ^ (ulonglong)pppuVar15);
                  if (pppuVar11 != (undefined ***)0x0) goto LAB_140202806;
                  FUN_1400246e3(ppppuVar20,(ulonglong)ppppuVar13 & 0xffffffff);
                }
                FUN_14017f3b6(&local_a80,&local_7c8);
                if (local_a80 == (undefined ***)0xfffffffffffffffe) {
                  pppuVar15 = (undefined ***)0xfffffffffffffffd;
                }
                else {
                  puVar24 = &local_a78;
                  ppppuVar13 = &local_9c8;
                  for (lVar12 = 0xc; pppuVar15 = local_a80, lVar12 != 0; lVar12 = lVar12 + -1) {
                    *ppppuVar13 = (undefined ***)*puVar24;
                    puVar24 = puVar24 + 1;
                    ppppuVar13 = ppppuVar13 + 1;
                  }
                }
LAB_140202785:
                if (cVar6 != '\x02') {
                  if (*(char *)(lVar9 + 0x48) != '\0') {
                    if (*(char *)(lVar9 + 0x48) == '\x02') goto LAB_1402027a9;
                    FUN_140361bb0(lVar9,&LAB_1403f2835);
                    *(undefined1 *)(lVar9 + 0x48) = 0;
                  }
                  *(char *)(lVar9 + 0x44) = cVar6;
                  *(undefined1 *)(lVar9 + 0x45) = local_b39;
                }
LAB_1402027a9:
                if (pppuVar15 != (undefined ***)0xfffffffffffffffd) goto LAB_140202878;
                FUN_1403f6b92();
              } while( true );
            }
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404f2640;
            pcVar21 = "Failed to `Enter::block_on`";
            uVar25 = 0x1b;
            goto LAB_1402035b3;
          }
          LOCK();
          pppuVar11 = *DAT_1405c9568;
          *DAT_1405c9568 = (undefined ***)((longlong)*DAT_1405c9568 + 1);
          ppppuVar13 = DAT_1405c9568;
          UNLOCK();
          if (*ppppuVar19 == (undefined ***)0x0 ||
              SCARRY8((longlong)pppuVar11,1) != (longlong)*ppppuVar19 < 0) goto LAB_1402035d2;
          local_b38 = (undefined ****)0x0;
          local_b30 = ppppuVar19;
          local_b28 = 0;
          local_b20 = pppuVar15;
          local_b18 = 0;
          uStack_b10 = 0;
          local_b08 = 8;
          local_b00 = 0;
          local_af8 = &DAT_1405c9538;
          uVar27 = *(ulonglong *)
                    (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x120);
          if (uVar27 < 3) {
            plVar28 = (longlong *)FUN_14047eff0(uVar27);
          }
          else {
            LOCK();
            plVar28 = (longlong *)(uVar27 - 0x10);
            lVar12 = *plVar28;
            *plVar28 = *plVar28 + 1;
            UNLOCK();
            if (*plVar28 == 0 || SCARRY8(lVar12,1) != *plVar28 < 0) goto LAB_1402035d2;
            plVar28 = (longlong *)(uVar27 - 0x10);
          }
          FUN_1403f30d4(ppppuVar13 + 0x10,plVar28[2]);
          LOCK();
          *plVar28 = *plVar28 + -1;
          UNLOCK();
          if (*plVar28 == 0) {
            FUN_140362120(plVar28);
          }
          pppuVar15 = local_b20;
          lVar12 = local_b48;
          if ((int)local_b38 != 1) {
            if (local_b28 != 0) {
              ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404e5f80;
LAB_14020353a:
              FUN_14046c200(ppuVar17);
                    /* WARNING: Does not return */
              pcVar4 = (code *)invalidInstructionException();
              (*pcVar4)();
            }
            local_b20 = (undefined ***)0x0;
            if (pppuVar15 != (undefined ***)0x0) {
              local_b28 = 0;
              if (*(char *)(lVar9 + 0x48) != '\0') {
                if (*(char *)(lVar9 + 0x48) == '\x02') {
                  FUN_140199af6(pppuVar15);
                  goto LAB_1402036a3;
                }
                FUN_140361bb0(local_b48,&LAB_1403f2835);
                *(undefined1 *)(lVar12 + 0x48) = 0;
                lVar9 = lVar12;
              }
              uVar25 = *(undefined8 *)(lVar9 + 0x28);
              *(undefined ******)(lVar9 + 0x28) = &local_b38;
              *(undefined1 *)(local_b30 + 0x3a) = 1;
              local_8c0 = local_b30 + 0x10;
              pppuVar11 = &local_8c8;
              local_8c8 = &PTR_LAB_1405686e0;
              local_9f8 = 0;
              local_a08 = pppuVar11;
              local_a00 = pppuVar11;
LAB_140202a2f:
              iVar26 = (int)pppuVar11;
              ppuVar17 = (undefined **)FUN_1403646e0();
              pppuVar15[0x14] = ppuVar17;
              *(int *)(pppuVar15 + 0x15) = iVar26;
              LOCK();
              cVar6 = *(char *)(local_b30 + 0x3a);
              *(char *)(local_b30 + 0x3a) = '\0';
              UNLOCK();
              pppuVar11 = pppuVar15;
              if (cVar6 == '\0') goto LAB_140202b3d;
              if (local_b28 != 0) {
LAB_14020352a:
                ppuVar17 = &PTR_s____cargo_registry_src_index_crat_140568420;
                goto LAB_14020353a;
              }
              local_b28 = -1;
              if (local_b20 == (undefined ***)0x0) {
                local_b28 = 0;
              }
              else {
                FUN_140199af6();
                local_b28 = local_b28 + 1;
              }
              lVar12 = local_b48;
              local_b20 = pppuVar15;
              if (*(char *)(lVar9 + 0x48) == '\0') {
LAB_140202a9d:
                uVar1 = *(undefined1 *)(lVar9 + 0x44);
                uVar2 = *(undefined1 *)(lVar9 + 0x45);
                *(undefined2 *)(lVar9 + 0x44) = 0x8001;
                FUN_14017f3b6(&local_a80,&local_7c8,&local_a08);
                lVar12 = local_b48;
                if (*(char *)(lVar9 + 0x48) != '\0') {
                  if (*(char *)(lVar9 + 0x48) == '\x02') goto LAB_140202ad9;
                  FUN_140361bb0(local_b48);
                  *(undefined1 *)(lVar12 + 0x48) = 0;
                  lVar9 = lVar12;
                }
                *(undefined1 *)(lVar9 + 0x44) = uVar1;
                *(undefined1 *)(lVar9 + 0x45) = uVar2;
              }
              else {
                if (*(char *)(lVar9 + 0x48) == '\x01') {
                  FUN_140361bb0(local_b48,&LAB_1403f2835);
                  *(undefined1 *)(lVar12 + 0x48) = 0;
                  lVar9 = lVar12;
                  goto LAB_140202a9d;
                }
                FUN_14017f3b6(&local_a80,&local_7c8,&local_a08);
              }
LAB_140202ad9:
              pppuVar15 = local_a80;
              pppuVar11 = local_b20;
              if (local_b28 != 0) {
LAB_140203533:
                ppuVar17 = &PTR_s____cargo_registry_src_index_crat_140568438;
                goto LAB_14020353a;
              }
              local_b20 = (undefined ***)0x0;
              if (pppuVar11 == (undefined ***)0x0) goto LAB_140203541;
              local_b28 = 0;
              puVar29 = &local_a78;
              ppppuVar13 = &local_940;
              for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
                *ppppuVar13 = (undefined ***)*puVar29;
                puVar29 = puVar29 + 1;
                ppppuVar13 = ppppuVar13 + 1;
              }
              if (local_a80 == (undefined ***)0xfffffffffffffffe) {
                lVar9 = local_b48;
                goto LAB_140202b3d;
              }
              ppppuVar13 = &local_940;
              puVar29 = &local_ae8;
              for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
                *puVar29 = *ppppuVar13;
                ppppuVar13 = ppppuVar13 + 1;
                puVar29 = puVar29 + 1;
              }
              *(undefined8 *)(local_b48 + 0x28) = uVar25;
              if (pppuVar15 == (undefined ***)0xfffffffffffffffd) goto LAB_1402036a3;
              puVar29 = &local_ae8;
              ppppuVar13 = &local_a80;
              for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
                *ppppuVar13 = (undefined ***)*puVar29;
                puVar29 = puVar29 + 1;
                ppppuVar13 = ppppuVar13 + 1;
              }
LAB_1402031c3:
              local_b28 = -1;
              if (local_b20 != (undefined ***)0x0) {
                FUN_140199af6();
                local_b28 = local_b28 + 1;
                if ((char)local_b38 == '\0') {
                  if (local_b28 != 0) {
                    ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056ad60;
                    local_b20 = pppuVar11;
                    goto LAB_14020353a;
                  }
                  goto LAB_140203222;
                }
LAB_140203667:
                ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056ad48;
                local_b20 = pppuVar11;
                goto LAB_140203675;
              }
              local_b28 = 0;
              if ((int)local_b38 == 1) goto LAB_140203667;
LAB_140203222:
              puVar24 = local_af8;
              local_b20 = (undefined ***)0x0;
              LOCK();
              uVar27 = local_af8[4];
              local_af8[4] = (ulonglong)pppuVar11;
              UNLOCK();
              if (uVar27 != 0) {
                FUN_1403f31f5(uVar27);
              }
              param_1 = local_af0;
              uVar27 = *puVar24;
              do {
                if ((uVar27 & 1) != 0) {
                  FUN_140193de0(&local_9c8,puVar24 + 1);
                  uVar27 = local_9c0;
                  uVar10 = CONCAT71((int7)((ulonglong)&local_9c8 >> 8),local_9b8);
                  lVar9 = FUN_1403f71c2(local_9c0 + 8,puVar24,*puVar24,0);
                  if (lVar9 == 0) {
                    FUN_1400246e3(uVar27,uVar10 & 0xffffffff);
                  }
                  else {
                    FUN_1400246e3(uVar27,uVar10 & 0xffffffff);
                    (**(code **)(lVar9 + 8))(puVar24);
                  }
                  break;
                }
                LOCK();
                uVar10 = *puVar24;
                bVar33 = uVar27 == uVar10;
                if (bVar33) {
                  *puVar24 = uVar27 & 0xfffffffffffffffc | 2;
                }
                else {
                  uVar27 = uVar10;
                }
                UNLOCK();
              } while (!bVar33);
              if ((char)local_b38 == '\0') {
                LOCK();
                *local_b30 = (undefined ***)((longlong)*local_b30 - 1);
                UNLOCK();
                if (*local_b30 == (undefined ***)0x0) {
                  FUN_1403f1a4e(local_b30);
                }
                if (local_b20 != (undefined ***)0x0) {
                  FUN_140199af6();
                }
              }
              else {
                LOCK();
                *local_b30 = (undefined ***)((longlong)*local_b30 - 1);
                UNLOCK();
                if (*local_b30 == (undefined ***)0x0) {
                  FUN_1403f2c60(local_b30);
                }
                pppuVar11 = local_b20;
                if (local_b20 != (undefined ***)0x0) {
                  if (*local_b20 != (undefined **)0x0) {
                    FUN_1403f32ca();
                  }
                  FUN_1403f2471(pppuVar11 + 3);
                  ppuVar17 = pppuVar11[3];
                  LOCK();
                  *ppuVar17 = *ppuVar17 + -1;
                  UNLOCK();
                  if (*ppuVar17 == (undefined *)0x0) {
                    FUN_1403f24c8(pppuVar11[3]);
                  }
                  ppuVar17 = pppuVar11[1];
                  if (ppuVar17 != (undefined **)0x0) {
                    LOCK();
                    *ppuVar17 = *ppuVar17 + -1;
                    UNLOCK();
                    if (*ppuVar17 == (undefined *)0x0) {
                      FUN_1403f2518(pppuVar11[1]);
                    }
                  }
                  hHeap = GetProcessHeap();
                  HeapFree(hHeap,0,pppuVar11);
                }
              }
              if (local_b00 != 0) {
                puVar29 = (undefined8 *)(local_b08 + 8);
                lVar9 = local_b00;
                do {
                  (**(code **)(puVar29[-1] + 0x18))(*puVar29);
                  puVar29 = puVar29 + 2;
                  lVar9 = lVar9 + -1;
                } while (lVar9 != 0);
              }
              FUN_1400011d8(uStack_b10,local_b08,8,0x10);
              if (pppuVar15 == (undefined ***)0xfffffffffffffffe) {
                pcVar21 = 
                "a spawned task panicked and the runtime is configured to shut down on unhandled panic"
                ;
                ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404f2608;
                uVar25 = 0xab;
                goto LAB_14020368f;
              }
              local_9c8 = pppuVar15;
              ppppuVar13 = &local_a80;
              puVar24 = &local_9c0;
              for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
                *puVar24 = (ulonglong)*ppppuVar13;
                ppppuVar13 = ppppuVar13 + 1;
                puVar24 = puVar24 + 1;
              }
              goto LAB_140203441;
            }
            ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404e5f98;
            goto LAB_14020354f;
          }
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404e5f68;
LAB_140203675:
          pcVar21 = "expected `CurrentThread::Context`";
          uVar25 = 0x43;
          goto LAB_14020368f;
        }
      }
      goto LAB_140203725;
    }
    uVar25 = CONCAT44(DAT_1405c9560._4_4_,(uint)DAT_1405c9560);
    lVar9 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(char *)(lVar9 + 0x1d0) != '\0') {
      if (*(char *)(lVar9 + 0x1d0) != '\x01') goto LAB_1402036a3;
      iVar26 = 0x403f2835;
      FUN_140361bb0(lVar9 + 0x188);
      *(undefined1 *)(lVar9 + 0x1d0) = 0;
    }
    if (*(char *)(lVar9 + 0x1ce) == '\x02') {
      *(undefined1 *)(lVar9 + 0x1ce) = 1;
      ppppuVar19 = ppppuVar13 + 0x5d;
      if ((uVar5 & 1) != 0) {
        ppppuVar19 = ppppuVar13 + 0x7c;
      }
      uVar7 = FUN_1403f4f49(ppppuVar19);
      if (*(int *)(lVar9 + 0x1c0) == 1) {
        local_7b0 = *(int *)(lVar9 + 0x1c4);
        iVar8 = *(int *)(lVar9 + 0x1c8);
      }
      else {
        iVar8 = iVar26;
        local_7b0 = FUN_1403f29c3();
      }
      if (iVar8 == 0 && local_7b0 == 0) {
        iVar8 = 1;
      }
      *(undefined4 *)(lVar9 + 0x1c0) = 1;
      *(undefined4 *)(lVar9 + 0x1c4) = uVar7;
      *(int *)(lVar9 + 0x1c8) = iVar26;
      FUN_1403f2850(&local_7c8,lVar9 + 0x188,uVar25,ppppuVar13);
      param_1 = local_af0;
      iStack_7ac = iVar8;
      if (local_7c8 == (undefined ***)0xfffffffffffffffe) {
LAB_1402036a3:
        FUN_14047ea40(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405769e8);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      local_ad8 = (undefined **)CONCAT44(iVar8,local_7b0);
      local_ae8 = (ulonglong *)CONCAT44(uStack_7bc,local_7c0);
      uStack_ae0 = CONCAT44(uStack_7b4,uStack_7b8);
      if (local_7c8 != (undefined ***)0xffffffffffffffff) {
        local_940 = local_7c8;
        local_938 = local_7c0;
        uStack_934 = uStack_7bc;
        uStack_930 = uStack_7b8;
        uStack_92c = uStack_7b4;
        local_78 = local_af0;
        local_68 = 0;
        local_928 = local_ad8;
        FUN_14019998e(&local_a80);
        if (local_a80 == (undefined ***)0xfffffffffffffffe) {
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404f25f0;
LAB_140203596:
          pcVar21 = "failed to park thread";
          uVar25 = 0x15;
LAB_1402035b3:
          FUN_14046c2c0(pcVar21,uVar25,&local_b49,&DAT_140569100,ppuVar17);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        ppppuVar13 = &local_a80;
        ppppuVar19 = &local_9c8;
        for (lVar9 = 0xd; lVar9 != 0; lVar9 = lVar9 + -1) {
          *ppppuVar19 = *ppppuVar13;
          ppppuVar13 = ppppuVar13 + 1;
          ppppuVar19 = ppppuVar19 + 1;
        }
        FUN_1403f315c((ulonglong)local_928 & 0xffffffff,local_928._4_4_);
        FUN_1400a7fce(&local_940);
        goto LAB_140203469;
      }
    }
    ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404e40d8;
  }
  pcVar21 = 
  "Cannot start a runtime from within a runtime. This happens because a function (like `block_on`) attempted to block the current thread while the thread is being used to drive asynchronous tasks. If you are in an async function, use `.await` on the future instead of blocking on it."
  ;
  uVar25 = 0x231;
LAB_14020368f:
  FUN_14046bfb0(pcVar21,uVar25,ppuVar17);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
switchD_140202571_caseD_2:
  local_a80 = pppuVar30;
  uVar31 = uVar10 & 0xfffffffffffffffc;
  uVar10 = uVar31 + 2;
  LOCK();
  uVar27 = *puVar24;
  bVar33 = uVar10 == uVar27;
  if (bVar33) {
    *puVar24 = uVar31;
  }
  else {
    uVar10 = uVar27;
  }
  UNLOCK();
  if (!bVar33) {
    local_a80 = (undefined ***)(uVar10 & 3);
    switch((uint)uVar10 & 3) {
    case 0:
      goto switchD_140202571_caseD_0;
    default:
      puVar16 = &DAT_140568208;
LAB_14020330d:
      FUN_14046bfdf(0,&local_a80,puVar16,0);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
  }
  goto LAB_1402025f1;
LAB_140202b3d:
  iVar26 = *(int *)(local_b30 + 0x29);
  if (iVar26 == 0) {
LAB_140202d5a:
    FUN_1403f4f09(pppuVar11 + 0x11);
    pppuVar15 = (undefined ***)FUN_1403f9318(&local_b30,pppuVar11,local_b30 + 0x10);
  }
  else {
    while( true ) {
      ppppuVar13 = local_b30;
      if (*(char *)(pppuVar11 + 0x17) != '\0') {
        *(undefined8 *)(lVar9 + 0x28) = uVar25;
        puVar29 = &local_ae8;
        ppppuVar13 = &local_a80;
        for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
          *ppppuVar13 = (undefined ***)*puVar29;
          puVar29 = puVar29 + 1;
          ppppuVar13 = ppppuVar13 + 1;
        }
        pppuVar15 = (undefined ***)0xfffffffffffffffe;
        if (local_b28 != 0) {
          ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404e5fb0;
          goto LAB_14020353a;
        }
        goto LAB_1402031c3;
      }
      iVar8 = *(int *)(pppuVar11 + 0x16);
      *(uint *)(pppuVar11 + 0x16) = iVar8 + 1U;
      if (*(uint *)((longlong)pppuVar11 + 0xb4) == 0) {
        FUN_14046c3e0(&PTR_s____cargo_registry_src_index_crat_140569e40);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      if ((iVar8 + 1U) % *(uint *)((longlong)pppuVar11 + 0xb4) == 0) break;
      if (pppuVar11[0x10] == (undefined **)0x0) {
        local_b30[0x13] = (undefined ***)0x0;
        puVar16 = (undefined *)FUN_1403f6ab8(local_b30 + 0x35);
        goto LAB_140202c5c;
      }
      ppuVar17 = pppuVar11[0xf];
      ppuVar23 = (undefined **)0x0;
      if (pppuVar11[0xd] <= (undefined **)((longlong)ppuVar17 + 1U)) {
        ppuVar23 = pppuVar11[0xd];
      }
      pppuVar11[0xf] = (undefined **)((longlong)ppuVar17 + (1 - (longlong)ppuVar23));
      pppuVar15 = (undefined ***)((longlong)pppuVar11[0x10] - 1);
      pppuVar11[0x10] = (undefined **)pppuVar15;
      puVar16 = pppuVar11[0xe][(longlong)ppuVar17];
      local_b30[0x13] = pppuVar15;
LAB_140202c65:
      if (local_b28 != 0) goto LAB_14020352a;
      local_b28 = -1;
      if (local_b20 == (undefined ***)0x0) {
        local_b28 = 0;
      }
      else {
        FUN_1403f31f5();
        local_b28 = local_b28 + 1;
      }
      local_b20 = pppuVar11;
      if (*(char *)(lVar9 + 0x48) == '\0') {
LAB_140202ca8:
        cVar6 = *(char *)(lVar9 + 0x44);
        pppuVar11 = (undefined ***)(ulonglong)*(byte *)(lVar9 + 0x45);
        *(undefined2 *)(lVar9 + 0x44) = 0x8001;
      }
      else {
        cVar6 = '\x02';
        if (*(char *)(lVar9 + 0x48) != '\x02') {
          FUN_140361bb0(lVar9);
          *(undefined1 *)(lVar9 + 0x48) = 0;
          goto LAB_140202ca8;
        }
      }
      (*(code *)**(undefined8 **)(puVar16 + 0x10))(puVar16);
      lVar12 = local_b48;
      if (cVar6 != '\x02') {
        if (*(char *)(lVar9 + 0x48) != '\0') {
          if (*(char *)(lVar9 + 0x48) == '\x02') goto LAB_140202cd7;
          FUN_140361bb0(local_b48);
          *(undefined1 *)(lVar12 + 0x48) = 0;
          lVar9 = lVar12;
        }
        *(char *)(lVar9 + 0x44) = cVar6;
        *(char *)(lVar9 + 0x45) = (char)pppuVar11;
      }
LAB_140202cd7:
      pppuVar11 = local_b20;
      if (local_b28 != 0) goto LAB_140203533;
      local_b20 = (undefined ***)0x0;
      if (pppuVar11 == (undefined ***)0x0) goto LAB_140203541;
      local_b28 = 0;
      iVar26 = iVar26 + -1;
      if (iVar26 == 0) goto LAB_140202d5a;
    }
    puVar16 = (undefined *)FUN_1403f6ab8(local_b30 + 0x35);
    if (puVar16 != (undefined *)0x0) goto LAB_140202c65;
    if (pppuVar11[0x10] == (undefined **)0x0) {
      pppuVar15 = (undefined ***)0x0;
      puVar16 = (undefined *)0x0;
    }
    else {
      ppuVar17 = pppuVar11[0xf];
      ppuVar23 = (undefined **)0x0;
      if (pppuVar11[0xd] <= (undefined **)((longlong)ppuVar17 + 1U)) {
        ppuVar23 = pppuVar11[0xd];
      }
      pppuVar11[0xf] = (undefined **)((longlong)ppuVar17 + (1 - (longlong)ppuVar23));
      pppuVar15 = (undefined ***)((longlong)pppuVar11[0x10] - 1);
      pppuVar11[0x10] = (undefined **)pppuVar15;
      puVar16 = pppuVar11[0xe][(longlong)ppuVar17];
    }
    ppppuVar13[0x13] = pppuVar15;
LAB_140202c5c:
    if (puVar16 != (undefined *)0x0) goto LAB_140202c65;
    FUN_1403f4f09(pppuVar11 + 0x11);
    cVar6 = FUN_1403f9401(&local_b30,pppuVar11[0x10]);
    ppppuVar19 = local_b30;
    ppppuVar13 = local_b30 + 0x10;
    if (cVar6 != '\0') {
      pppuVar15 = (undefined ***)FUN_1403f9318(&local_b30,pppuVar11,ppppuVar13);
      lVar9 = local_b48;
      goto LAB_140202a2f;
    }
    pppuVar15 = (undefined ***)*pppuVar11;
    *pppuVar11 = (undefined **)0xffffffffffffffff;
    if (pppuVar15 == (undefined ***)0xffffffffffffffff) {
      pcVar21 = "driver missing";
      ppuVar17 = &PTR_s____cargo_registry_src_index_crat_14056a080;
      uVar25 = 0xe;
      goto LAB_140203554;
    }
    puVar24 = &local_9c0;
    pppuVar30 = pppuVar11;
    for (lVar9 = 0xc; pppuVar30 = pppuVar30 + 1, lVar9 != 0; lVar9 = lVar9 + -1) {
      *puVar24 = (ulonglong)*pppuVar30;
      puVar24 = puVar24 + 1;
    }
    pppuVar30 = local_b30[0x21];
    local_9c8 = pppuVar15;
    if (pppuVar30 != (undefined ***)0x0) {
      if (local_b28 != 0) goto LAB_14020352a;
      pppuVar15 = local_b30[0x22];
      local_b28 = -1;
      if (local_b20 == (undefined ***)0x0) {
        local_b28 = 0;
      }
      else {
        FUN_1403f31f5();
        local_b28 = local_b28 + 1;
      }
      local_b20 = pppuVar11;
      (*(code *)pppuVar15[5])
                ((longlong)pppuVar30 + ((longlong)pppuVar15[2] - 1U & 0xfffffffffffffff0) + 0x10);
      pppuVar11 = local_b20;
      if (local_b28 != 0) goto LAB_140203533;
      local_b20 = (undefined ***)0x0;
      if (pppuVar11 != (undefined ***)0x0) {
        local_b28 = 0;
        goto LAB_140202e98;
      }
      goto LAB_140203541;
    }
LAB_140202e98:
    cVar6 = FUN_1403f9401(&local_b30,pppuVar11[0x10]);
    uStack_a70 = ppppuVar13;
    local_a68 = &local_b30;
    if (cVar6 == '\0') {
      ppuVar17 = pppuVar11[0x12];
      pppuVar11[0x12] = (undefined **)((longlong)ppuVar17 + 1U);
      ppuVar23 = pppuVar11[0x13];
      pppuVar11[0x13] = (undefined **)((longlong)ppuVar23 + 1U);
      ppppuVar19[0x12] = (undefined ***)pppuVar11[0x11];
      ppppuVar19[0x14] = (undefined ***)((longlong)ppuVar17 + 1U);
      ppppuVar19[0x15] = (undefined ***)((longlong)ppuVar23 + 1U);
      local_a10 = 0xffffffff;
      local_a80 = &local_a18;
      local_a78 = &local_9c8;
      pppuVar15 = (undefined ***)FUN_1403f702a(&local_b30,pppuVar11,&local_a80);
      ppuVar17 = pppuVar15[0x13];
      pppuVar15[0x13] = (undefined **)((longlong)ppuVar17 + 1U);
      ppppuVar19[0x12] = (undefined ***)pppuVar15[0x11];
      ppppuVar19[0x14] = (undefined ***)pppuVar15[0x12];
      ppppuVar19[0x15] = (undefined ***)((longlong)ppuVar17 + 1U);
    }
    else {
      ppppuVar19[0x12] = (undefined ***)pppuVar11[0x11];
      ppppuVar19[0x14] = (undefined ***)pppuVar11[0x12];
      ppppuVar19[0x15] = (undefined ***)pppuVar11[0x13];
      local_a18 = (undefined **)0x0;
      local_a10 = 0;
      local_a80 = &local_a18;
      local_a78 = &local_9c8;
      pppuVar15 = (undefined ***)FUN_1403f702a(&local_b30,pppuVar11,&local_a80);
    }
    pppuVar30 = ppppuVar19[0x23];
    if (pppuVar30 == (undefined ***)0x0) {
      lVar9 = local_b48;
    }
    else {
      if (local_b28 != 0) goto LAB_14020352a;
      pppuVar3 = ppppuVar19[0x24];
      local_b28 = -1;
      if (local_b20 == (undefined ***)0x0) {
        local_b28 = 0;
      }
      else {
        FUN_1403f31f5();
        local_b28 = local_b28 + 1;
      }
      lVar9 = local_b48;
      local_b20 = pppuVar15;
      (*(code *)pppuVar3[5])
                ((longlong)pppuVar30 + ((longlong)pppuVar3[2] - 1U & 0xfffffffffffffff0) + 0x10);
      pppuVar15 = local_b20;
      if (local_b28 != 0) goto LAB_140203533;
      local_b20 = (undefined ***)0x0;
      if (pppuVar15 == (undefined ***)0x0) goto LAB_140203541;
      local_b28 = 0;
    }
    ppppuVar13 = &local_9c8;
    ppppuVar19 = &local_a80;
    for (lVar12 = 0xd; lVar12 != 0; lVar12 = lVar12 + -1) {
      *ppppuVar19 = *ppppuVar13;
      ppppuVar13 = ppppuVar13 + 1;
      ppppuVar19 = ppppuVar19 + 1;
    }
    if (*(int *)pppuVar15 != -1) {
      FUN_1403f259e(pppuVar15);
    }
    ppppuVar13 = &local_a80;
    pppuVar30 = pppuVar15;
    for (lVar12 = 0xd; lVar12 != 0; lVar12 = lVar12 + -1) {
      *pppuVar30 = (undefined **)*ppppuVar13;
      ppppuVar13 = ppppuVar13 + 1;
      pppuVar30 = pppuVar30 + 1;
    }
  }
  goto LAB_140202a2f;
LAB_140203541:
  ppuVar17 = &PTR_s____cargo_registry_src_index_crat_140568460;
LAB_14020354f:
  local_b20 = (undefined ***)0x0;
  local_b28 = -1;
  pcVar21 = "core missing";
  uVar25 = 0xc;
LAB_140203554:
  FUN_14046c280(pcVar21,uVar25,ppuVar17);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
LAB_140202878:
  ppppuVar13 = &local_9c8;
  ppppuVar19 = &local_a80;
  for (lVar12 = 0xc; lVar12 != 0; lVar12 = lVar12 + -1) {
    *ppppuVar19 = *ppppuVar13;
    ppppuVar13 = ppppuVar13 + 1;
    ppppuVar19 = ppppuVar19 + 1;
  }
  (*(code *)local_a08[3])(local_a00);
  ppppuVar19 = &local_a80;
  ppppuVar13 = &local_940;
  for (lVar12 = 0xc; lVar12 != 0; lVar12 = lVar12 + -1) {
    *ppppuVar13 = *ppppuVar19;
    ppppuVar19 = ppppuVar19 + 1;
    ppppuVar13 = ppppuVar13 + 1;
  }
  if (pppuVar15 == (undefined ***)0xfffffffffffffffe) {
    FUN_1403fa775(&local_ae8);
    if (local_ac8 != (undefined ****)0x0) {
      (*(code *)local_ac8[3])(local_ac0);
    }
    goto LAB_140202360;
  }
  local_9c8 = pppuVar15;
  ppppuVar13 = &local_940;
  puVar24 = &local_9c0;
  for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
    *puVar24 = (ulonglong)*ppppuVar13;
    ppppuVar13 = ppppuVar13 + 1;
    puVar24 = puVar24 + 1;
  }
  FUN_1403fa775(&local_ae8);
  if (local_ac8 != (undefined ****)0x0) {
    (*(code *)local_ac8[3])(local_ac0);
  }
  param_1 = local_af0;
LAB_140203441:
  FUN_1403f315c((ulonglong)local_948 & 0xffffffff,local_948._4_4_);
  FUN_1400a7fce(&local_960);
  FUN_140180432(&local_7c8);
LAB_140203469:
  ppppuVar13 = local_8e0;
LAB_140203471:
  FUN_1400a7fce(ppppuVar13);
  if (local_9c8 == (undefined ***)0xffffffffffffffff) {
    FUN_1400011d8(local_9c0,CONCAT71(uStack_9b7,local_9b8),1,1);
  }
  else {
    FUN_1401807be(&local_9c8);
  }
LAB_1402034b1:
  FUN_1400ae81b(local_8b8);
  FUN_14007ea27(param_1);
  return;
}


