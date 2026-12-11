// FUN_14041b02a @ 14041b02a size=2531

/* WARNING: Type propagation algorithm not settling */

void FUN_14041b02a(longlong *param_1,longlong *******param_2,undefined4 param_3,longlong *param_4)

{
  longlong *******ppppppplVar1;
  longlong ****pppplVar2;
  undefined4 *puVar3;
  ulonglong *puVar4;
  char cVar5;
  longlong *plVar6;
  longlong *****ppppplVar7;
  longlong ****pppplVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  longlong *******ppppppplVar16;
  LPVOID lpMem;
  LPVOID pvVar17;
  ulonglong uVar18;
  longlong *plVar19;
  HANDLE pvVar20;
  ulonglong uVar21;
  longlong *plVar22;
  longlong *plVar23;
  longlong ******pppppplVar24;
  char *pcVar25;
  longlong lVar26;
  undefined8 uVar27;
  longlong *******unaff_RBX;
  uint uVar28;
  undefined8 unaff_RBP;
  longlong lVar29;
  undefined **ppuVar30;
  ulonglong uVar31;
  uint uVar32;
  int iVar33;
  longlong lVar34;
  longlong *******ppppppplVar35;
  bool bVar36;
  undefined **ppuVar37;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  int iStack_150;
  undefined4 uStack_14c;
  longlong *******local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  ulonglong *local_138;
  longlong *******local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 local_120;
  undefined8 uStack_118;
  longlong *local_110;
  ulonglong local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  longlong *******local_e8;
  undefined8 uStack_e0;
  ulonglong *local_d8;
  undefined8 uStack_d0;
  ulonglong *local_c8;
  ulonglong local_b8;
  uint local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  ulonglong *local_a0;
  longlong *******local_98;
  undefined8 uStack_90;
  ulonglong *puStack_88;
  longlong *******ppppppplStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong *local_60;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  lVar26 = param_1[3];
  uStack_90 = (longlong *******)CONCAT44(uStack_90._4_4_,param_3);
  puStack_88 = (ulonglong *)*param_4;
  ppppppplStack_80 = (longlong *******)param_4[1];
  uStack_78 = param_4[2];
  local_98 = param_2;
  ppppppplVar16 = (longlong *******)FUN_14041605a(param_1[2],lVar26,param_2,param_3,&puStack_88);
  if ((int)lVar26 == 0) {
    ppppppplVar35 = (longlong *******)0xffffffffffffffff;
  }
  else {
    ppppppplVar35 = (longlong *******)&DAT_8000000000000000;
    unaff_RBX = ppppppplVar16;
    uStack_158 = ppppppplVar16;
    iStack_150 = (int)lVar26;
  }
  plVar23 = (longlong *)param_1[1];
  local_160 = SUB84(ppppppplVar35,0);
  uStack_15c = (undefined4)((ulonglong)ppppppplVar35 >> 0x20);
  if (*param_1 == 0) {
    local_b0 = 0xffffffff;
    puStack_88 = (ulonglong *)0x0;
    ppppppplStack_80 = (longlong *******)0x0;
    local_98 = (longlong *******)0x0;
    uStack_90 = (longlong *******)0x0;
    uStack_78 = 0;
    lVar26 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar22 = (longlong *)(lVar26 + 0x108);
LAB_14041b1f9:
    uVar21 = plVar23[0x10];
    uVar31 = plVar23[0x32];
    if ((uVar31 & uVar21) == 0) {
      iVar14 = 1;
      iVar33 = 0;
      uVar32 = 0;
      do {
        uVar11 = local_b0;
        uVar12 = local_b8;
        uVar28 = 6;
        if (uVar32 < 6) {
          uVar28 = uVar32;
        }
        uVar28 = uVar28 * uVar28;
        uVar18 = uVar31 - 1 & uVar21;
        lVar29 = uVar18 * 0x20;
        uVar31 = *(ulonglong *)(plVar23[0x33] + lVar29);
        if (uVar21 == uVar31) {
          if (uVar18 + 1 < (ulonglong)plVar23[0x30]) {
            uVar31 = uVar21 + 1;
          }
          else {
            uVar31 = (-plVar23[0x31] & uVar21) + plVar23[0x31];
          }
          LOCK();
          bVar36 = uVar21 == plVar23[0x10];
          if (bVar36) {
            plVar23[0x10] = uVar31;
          }
          UNLOCK();
          uVar11 = uVar32;
          if (bVar36) {
            local_98 = (longlong *******)(plVar23[0x33] + lVar29);
            uStack_90 = (longlong *******)(uVar21 + 1);
            local_98[1] = (longlong ******)ppppppplVar35;
            *(undefined4 *)(local_98 + 2) = (undefined4)uStack_158;
            *(undefined4 *)((longlong)local_98 + 0x14) = uStack_158._4_4_;
            *(int *)(local_98 + 3) = iStack_150;
            *(undefined4 *)((longlong)local_98 + 0x1c) = uStack_14c;
            *local_98 = (longlong ******)uStack_90;
            FUN_140415d99(plVar23 + 0x28);
            goto LAB_14041b726;
          }
          while (uVar11 != 0) {
            uVar28 = uVar28 - 1;
            uVar11 = uVar28;
          }
        }
        else if (uVar31 + plVar23[0x31] == uVar21 + 1) {
          LOCK();
          UNLOCK();
          uVar10 = uVar32;
          if (*plVar23 + plVar23[0x31] == uVar21) goto LAB_14041b2f6;
          while (uVar10 != 0) {
            uVar28 = uVar28 - 1;
            uVar10 = uVar28;
          }
        }
        else if (uVar32 < 7) {
          if (uVar32 != 0) {
            iVar15 = iVar33;
            do {
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar21 = plVar23[0x10];
        uVar32 = uVar32 + 1;
        uVar31 = plVar23[0x32];
        iVar33 = iVar33 + iVar14;
        iVar14 = iVar14 + 2;
        if ((uVar31 & uVar21) != 0) break;
      } while( true );
    }
    uVar21 = 2;
    if (ppppppplVar35 != (longlong *******)0xfffffffffffffffe) {
      uStack_f8 = uStack_158;
      uStack_f0 = (ulonglong *)CONCAT44(uStack_14c,iStack_150);
      local_100 = ppppppplVar35;
      goto LAB_14041b542;
    }
    goto LAB_14041b72b;
  }
  if ((int)*param_1 == 1) {
    uVar21 = plVar23[0x10];
    if ((uVar21 & 1) == 0) {
      uVar32 = 0;
      lpMem = (LPVOID)0x0;
      pvVar17 = (LPVOID)plVar23[0x11];
      do {
        uVar28 = (uint)(uVar21 >> 1) & 0x1f;
        if (uVar28 == 0x1f) {
          pvVar17 = lpMem;
          if (uVar32 < 7) {
            if (uVar32 != 0) {
              iVar14 = uVar32 * uVar32;
              do {
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_14041b16f:
          uVar32 = uVar32 + 1;
        }
        else {
          if (uVar28 == 0x1e && lpMem == (LPVOID)0x0) {
            lpMem = (LPVOID)FUN_1403a854c();
          }
          if (pvVar17 != (LPVOID)0x0) {
LAB_14041b139:
            LOCK();
            bVar36 = uVar21 == plVar23[0x10];
            if (bVar36) {
              plVar23[0x10] = uVar21 + 2;
            }
            UNLOCK();
            if (!bVar36) {
              uVar28 = 6;
              if (uVar32 < 6) {
                uVar28 = uVar32;
              }
              pvVar17 = lpMem;
              if (uVar32 != 0) {
                iVar14 = uVar28 * uVar28;
                do {
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
              goto LAB_14041b16f;
            }
            if (uVar28 != 0x1e) goto LAB_14041b699;
            if (lpMem != (LPVOID)0x0) {
              plVar23[0x11] = (longlong)lpMem;
              LOCK();
              plVar23[0x10] = plVar23[0x10] + 2;
              UNLOCK();
              *(LPVOID *)((longlong)pvVar17 + 0x3e0) = lpMem;
              uVar28 = 0x1e;
              goto LAB_14041b852;
            }
            ppuVar30 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
            goto LAB_14041b9e9;
          }
          pvVar17 = (LPVOID)FUN_1403a854c();
          LOCK();
          bVar36 = plVar23[0x11] == 0;
          if (bVar36) {
            plVar23[0x11] = (longlong)pvVar17;
          }
          UNLOCK();
          if (bVar36) {
            plVar23[1] = (longlong)pvVar17;
            goto LAB_14041b139;
          }
          if (lpMem != (LPVOID)0x0) {
            pvVar20 = GetProcessHeap();
            HeapFree(pvVar20,0,lpMem);
          }
        }
        uVar21 = plVar23[0x10];
        lpMem = pvVar17;
        pvVar17 = (LPVOID)plVar23[0x11];
      } while ((uVar21 & 1) == 0);
      uVar28 = 0;
      pvVar17 = (LPVOID)0x0;
LAB_14041b699:
      if (lpMem != (LPVOID)0x0) {
        pvVar20 = GetProcessHeap();
        HeapFree(pvVar20,0,lpMem);
      }
      if (pvVar17 != (LPVOID)0x0) {
LAB_14041b852:
        uVar21 = (ulonglong)(uVar28 << 5);
        *(longlong ********)((longlong)pvVar17 + uVar21) = ppppppplVar35;
        puVar3 = (undefined4 *)((longlong)pvVar17 + uVar21 + 8);
        *puVar3 = (undefined4)uStack_158;
        puVar3[1] = uStack_158._4_4_;
        puVar3[2] = iStack_150;
        puVar3[3] = uStack_14c;
        LOCK();
        puVar4 = (ulonglong *)((longlong)pvVar17 + uVar21 + 0x18);
        *puVar4 = *puVar4 | 1;
        UNLOCK();
        FUN_140415d99(plVar23 + 0x20);
        goto LAB_14041b758;
      }
    }
    if (ppppppplVar35 == (longlong *******)0xfffffffffffffffe) goto LAB_14041b758;
    uStack_f0 = (ulonglong *)CONCAT44(uStack_14c,iStack_150);
    uStack_f8 = uStack_158;
    local_100 = ppppppplVar35;
  }
  else {
    local_48 = 0xffffffff;
    local_d8 = (ulonglong *)0x0;
    uStack_d0 = 0;
    local_e8 = (longlong *******)0x0;
    uStack_e0 = (longlong *)0x0;
    local_c8 = (ulonglong *)0x0;
    FUN_140193de0(&local_98,plVar23);
    ppppppplVar16 = uStack_90;
    uVar13 = puStack_88._0_1_;
    if ((int)local_98 == 1) {
      ppppppplVar16 = (longlong *******)&local_148;
      uStack_140 = CONCAT31(uStack_140._1_3_,puStack_88._0_1_);
      ppuVar37 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0;
      pcVar25 = "called `Result::unwrap()` on an `Err` value";
      ppuVar30 = &PTR_LAB_140573438;
      uVar27 = 0x2b;
      goto LAB_14041b928;
    }
    uVar21 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),puStack_88._0_1_);
    if (uStack_90[9] != (longlong ******)0x0) {
      ppppppplVar1 = uStack_90 + 7;
      lVar26 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      pppppplVar24 = uStack_90[8];
      lVar29 = (longlong)uStack_90[9] * 0x18;
      lVar34 = 0;
LAB_14041b4c4:
      ppppplVar7 = *pppppplVar24;
      if (ppppplVar7[5] == (longlong ****)(lVar26 + 0x118)) goto LAB_14041b4df;
      LOCK();
      bVar36 = ppppplVar7[3] == (longlong ****)0x0;
      if (bVar36) {
        ppppplVar7[3] = (longlong ****)pppppplVar24[1];
      }
      UNLOCK();
      if (!bVar36) goto LAB_14041b4df;
      if (pppppplVar24[2] != (longlong *****)0x0) {
        ppppplVar7[4] = (longlong ****)pppppplVar24[2];
      }
      pppplVar8 = ppppplVar7[2];
      LOCK();
      pppplVar2 = pppplVar8 + 7;
      cVar5 = *(char *)pppplVar2;
      *(char *)pppplVar2 = '\x01';
      UNLOCK();
      if (cVar5 == -1) {
        WakeByAddressSingle(pppplVar8 + 7,ppppppplVar1);
      }
      FUN_140382702(&local_98,ppppppplVar1,lVar34,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88)
      ;
      puVar4 = puStack_88;
      ppppppplVar1 = local_98;
      if (local_98 != (longlong *******)0x0) {
        local_c8 = puStack_88;
        FUN_1400246e3(ppppppplVar16,uVar21 & 0xffffffff);
        if (puVar4 != (ulonglong *)0x0) {
          puVar4[2] = CONCAT44(uStack_14c,iStack_150);
          *(undefined4 *)puVar4 = local_160;
          *(undefined4 *)((longlong)puVar4 + 4) = uStack_15c;
          *(undefined4 *)(puVar4 + 1) = (undefined4)uStack_158;
          *(undefined4 *)((longlong)puVar4 + 0xc) = uStack_158._4_4_;
          *(undefined1 *)(puVar4 + 3) = 1;
          LOCK();
          *ppppppplVar1 = (longlong ******)((longlong)*ppppppplVar1 + -1);
          UNLOCK();
          if (*ppppppplVar1 == (longlong ******)0x0) {
            FUN_140022a5e(ppppppplVar1);
          }
LAB_14041b726:
          uVar21 = 2;
          goto LAB_14041b72b;
        }
        FUN_140415bda(ppppppplVar35,unaff_RBX);
        ppuVar30 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
        goto LAB_14041b9e9;
      }
    }
LAB_14041b4ec:
    if (*(char *)(ppppppplVar16 + 0xd) == '\0') {
      local_138 = (ulonglong *)CONCAT44(uStack_14c,iStack_150);
      uStack_140 = (undefined4)uStack_158;
      uStack_13c = uStack_158._4_4_;
      local_130 = ppppppplVar16;
      uStack_128 = CONCAT31(uStack_128._1_3_,uVar13);
      local_120 = (longlong *******)&local_e8;
      uStack_118 = local_50;
      lVar26 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar22 = (longlong *)(lVar26 + 0x108);
      local_148 = ppppppplVar35;
      local_110 = plVar23;
      if ((*(char *)(lVar26 + 0x110) == '\x01') ||
         (plVar22 = (longlong *)FUN_140489617(plVar22), plVar22 != (longlong *)0x0)) {
        ppppppplVar16 = local_148;
        lVar26 = *plVar22;
        *plVar22 = 0;
        if (lVar26 == 0) {
          plVar23 = (longlong *)FUN_14047eea0();
          ppppppplVar16 = local_148;
          local_148 = (longlong *******)0xfffffffffffffffe;
          if (ppppppplVar16 == (longlong *******)0xfffffffffffffffe) goto LAB_14041b9e2;
          local_98 = ppppppplVar16;
          uStack_90 = (longlong *******)CONCAT44(uStack_13c,uStack_140);
          puStack_88 = local_138;
          ppppppplStack_80 = local_130;
          uStack_78 = CONCAT44(uStack_124,uStack_128);
          local_70 = (undefined4)local_120;
          uStack_6c = local_120._4_4_;
          uStack_68 = (undefined4)uStack_118;
          uStack_64 = uStack_118._4_4_;
          local_60 = local_110;
          FUN_14041a1f8(&local_b8,&local_98,plVar23);
LAB_14041b640:
          LOCK();
          *plVar23 = *plVar23 + -1;
          UNLOCK();
          if (*plVar23 == 0) {
            FUN_140022a5e(plVar23);
          }
        }
        else {
          *(undefined8 *)(lVar26 + 0x18) = 0;
          *(undefined8 *)(lVar26 + 0x20) = 0;
          local_148 = (longlong *******)0xfffffffffffffffe;
          if (ppppppplVar16 == (longlong *******)0xfffffffffffffffe) {
LAB_14041b9e2:
            local_148 = (longlong *******)0xfffffffffffffffe;
            ppuVar30 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_14041b9e9:
            FUN_14046c1e0(ppuVar30);
                    /* WARNING: Does not return */
            pcVar9 = (code *)invalidInstructionException();
            (*pcVar9)();
          }
          local_98 = ppppppplVar16;
          uStack_90 = (longlong *******)CONCAT44(uStack_13c,uStack_140);
          puStack_88 = local_138;
          ppppppplStack_80 = local_130;
          uStack_78 = CONCAT44(uStack_124,uStack_128);
          local_70 = (undefined4)local_120;
          uStack_6c = local_120._4_4_;
          uStack_68 = (undefined4)uStack_118;
          uStack_64 = uStack_118._4_4_;
          local_60 = local_110;
          FUN_14041a1f8(&local_b8,&local_98,lVar26);
          plVar23 = (longlong *)*plVar22;
          *plVar22 = lVar26;
          if (plVar23 != (longlong *)0x0) goto LAB_14041b640;
        }
        if (local_b8 == 0xffffffffffffffff) goto LAB_14041b943;
        local_108 = local_b8;
        local_100 = (longlong *******)CONCAT44(uStack_ac,local_b0);
        uStack_f8 = (longlong *******)CONCAT44(uStack_a4,uStack_a8);
        uStack_f0 = local_a0;
      }
      else {
LAB_14041b943:
        FUN_1404896a5(&local_108,&local_148);
        if (local_148 != (longlong *******)0xfffffffffffffffe) {
          FUN_140415bda(local_148,CONCAT44(uStack_13c,uStack_140));
          FUN_1400246e3(local_130,(undefined1)uStack_128);
        }
      }
      uVar21 = local_108;
    }
    else {
      uStack_f0 = (ulonglong *)CONCAT44(uStack_14c,iStack_150);
      uStack_f8 = uStack_158;
      local_100 = ppppppplVar35;
      FUN_1400246e3(ppppppplVar16,uVar21 & 0xffffffff);
LAB_14041b542:
      uVar21 = 1;
    }
LAB_14041b72b:
    if ((int)uVar21 == 2) goto LAB_14041b758;
    if (uVar21 == 0) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
  }
  local_148 = uStack_f8;
  uStack_140 = (undefined4)uStack_f0;
  uStack_13c = uStack_f0._4_4_;
  if (local_100 != (longlong *******)0xfffffffffffffffe) {
    ppppppplVar16 = (longlong *******)&local_98;
    local_98 = local_100;
    uStack_90 = uStack_f8;
    puStack_88 = uStack_f0;
    ppuVar37 = &PTR_s____cargo_registry_src_index_crat_140573420;
    pcVar25 = "send over mpsc channel";
    ppuVar30 = &PTR_LAB_140573478;
    uVar27 = 0x16;
LAB_14041b928:
    local_148 = uStack_90;
    FUN_14046c2c0(pcVar25,uVar27,ppppppplVar16,ppuVar30,ppuVar37);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
LAB_14041b758:
  FUN_14041a10a(*param_1,param_1[1]);
  return;
LAB_14041b2f6:
  if (local_b0 != 0xffffffff) {
    uVar21 = FUN_1403646e0();
    bVar36 = uVar21 < uVar12;
    if (uVar21 == uVar12) {
      bVar36 = uVar28 < uVar11;
    }
    if (!bVar36) {
      uStack_f0 = (ulonglong *)CONCAT44(uStack_14c,iStack_150);
      uStack_f8 = uStack_158;
      uVar21 = 0;
      local_100 = ppppppplVar35;
      goto LAB_14041b72b;
    }
  }
  local_d8 = &local_b8;
  plVar19 = plVar22;
  local_e8 = (longlong *******)&local_98;
  uStack_e0 = plVar23;
  if ((*(char *)(lVar26 + 0x110) == '\x01') ||
     (plVar19 = (longlong *)FUN_140489617(plVar22), plVar19 != (longlong *)0x0)) {
    lVar29 = *plVar19;
    *plVar19 = 0;
    if (lVar29 == 0) {
      plVar19 = (longlong *)FUN_14047eea0();
      local_e8 = (longlong *******)0x0;
      uStack_140 = (undefined4)uStack_e0;
      uStack_13c = uStack_e0._4_4_;
      local_138 = local_d8;
      local_148 = (longlong *******)&local_98;
      FUN_14041a624(&local_148,plVar19);
      LOCK();
      *plVar19 = *plVar19 + -1;
      UNLOCK();
      if (*plVar19 == 0) {
        FUN_140022a5e(plVar19);
      }
    }
    else {
      *(undefined8 *)(lVar29 + 0x18) = 0;
      *(undefined8 *)(lVar29 + 0x20) = 0;
      local_e8 = (longlong *******)0x0;
      uStack_140 = (undefined4)uStack_e0;
      uStack_13c = uStack_e0._4_4_;
      local_138 = local_d8;
      local_148 = (longlong *******)&local_98;
      FUN_14041a624(&local_148,lVar29);
      plVar6 = (longlong *)*plVar19;
      *plVar19 = lVar29;
      if (plVar6 != (longlong *)0x0) {
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_140489728(&local_e8);
  }
  goto LAB_14041b1f9;
LAB_14041b4df:
  pppppplVar24 = pppppplVar24 + 3;
  lVar34 = lVar34 + 1;
  lVar29 = lVar29 + -0x18;
  if (lVar29 == 0) goto LAB_14041b4ec;
  goto LAB_14041b4c4;
}


