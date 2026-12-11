// FUN_14039655c @ 14039655c size=2647

/* WARNING: Type propagation algorithm not settling */

void FUN_14039655c(longlong *param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  longlong ******pppppplVar1;
  longlong ***ppplVar2;
  char cVar3;
  longlong ****pppplVar4;
  longlong ***ppplVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined1 uVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  HANDLE pvVar27;
  longlong *******ppppppplVar28;
  longlong *plVar29;
  longlong *plVar30;
  longlong *****ppppplVar31;
  longlong lVar32;
  undefined **ppuVar33;
  uint uVar34;
  undefined8 unaff_RBP;
  longlong ******pppppplVar35;
  longlong lVar36;
  longlong lVar37;
  uint uVar38;
  int iVar39;
  ulonglong uVar40;
  bool bVar41;
  longlong *******local_1e8;
  longlong *local_1e0;
  ulonglong *puStack_1d8;
  longlong lStack_1d0;
  longlong lStack_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  longlong lStack_1b0;
  longlong local_1a8;
  longlong *local_1a0;
  longlong *******local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  longlong ******local_158;
  undefined1 local_150;
  ulonglong *local_148;
  undefined1 *local_140;
  longlong *local_138;
  ulonglong local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 *local_108;
  longlong *******local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  longlong local_c8;
  longlong lStack_c0;
  longlong *******local_b8;
  longlong ******pppppplStack_b0;
  undefined4 *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 local_50 [8];
  undefined4 local_48;
  
  if (param_2 == 0) {
    uStack_120 = CONCAT44(uStack_120._4_4_,0xffffffff);
    local_a8 = (undefined4 *)0x0;
    uStack_a0 = 0;
    local_b8 = (longlong *******)0x0;
    pppppplStack_b0 = (longlong ******)0x0;
    local_98 = 0;
    local_1a0 = (longlong *)
                (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x108);
LAB_1403966c5:
    uVar26 = param_3[0x10];
    uVar40 = param_3[0x32];
    if ((uVar40 & uVar26) == 0) {
      iVar21 = 1;
      iVar39 = 0;
      uVar34 = 0;
      do {
        uVar18 = local_128;
        uVar38 = 6;
        if (uVar34 < 6) {
          uVar38 = uVar34;
        }
        uVar38 = uVar38 * uVar38;
        uVar25 = uVar40 - 1 & uVar26;
        uVar40 = *(ulonglong *)(param_3[0x33] + 0x40 + uVar25 * 0x48);
        if (uVar26 == uVar40) {
          if (uVar25 + 1 < (ulonglong)param_3[0x30]) {
            uVar40 = uVar26 + 1;
          }
          else {
            uVar40 = (-param_3[0x31] & uVar26) + param_3[0x31];
          }
          LOCK();
          bVar41 = uVar26 == param_3[0x10];
          if (bVar41) {
            param_3[0x10] = uVar40;
          }
          UNLOCK();
          uVar13 = uVar34;
          if (bVar41) {
            local_b8 = (longlong *******)(param_3[0x33] + uVar25 * 0x48);
            pppppplStack_b0 = (longlong ******)(uVar26 + 1);
            *local_b8 = (longlong ******)*param_4;
            uVar7 = *(undefined4 *)((longlong)param_4 + 0xc);
            lVar32 = param_4[2];
            uVar8 = *(undefined4 *)((longlong)param_4 + 0x14);
            lVar36 = param_4[3];
            uVar9 = *(undefined4 *)((longlong)param_4 + 0x1c);
            lVar37 = param_4[4];
            uVar10 = *(undefined4 *)((longlong)param_4 + 0x24);
            lVar14 = param_4[5];
            uVar11 = *(undefined4 *)((longlong)param_4 + 0x2c);
            lVar15 = param_4[6];
            uVar12 = *(undefined4 *)((longlong)param_4 + 0x34);
            *(int *)(local_b8 + 1) = (int)param_4[1];
            *(undefined4 *)((longlong)local_b8 + 0xc) = uVar7;
            *(int *)(local_b8 + 2) = (int)lVar32;
            *(undefined4 *)((longlong)local_b8 + 0x14) = uVar8;
            *(int *)(local_b8 + 3) = (int)lVar36;
            *(undefined4 *)((longlong)local_b8 + 0x1c) = uVar9;
            *(int *)(local_b8 + 4) = (int)lVar37;
            *(undefined4 *)((longlong)local_b8 + 0x24) = uVar10;
            *(int *)(local_b8 + 5) = (int)lVar14;
            *(undefined4 *)((longlong)local_b8 + 0x2c) = uVar11;
            *(int *)(local_b8 + 6) = (int)lVar15;
            *(undefined4 *)((longlong)local_b8 + 0x34) = uVar12;
            local_b8[7] = (longlong ******)param_4[7];
            local_b8[8] = pppppplStack_b0;
            FUN_1403a20d8(param_3 + 0x28);
            goto LAB_140396c7d;
          }
          while (uVar13 != 0) {
            uVar38 = uVar38 - 1;
            uVar13 = uVar38;
          }
        }
        else if (uVar40 + param_3[0x31] == uVar26 + 1) {
          LOCK();
          UNLOCK();
          uVar13 = uVar34;
          if (*param_3 + param_3[0x31] == uVar26) goto LAB_1403967c6;
          while (uVar13 != 0) {
            uVar38 = uVar38 - 1;
            uVar13 = uVar38;
          }
        }
        else if (uVar34 < 7) {
          if (uVar34 != 0) {
            iVar22 = iVar39;
            do {
              iVar22 = iVar22 + -1;
            } while (iVar22 != 0);
          }
        }
        else {
          SwitchToThread();
        }
        uVar26 = param_3[0x10];
        uVar34 = uVar34 + 1;
        uVar40 = param_3[0x32];
        iVar39 = iVar39 + iVar21;
        iVar21 = iVar21 + 2;
        if ((uVar40 & uVar26) != 0) break;
      } while( true );
    }
    ppppppplVar28 = (longlong *******)0x2;
    if ((longlong *)*param_4 != (longlong *)0xfffffffffffffffd) {
      local_1a8 = param_4[7];
      puStack_1d8 = (ulonglong *)param_4[1];
      lStack_1d0 = param_4[2];
      lStack_1c8 = param_4[3];
      lStack_1c0 = param_4[4];
      local_1b8 = param_4[5];
      lStack_1b0 = param_4[6];
      local_1e0 = (longlong *)*param_4;
      goto LAB_140396a4c;
    }
    goto LAB_140396c82;
  }
  if (param_2 == 1) {
    uVar26 = param_3[0x10];
    if ((uVar26 & 1) == 0) {
      uVar34 = 0;
      puVar23 = (undefined8 *)0x0;
      puVar24 = (undefined8 *)param_3[0x11];
      do {
        uVar38 = (uint)(uVar26 >> 1) & 0x1f;
        uVar40 = (ulonglong)uVar38;
        if (uVar38 == 0x1f) {
          puVar24 = puVar23;
          if (uVar34 < 7) {
            if (uVar34 != 0) {
              iVar21 = uVar34 * uVar34;
              do {
                iVar21 = iVar21 + -1;
              } while (iVar21 != 0);
            }
          }
          else {
            SwitchToThread();
          }
LAB_140396637:
          uVar34 = uVar34 + 1;
        }
        else {
          if (uVar40 == 0x1e && puVar23 == (undefined8 *)0x0) {
            puVar23 = (undefined8 *)FUN_1403a8b51();
          }
          if (puVar24 != (undefined8 *)0x0) {
LAB_140396600:
            LOCK();
            bVar41 = uVar26 == param_3[0x10];
            if (bVar41) {
              param_3[0x10] = uVar26 + 2;
            }
            UNLOCK();
            if (!bVar41) {
              uVar38 = 6;
              if (uVar34 < 6) {
                uVar38 = uVar34;
              }
              puVar24 = puVar23;
              if (uVar34 != 0) {
                iVar21 = uVar38 * uVar38;
                do {
                  iVar21 = iVar21 + -1;
                } while (iVar21 != 0);
              }
              goto LAB_140396637;
            }
            if (uVar38 != 0x1e) goto LAB_140396bd0;
            if (puVar23 == (LPVOID)0x0) {
              ppuVar33 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
              goto LAB_140396f80;
            }
            param_3[0x11] = (longlong)puVar23;
            LOCK();
            param_3[0x10] = param_3[0x10] + 2;
            UNLOCK();
            *puVar24 = puVar23;
            local_1e0 = (longlong *)*param_4;
            uVar40 = 0x1e;
            goto LAB_140396d99;
          }
          puVar24 = (undefined8 *)FUN_1403a8b51();
          LOCK();
          bVar41 = param_3[0x11] == 0;
          if (bVar41) {
            param_3[0x11] = (longlong)puVar24;
          }
          UNLOCK();
          if (bVar41) {
            param_3[1] = (longlong)puVar24;
            goto LAB_140396600;
          }
          if (puVar23 != (LPVOID)0x0) {
            pvVar27 = GetProcessHeap();
            HeapFree(pvVar27,0,puVar23);
          }
        }
        uVar26 = param_3[0x10];
        puVar23 = puVar24;
        puVar24 = (undefined8 *)param_3[0x11];
      } while ((uVar26 & 1) == 0);
      uVar40 = 0;
      puVar24 = (undefined8 *)0x0;
LAB_140396bd0:
      if (puVar23 != (undefined8 *)0x0) {
        pvVar27 = GetProcessHeap();
        HeapFree(pvVar27,0,puVar23);
      }
      local_1e0 = (longlong *)*param_4;
      if (puVar24 != (undefined8 *)0x0) {
LAB_140396d99:
        puVar24[uVar40 * 9 + 1] = local_1e0;
        uVar7 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar32 = param_4[2];
        uVar8 = *(undefined4 *)((longlong)param_4 + 0x14);
        lVar36 = param_4[3];
        uVar9 = *(undefined4 *)((longlong)param_4 + 0x1c);
        lVar37 = param_4[4];
        uVar10 = *(undefined4 *)((longlong)param_4 + 0x24);
        lVar14 = param_4[5];
        uVar11 = *(undefined4 *)((longlong)param_4 + 0x2c);
        lVar15 = param_4[6];
        uVar12 = *(undefined4 *)((longlong)param_4 + 0x34);
        puVar23 = puVar24 + uVar40 * 9 + 2;
        *(int *)puVar23 = (int)param_4[1];
        *(undefined4 *)((longlong)puVar23 + 4) = uVar7;
        *(int *)(puVar23 + 1) = (int)lVar32;
        *(undefined4 *)((longlong)puVar23 + 0xc) = uVar8;
        puVar23 = puVar24 + uVar40 * 9 + 4;
        *(int *)puVar23 = (int)lVar36;
        *(undefined4 *)((longlong)puVar23 + 4) = uVar9;
        *(int *)(puVar23 + 1) = (int)lVar37;
        *(undefined4 *)((longlong)puVar23 + 0xc) = uVar10;
        puVar23 = puVar24 + uVar40 * 9 + 6;
        *(int *)puVar23 = (int)lVar14;
        *(undefined4 *)((longlong)puVar23 + 4) = uVar11;
        *(int *)(puVar23 + 1) = (int)lVar15;
        *(undefined4 *)((longlong)puVar23 + 0xc) = uVar12;
        puVar24[uVar40 * 9 + 8] = param_4[7];
        LOCK();
        puVar24[uVar40 * 9 + 9] = puVar24[uVar40 * 9 + 9] | 1;
        UNLOCK();
        FUN_1403a20d8(param_3 + 0x20);
        goto LAB_140396de5;
      }
    }
    else {
      local_1e0 = (longlong *)*param_4;
    }
    if (local_1e0 == (longlong *)0xfffffffffffffffd) goto LAB_140396de5;
    local_1a8 = param_4[7];
    puStack_1d8 = (ulonglong *)param_4[1];
    lStack_1d0 = param_4[2];
    lStack_1c8 = param_4[3];
    lStack_1c0 = param_4[4];
    local_1b8 = param_4[5];
    lStack_1b0 = param_4[6];
    goto LAB_140396c94;
  }
  local_48 = 0xffffffff;
  local_118 = 0;
  uStack_110 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_108 = (undefined4 *)0x0;
  FUN_140193de0(&local_b8,param_3);
  pppppplVar35 = pppppplStack_b0;
  uVar19 = local_a8._0_1_;
  if ((int)local_b8 == 1) {
    local_198 = (longlong *******)pppppplStack_b0;
    uStack_190._0_4_ = CONCAT31(uStack_190._1_3_,local_a8._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_198,&PTR_LAB_1405602a0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar26 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_a8._0_1_);
  if (pppppplStack_b0[9] != (longlong *****)0x0) {
    pppppplVar1 = pppppplStack_b0 + 7;
    lVar32 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    ppppplVar31 = pppppplStack_b0[8];
    lVar36 = (longlong)pppppplStack_b0[9] * 0x18;
    lVar37 = 0;
LAB_1403969af:
    pppplVar4 = *ppppplVar31;
    if (pppplVar4[5] == (longlong ***)(lVar32 + 0x118)) goto LAB_1403969ca;
    LOCK();
    bVar41 = pppplVar4[3] == (longlong ***)0x0;
    if (bVar41) {
      pppplVar4[3] = (longlong ***)ppppplVar31[1];
    }
    UNLOCK();
    if (!bVar41) goto LAB_1403969ca;
    if (ppppplVar31[2] != (longlong ****)0x0) {
      pppplVar4[4] = (longlong ***)ppppplVar31[2];
    }
    ppplVar5 = pppplVar4[2];
    LOCK();
    ppplVar2 = ppplVar5 + 7;
    cVar3 = *(char *)ppplVar2;
    *(char *)ppplVar2 = '\x01';
    UNLOCK();
    if (cVar3 == -1) {
      WakeByAddressSingle(ppplVar5 + 7);
    }
    FUN_140382702(&local_b8,pppppplVar1,lVar37,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
    puVar20 = local_a8;
    ppppppplVar28 = local_b8;
    if (local_b8 != (longlong *******)0x0) {
      local_108 = local_a8;
      FUN_1400246e3(pppppplVar35,uVar26 & 0xffffffff);
      if (puVar20 == (undefined4 *)0x0) {
        lVar32 = *param_4;
        if (lVar32 != -3) {
          if (-1 < lVar32) {
            FUN_1400011d8(lVar32,param_4[1],1,1);
          }
          ppuVar33 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
          goto LAB_140396f80;
        }
      }
      else {
        lVar16 = *param_4;
        uVar7 = *(undefined4 *)((longlong)param_4 + 4);
        lVar17 = param_4[1];
        uVar8 = *(undefined4 *)((longlong)param_4 + 0xc);
        lVar32 = param_4[2];
        lVar36 = param_4[3];
        lVar37 = param_4[4];
        lVar14 = param_4[5];
        lVar15 = param_4[7];
        *(longlong *)(puVar20 + 0xc) = param_4[6];
        *(longlong *)(puVar20 + 0xe) = lVar15;
        *(longlong *)(puVar20 + 8) = lVar37;
        *(longlong *)(puVar20 + 10) = lVar14;
        *(longlong *)(puVar20 + 4) = lVar32;
        *(longlong *)(puVar20 + 6) = lVar36;
        *puVar20 = (int)lVar16;
        puVar20[1] = uVar7;
        puVar20[2] = (int)lVar17;
        puVar20[3] = uVar8;
        *(undefined1 *)(puVar20 + 0x10) = 1;
      }
      LOCK();
      *ppppppplVar28 = (longlong ******)((longlong)*ppppppplVar28 + -1);
      UNLOCK();
      if (*ppppppplVar28 == (longlong ******)0x0) {
        FUN_140022a5e(ppppppplVar28);
      }
LAB_140396c7d:
      ppppppplVar28 = (longlong *******)0x2;
      goto LAB_140396c82;
    }
  }
LAB_1403969d7:
  if (*(char *)(pppppplVar35 + 0xd) == '\0') {
    local_198 = (longlong *******)*param_4;
    local_168 = (int)param_4[6];
    uStack_164 = *(undefined4 *)((longlong)param_4 + 0x34);
    uStack_160 = (int)param_4[7];
    uStack_15c = *(undefined4 *)((longlong)param_4 + 0x3c);
    local_178 = (int)param_4[4];
    uStack_174 = *(undefined4 *)((longlong)param_4 + 0x24);
    uStack_170 = (int)param_4[5];
    uStack_16c = *(undefined4 *)((longlong)param_4 + 0x2c);
    local_188 = (int)param_4[2];
    uStack_184 = *(undefined4 *)((longlong)param_4 + 0x14);
    uStack_180 = (int)param_4[3];
    uStack_17c = *(undefined4 *)((longlong)param_4 + 0x1c);
    uStack_190._0_4_ = (int)param_4[1];
    uStack_190._4_4_ = *(undefined4 *)((longlong)param_4 + 0xc);
    local_158 = pppppplVar35;
    local_150 = uVar19;
    local_148 = &local_128;
    local_140 = local_50;
    local_138 = param_3;
    lVar32 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar29 = (longlong *)(lVar32 + 0x108);
    if ((*(char *)(lVar32 + 0x110) == '\x01') ||
       (plVar29 = (longlong *)FUN_140489617(plVar29), plVar29 != (longlong *)0x0)) {
      local_b8 = local_198;
      lVar32 = *plVar29;
      *plVar29 = 0;
      if (lVar32 == 0) {
        plVar30 = (longlong *)FUN_14047eea0();
        local_b8 = local_198;
        local_198 = (longlong *******)0xfffffffffffffffd;
        if (local_b8 == (longlong *******)0xfffffffffffffffd) goto LAB_140396f79;
        puVar24 = &uStack_190;
        pppppplVar35 = (longlong ******)&pppppplStack_b0;
        for (lVar32 = 0xc; lVar32 != 0; lVar32 = lVar32 + -1) {
          *pppppplVar35 = (longlong *****)*puVar24;
          puVar24 = puVar24 + 1;
          pppppplVar35 = pppppplVar35 + 1;
        }
        FUN_1403a865e(&local_100,&local_b8,plVar30);
LAB_140396b70:
        LOCK();
        *plVar30 = *plVar30 + -1;
        UNLOCK();
        if (*plVar30 == 0) {
          FUN_140022a5e(plVar30);
        }
      }
      else {
        *(undefined8 *)(lVar32 + 0x18) = 0;
        *(undefined8 *)(lVar32 + 0x20) = 0;
        local_198 = (longlong *******)0xfffffffffffffffd;
        if (local_b8 == (longlong *******)0xfffffffffffffffd) {
LAB_140396f79:
          local_198 = (longlong *******)0xfffffffffffffffd;
          ppuVar33 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575bd0;
LAB_140396f80:
          FUN_14046c1e0(ppuVar33);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        puVar24 = &uStack_190;
        pppppplVar35 = (longlong ******)&pppppplStack_b0;
        for (lVar36 = 0xc; lVar36 != 0; lVar36 = lVar36 + -1) {
          *pppppplVar35 = (longlong *****)*puVar24;
          puVar24 = puVar24 + 1;
          pppppplVar35 = pppppplVar35 + 1;
        }
        FUN_1403a865e(&local_100,&local_b8,lVar32);
        plVar30 = (longlong *)*plVar29;
        *plVar29 = lVar32;
        if (plVar30 != (longlong *)0x0) goto LAB_140396b70;
      }
      if (local_100 == (longlong *******)0xffffffffffffffff) goto LAB_140396ec0;
      local_1e8 = local_100;
      local_1e0 = local_f8;
      puStack_1d8 = uStack_f0;
      lStack_1d0 = local_e8;
      lStack_1c8 = lStack_e0;
      lStack_1c0 = local_d8;
      local_1b8 = lStack_d0;
      lStack_1b0 = local_c8;
      local_1a8 = lStack_c0;
    }
    else {
LAB_140396ec0:
      FUN_140484562(&local_1e8,&local_198);
      if (1 < (longlong)local_198 + 2U) {
        if (local_198 == (longlong *******)0xfffffffffffffffd) goto LAB_140396bc0;
        FUN_1400011d8(local_198,CONCAT44(uStack_190._4_4_,(undefined4)uStack_190),1,1);
      }
      FUN_1400246e3(local_158,local_150);
    }
LAB_140396bc0:
    ppppppplVar28 = local_1e8;
  }
  else {
    local_1e0 = (longlong *)*param_4;
    puStack_1d8 = (ulonglong *)param_4[1];
    lStack_1d0 = param_4[2];
    lStack_1c8 = param_4[3];
    lStack_1c0 = param_4[4];
    local_1b8 = param_4[5];
    lStack_1b0 = param_4[6];
    local_1a8 = param_4[7];
    FUN_1400246e3(pppppplVar35,uVar26 & 0xffffffff);
LAB_140396a4c:
    ppppppplVar28 = (longlong *******)0x1;
  }
LAB_140396c82:
  if ((int)ppppppplVar28 == 2) {
LAB_140396de5:
    *param_1 = -3;
    return;
  }
  if (ppppppplVar28 == (longlong *******)0x0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
LAB_140396c94:
  param_1[6] = lStack_1b0;
  param_1[7] = local_1a8;
  param_1[4] = lStack_1c0;
  param_1[5] = local_1b8;
  param_1[2] = lStack_1d0;
  param_1[3] = lStack_1c8;
  *param_1 = (longlong)local_1e0;
  param_1[1] = (longlong)puStack_1d8;
  return;
LAB_1403967c6:
  uVar34 = (uint)uStack_120;
  if ((uint)uStack_120 != 0xffffffff) {
    uVar26 = FUN_1403646e0();
    bVar41 = uVar26 < uVar18;
    if (uVar26 == uVar18) {
      bVar41 = uVar38 < uVar34;
    }
    if (!bVar41) {
      local_1e0 = (longlong *)*param_4;
      puStack_1d8 = (ulonglong *)param_4[1];
      lStack_1d0 = param_4[2];
      lStack_1c8 = param_4[3];
      lStack_1c0 = param_4[4];
      local_1b8 = param_4[5];
      lStack_1b0 = param_4[6];
      local_1a8 = param_4[7];
      ppppppplVar28 = (longlong *******)0x0;
      goto LAB_140396c82;
    }
  }
  uStack_f0 = &local_128;
  plVar29 = local_1a0;
  local_100 = (longlong *******)&local_b8;
  local_f8 = param_3;
  if (((char)local_1a0[1] == '\x01') ||
     (plVar29 = (longlong *)FUN_140489617(local_1a0), plVar29 != (longlong *)0x0)) {
    lVar32 = *plVar29;
    *plVar29 = 0;
    if (lVar32 == 0) {
      plVar29 = (longlong *)FUN_14047eea0();
      local_100 = (longlong *******)0x0;
      uStack_190._0_4_ = (undefined4)local_f8;
      uStack_190._4_4_ = local_f8._4_4_;
      local_188 = (undefined4)uStack_f0;
      uStack_184 = uStack_f0._4_4_;
      local_198 = (longlong *******)&local_b8;
      FUN_1403a9618(&local_198,plVar29);
      LOCK();
      *plVar29 = *plVar29 + -1;
      UNLOCK();
      if (*plVar29 == 0) {
        FUN_140022a5e(plVar29);
      }
    }
    else {
      *(undefined8 *)(lVar32 + 0x18) = 0;
      *(undefined8 *)(lVar32 + 0x20) = 0;
      local_100 = (longlong *******)0x0;
      uStack_190._0_4_ = (undefined4)local_f8;
      uStack_190._4_4_ = local_f8._4_4_;
      local_188 = (undefined4)uStack_f0;
      uStack_184 = uStack_f0._4_4_;
      local_198 = (longlong *******)&local_b8;
      FUN_1403a9618(&local_198,lVar32);
      plVar30 = (longlong *)*plVar29;
      *plVar29 = lVar32;
      if (plVar30 != (longlong *)0x0) {
        LOCK();
        *plVar30 = *plVar30 + -1;
        UNLOCK();
        if (*plVar30 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_1404846e9(&local_100);
  }
  goto LAB_1403966c5;
LAB_1403969ca:
  ppppplVar31 = ppppplVar31 + 3;
  lVar37 = lVar37 + 1;
  lVar36 = lVar36 + -0x18;
  if (lVar36 == 0) goto LAB_1403969d7;
  goto LAB_1403969af;
}


