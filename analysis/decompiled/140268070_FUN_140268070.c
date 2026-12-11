// FUN_140268070 @ 140268070 size=3015

void FUN_140268070(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong *puVar1;
  undefined8 *******pppppppuVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  code *pcVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 uVar14;
  undefined1 *puVar15;
  ushort uVar16;
  int iVar17;
  BOOL BVar18;
  int iVar19;
  undefined4 uVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined8 *******pppppppuVar23;
  longlong *plVar24;
  longlong *plVar25;
  undefined4 extraout_var;
  undefined8 *puVar26;
  ulonglong *hHeap;
  longlong lVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  uint uVar30;
  ulonglong *puVar31;
  LPVOID lpMem;
  ulonglong uVar32;
  longlong lVar33;
  ulonglong uVar34;
  undefined **ppuVar35;
  int iVar36;
  uint uVar37;
  longlong lVar38;
  int iVar39;
  uint uVar40;
  ulonglong uVar41;
  bool bVar42;
  byte bVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 unaff_XMM7_Ba;
  undefined1 unaff_XMM7_Bb;
  undefined1 unaff_XMM7_Bc;
  undefined1 unaff_XMM7_Bd;
  undefined1 unaff_XMM7_Be;
  undefined1 unaff_XMM7_Bf;
  undefined1 unaff_XMM7_Bg;
  undefined1 unaff_XMM7_Bh;
  undefined1 unaff_XMM7_Bi;
  undefined1 unaff_XMM7_Bj;
  undefined1 unaff_XMM7_Bk;
  undefined1 unaff_XMM7_Bl;
  undefined1 unaff_XMM7_Bm;
  undefined1 unaff_XMM7_Bn;
  undefined1 unaff_XMM7_Bo;
  undefined1 unaff_XMM7_Bp;
  undefined1 auVar46 [16];
  undefined **ppuVar47;
  undefined1 *local_288;
  ulonglong *local_280;
  undefined8 *******pppppppuStack_278;
  longlong local_270;
  ulonglong local_268;
  ulonglong local_260;
  longlong local_258;
  longlong local_250;
  ulonglong local_248;
  undefined8 *******local_240;
  uint local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined8 local_1f8;
  undefined1 *local_148;
  ulonglong *local_140;
  undefined8 *******pppppppuStack_138;
  longlong local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  
  FUN_140004610(&local_230,*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0));
  uVar21 = FUN_140361f10(0,0x280);
  if (uVar21 == 0) {
    uVar28 = 0x80;
    uVar29 = 0x200;
  }
  else {
    uVar41 = uVar21 & 0xffffffffffffff80;
    *(ulonglong *)(uVar41 + 0x78) = uVar21;
    *(undefined2 *)(uVar41 + 0x180) = 0;
    *(undefined8 *)(uVar41 + 0x188) = 0;
    *(undefined1 (*) [16])(uVar41 + 0x80) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(uVar41 + 0x100) = (undefined1  [16])0x0;
    *(undefined8 *)(uVar41 + 400) = 8;
    *(undefined1 (*) [16])(uVar41 + 0x198) = (undefined1  [16])0x0;
    *(undefined8 *)(uVar41 + 0x1a8) = 8;
    *(undefined8 *)(uVar41 + 0x1b0) = 0;
    *(undefined1 *)(uVar41 + 0x1b8) = 1;
    *(undefined8 *)(uVar41 + 0x200) = 1;
    *(undefined8 *)(uVar41 + 0x208) = 1;
    *(undefined1 *)(uVar41 + 0x210) = 0;
    lVar22 = FUN_140361f10(0,0xc0);
    if (lVar22 != 0) {
      puVar1 = (ulonglong *)(uVar41 + 0x80);
      FUN_140469a10(lVar22,param_2,0xb0);
      *(undefined8 *)(lVar22 + 0xb0) = 1;
      *(ulonglong **)(lVar22 + 0xb8) = puVar1;
      local_218._8_8_ = lVar22;
      local_208._0_8_ = &PTR_FUN_1404f1eb8;
      local_218[0] = 0x1d;
      FUN_1403b46cb(&local_148,param_3);
      puVar15 = local_148;
      if (local_148 != (undefined1 *)0xffffffffffffffff) {
        uVar28 = 0x8000000000000000;
        pppppppuVar23 = pppppppuStack_138;
        hHeap = local_140;
LAB_140268576:
        param_1[1] = uVar28;
        param_1[2] = puVar15;
        param_1[3] = hHeap;
        param_1[4] = pppppppuVar23;
LAB_140268586:
        *param_1 = 0xffffffffffffffff;
        FUN_140268c37(1,puVar1);
        FUN_1400011d8(local_230,uStack_228,1,1);
        FUN_1403abf91(*(undefined8 *)(param_2 + 0xb0),*(undefined8 *)(param_2 + 0xb8));
        lVar22 = *(longlong *)(param_2 + 0xc0);
        if (lVar22 != 0) {
          puVar26 = *(undefined8 **)(param_2 + 200);
          if ((code *)*puVar26 != (code *)0x0) {
            (*(code *)*puVar26)(lVar22);
          }
          if (puVar26[1] != 0) {
            FUN_140006e1f(lVar22,puVar26[2]);
          }
        }
        return;
      }
      local_238 = 0xffffffff;
      local_208 = (undefined1  [16])0x0;
      local_218 = (undefined1  [16])0x0;
      local_1f8 = 0;
      lVar22 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar25 = (longlong *)(lVar22 + 0x108);
LAB_140268256:
      pppppppuVar23 = (undefined8 *******)*puVar1;
      lpMem = *(LPVOID *)(uVar41 + 0x88);
      iVar39 = 1;
      iVar36 = 0;
      puVar31 = (ulonglong *)0x0;
      while( true ) {
        uVar40 = local_238;
        pppppppuVar2 = local_240;
        uVar30 = (uint)puVar31;
        hHeap = (ulonglong *)&DAT_00000006;
        if (uVar30 < 6) {
          hHeap = puVar31;
        }
        uVar21 = (ulonglong)pppppppuVar23 >> 1;
        uVar37 = (uint)uVar21 & 0x1f;
        uVar34 = (ulonglong)uVar37;
        if (uVar34 != 0x1f) break;
        if (uVar30 < 7) {
          if (uVar30 != 0) {
            iVar17 = iVar36;
            do {
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
        }
        else {
LAB_1402682f7:
          SwitchToThread();
        }
LAB_1402682fd:
        pppppppuVar23 = (undefined8 *******)*puVar1;
        lpMem = *(LPVOID *)(uVar41 + 0x88);
        puVar31 = (ulonglong *)(ulonglong)(uVar30 + 1);
        iVar36 = iVar36 + iVar39;
        iVar39 = iVar39 + 2;
      }
      uVar32 = (longlong)pppppppuVar23 + 2;
      if (((ulonglong)pppppppuVar23 & 1) == 0) {
        LOCK();
        UNLOCK();
        uVar4 = *(ulonglong *)(uVar41 + 0x100);
        if (uVar21 != uVar4 >> 1) {
          uVar32 = uVar32 | 0x3f < (uVar4 ^ (ulonglong)pppppppuVar23);
          goto LAB_1402682c4;
        }
        if ((uVar4 & 1) == 0) {
          if (local_238 != 0xffffffff) {
            pppppppuVar23 = (undefined8 *******)FUN_1403646e0();
            bVar42 = pppppppuVar23 < pppppppuVar2;
            if (pppppppuVar23 == pppppppuVar2) {
              bVar42 = (uint)uVar21 < uVar40;
            }
            if (!bVar42) goto LAB_14026855d;
          }
          pppppppuStack_278 = &local_240;
          plVar24 = plVar25;
          local_288 = local_218;
          local_280 = puVar1;
          if ((*(char *)(lVar22 + 0x110) == '\x01') ||
             (plVar24 = (longlong *)FUN_140489617(plVar25), plVar24 != (longlong *)0x0)) {
            lVar33 = *plVar24;
            *plVar24 = 0;
            if (lVar33 == 0) {
              plVar24 = (longlong *)FUN_14047eea0();
              local_288 = (undefined1 *)0x0;
              local_140 = local_280;
              pppppppuStack_138 = pppppppuStack_278;
              local_148 = local_218;
              FUN_140104711(&local_148,plVar24);
              LOCK();
              *plVar24 = *plVar24 + -1;
              UNLOCK();
              if (*plVar24 == 0) {
                FUN_140022a5e(plVar24);
              }
            }
            else {
              *(undefined8 *)(lVar33 + 0x18) = 0;
              *(undefined8 *)(lVar33 + 0x20) = 0;
              local_288 = (undefined1 *)0x0;
              local_140 = local_280;
              pppppppuStack_138 = pppppppuStack_278;
              local_148 = local_218;
              FUN_140104711(&local_148,lVar33);
              plVar5 = (longlong *)*plVar24;
              *plVar24 = lVar33;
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
            FUN_14047511e(&local_288);
          }
          goto LAB_140268256;
        }
        auVar12._8_8_ = 0;
        auVar12._0_8_ = local_208._8_8_;
        local_208 = auVar12 << 0x40;
      }
      else {
LAB_1402682c4:
        if (lpMem == (LPVOID)0x0) {
          if (6 < uVar30) goto LAB_1402682f7;
          if (uVar30 != 0) {
            iVar17 = iVar36;
            do {
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
          goto LAB_1402682fd;
        }
        LOCK();
        pppppppuVar2 = (undefined8 *******)*puVar1;
        if (pppppppuVar23 == pppppppuVar2) {
          *puVar1 = uVar32;
        }
        UNLOCK();
        if (pppppppuVar23 != pppppppuVar2) {
          if (uVar30 != 0) {
            iVar17 = (int)hHeap * (int)hHeap;
            do {
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
          goto LAB_1402682fd;
        }
        if (uVar37 == 0x1e) {
          plVar25 = (longlong *)FUN_140247965(lpMem);
          lVar22 = *plVar25;
          *(longlong **)(uVar41 + 0x88) = plVar25;
          *puVar1 = (uVar32 & 0xfffffffffffffffe) + (ulonglong)(lVar22 != 0) + 2;
        }
        local_208._8_4_ = uVar37;
        local_208._0_8_ = lpMem;
        local_208._12_4_ = 0;
        plVar25 = (longlong *)(uVar34 * 0x28 + 8 + (longlong)lpMem);
        FUN_140268fb1(plVar25);
        lVar22 = *plVar25;
        lVar33 = plVar25[1];
        lVar27 = plVar25[2];
        lVar6 = plVar25[3];
        lVar38 = uVar34 + 1;
        if (lVar38 == 0x1f) {
          lVar38 = 0;
          goto LAB_1402684e0;
        }
        pppppppuVar23 = (undefined8 *******)plVar25[4];
        do {
          hHeap = (ulonglong *)((ulonglong)pppppppuVar23 | 2);
          LOCK();
          pppppppuVar2 = (undefined8 *******)plVar25[4];
          bVar42 = pppppppuVar23 == pppppppuVar2;
          if (bVar42) {
            plVar25[4] = (longlong)hHeap;
          }
          else {
            pppppppuVar23 = pppppppuVar2;
          }
          UNLOCK();
        } while (!bVar42);
        if (((ulonglong)pppppppuVar23 & 4) != 0) {
          if ((uint)lVar38 < 0x1e) {
LAB_1402684e0:
            do {
              if ((*(ulonglong *)((longlong)lpMem + lVar38 * 0x28 + 0x28) & 2) == 0) {
                hHeap = (ulonglong *)(lVar38 * 0x28 + (longlong)lpMem);
                pppppppuVar23 = (undefined8 *******)hHeap[5];
                do {
                  LOCK();
                  pppppppuVar2 = (undefined8 *******)hHeap[5];
                  bVar42 = pppppppuVar23 == pppppppuVar2;
                  if (bVar42) {
                    hHeap[5] = (ulonglong)pppppppuVar23 | 4;
                  }
                  else {
                    pppppppuVar23 = pppppppuVar2;
                  }
                  UNLOCK();
                } while (!bVar42);
                if (((ulonglong)pppppppuVar23 & 2) == 0) goto LAB_140268553;
              }
              lVar38 = lVar38 + 1;
            } while (lVar38 != 0x1e);
          }
          hHeap = GetProcessHeap();
          BVar18 = HeapFree(hHeap,0,lpMem);
          pppppppuVar23 = (undefined8 *******)CONCAT44(extraout_var,BVar18);
        }
LAB_140268553:
        if (lVar22 != -2) {
          if (lVar22 == -1) {
            param_1[1] = 0x8000000000000013;
            param_1[2] = lVar33;
            goto LAB_140268586;
          }
          local_a0 = local_220;
          local_b0 = local_230;
          uStack_a8 = uStack_228;
          FUN_140083ac5(&local_148,param_3);
          uVar40 = (uint)param_3;
          lVar38 = *(longlong *)(param_2 + 0xb0);
          lVar7 = *(longlong *)(param_2 + 0xc0);
          uVar28 = *(undefined8 *)(param_2 + 200);
          local_98 = lVar22;
          local_90 = lVar33;
          local_88 = lVar27;
          local_80 = lVar6;
          if (lVar38 != 0) {
            uVar29 = *(undefined8 *)(param_2 + 0xb8);
            FUN_140193de0(local_218,local_c0 + 0x1458);
            uVar13 = local_218._8_8_;
            if (local_218._0_4_ == 1) {
              local_288 = (undefined1 *)local_218._8_8_;
              local_280 = (ulonglong *)CONCAT71(local_280._1_7_,local_208[0]);
              ppuVar47 = &PTR_s____cargo_registry_src_index_crat_14053fee0;
              ppuVar35 = &PTR_LAB_14053e828;
              goto LAB_140268bf7;
            }
            uVar21 = CONCAT71((int7)((ulonglong)lpMem >> 8),local_208[0]);
            lVar22 = *(longlong *)(local_218._8_8_ + 0x18);
            if (lVar22 == *(longlong *)(local_218._8_8_ + 8)) {
              FUN_14028f342((undefined1 *)(local_218._8_8_ + 8));
            }
            lVar33 = *(longlong *)(uVar13 + 0x10);
            *(longlong *)(lVar33 + lVar22 * 0x10) = lVar38;
            *(undefined8 *)(lVar33 + 8 + lVar22 * 0x10) = uVar29;
            *(longlong *)(uVar13 + 0x18) = lVar22 + 1;
            uVar40 = (uint)uVar21;
            FUN_1400246e3(uVar13,uVar21 & 0xffffffff);
          }
          lVar22 = local_c0;
          if (lVar7 != 0) {
            FUN_140193de0(local_218,local_c0 + 0x1408);
            uVar29 = local_218._8_8_;
            uVar14 = local_208[0];
            if (local_218._0_4_ == 1) {
              local_288 = (undefined1 *)local_218._8_8_;
              local_280 = (ulonglong *)CONCAT71(local_280._1_7_,local_208[0]);
              ppuVar47 = &PTR_s____cargo_registry_src_index_crat_14053fef8;
              ppuVar35 = &PTR_LAB_14053e908;
              goto LAB_140268bf7;
            }
            FUN_140004610(local_218,uStack_a8,local_a0);
            auVar12 = local_208;
            uVar13 = local_218._8_8_;
            uVar9 = local_208._0_8_;
            uVar21 = FUN_140269032(*(undefined8 *)(uVar29 + 0x28),*(undefined8 *)(uVar29 + 0x30),
                                   local_218._8_8_,local_208._0_8_);
            if (*(longlong *)(uVar29 + 0x18) == 0) {
              FUN_140470ca5((undefined1 *)(uVar29 + 8));
            }
            uVar34 = uVar21 >> 0x39;
            pauVar8 = *(undefined1 (**) [16])(uVar29 + 8);
            uVar41 = *(ulonglong *)(uVar29 + 0x10);
            bVar43 = (byte)(uVar21 >> 0x39);
            auVar44 = ZEXT216(CONCAT11(bVar43,bVar43));
            auVar44 = pshuflw(auVar44,auVar44,0);
            lVar22 = 0;
            iVar36 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                      CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)))
                            == CONCAT13(unaff_XMM7_Bd,
                                        CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)
                                                )));
            iVar39 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                      CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)))
                            == CONCAT13(unaff_XMM7_Bh,
                                        CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)
                                                )));
            iVar17 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                      CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi)))
                            == CONCAT13(unaff_XMM7_Bl,
                                        CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi)
                                                )));
            iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                      CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm)))
                            == CONCAT13(unaff_XMM7_Bp,
                                        CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm)
                                                )));
            lVar33 = 0;
            local_270 = local_c0;
            while( true ) {
              uVar21 = uVar21 & uVar41;
              auVar3 = *(undefined1 (*) [16])(*pauVar8 + uVar21);
              auVar45[0] = -(auVar3[0] == auVar44[0]);
              auVar45[1] = -(auVar3[1] == auVar44[1]);
              auVar45[2] = -(auVar3[2] == auVar44[2]);
              auVar45[3] = -(auVar3[3] == auVar44[3]);
              auVar45[4] = -(auVar3[4] == auVar44[4]);
              auVar45[5] = -(auVar3[5] == auVar44[5]);
              auVar45[6] = -(auVar3[6] == auVar44[6]);
              auVar45[7] = -(auVar3[7] == auVar44[7]);
              auVar45[8] = -(auVar3[8] == auVar44[0]);
              auVar45[9] = -(auVar3[9] == auVar44[1]);
              auVar45[10] = -(auVar3[10] == auVar44[2]);
              auVar45[0xb] = -(auVar3[0xb] == auVar44[3]);
              auVar45[0xc] = -(auVar3[0xc] == auVar44[4]);
              auVar45[0xd] = -(auVar3[0xd] == auVar44[5]);
              bVar43 = auVar3[0xf];
              auVar45[0xe] = -(auVar3[0xe] == auVar44[6]);
              auVar45[0xf] = -(bVar43 == auVar44[7]);
              uVar16 = (ushort)(SUB161(auVar45 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                       (ushort)(auVar45[0xf] >> 7) << 0xf;
              uVar40 = (uint)uVar16;
              if (uVar16 != 0) break;
LAB_140268869:
              uVar32 = local_268;
              if (lVar22 == 1) {
LAB_140268886:
                auVar46[0] = -(auVar3[0] == (char)iVar36);
                auVar46[1] = -(auVar3[1] == (char)((uint)iVar36 >> 8));
                auVar46[2] = -(auVar3[2] == (char)((uint)iVar36 >> 0x10));
                auVar46[3] = -(auVar3[3] == (char)((uint)iVar36 >> 0x18));
                auVar46[4] = -(auVar3[4] == (char)iVar39);
                auVar46[5] = -(auVar3[5] == (char)((uint)iVar39 >> 8));
                auVar46[6] = -(auVar3[6] == (char)((uint)iVar39 >> 0x10));
                auVar46[7] = -(auVar3[7] == (byte)((uint)iVar39 >> 0x18));
                auVar46[8] = -(auVar3[8] == (char)iVar17);
                auVar46[9] = -(auVar3[9] == (char)((uint)iVar17 >> 8));
                auVar46[10] = -(auVar3[10] == (char)((uint)iVar17 >> 0x10));
                auVar46[0xb] = -(auVar3[0xb] == (char)((uint)iVar17 >> 0x18));
                auVar46[0xc] = -(auVar3[0xc] == (char)iVar11);
                auVar46[0xd] = -(auVar3[0xd] == (char)((uint)iVar11 >> 8));
                auVar46[0xe] = -(auVar3[0xe] == (char)((uint)iVar11 >> 0x10));
                auVar46[0xf] = -(bVar43 == (byte)((uint)iVar11 >> 0x18));
                if ((((((((((((((((SUB161(auVar46 >> 7,0) & 1) != 0 ||
                                 (SUB161(auVar46 >> 0xf,0) & 1) != 0) ||
                                (SUB161(auVar46 >> 0x17,0) & 1) != 0) ||
                               (SUB161(auVar46 >> 0x1f,0) & 1) != 0) ||
                              (SUB161(auVar46 >> 0x27,0) & 1) != 0) ||
                             (SUB161(auVar46 >> 0x2f,0) & 1) != 0) ||
                            (SUB161(auVar46 >> 0x37,0) & 1) != 0) ||
                           (SUB161(auVar46 >> 0x3f,0) & 1) != 0) ||
                          (SUB161(auVar46 >> 0x47,0) & 1) != 0) ||
                         (SUB161(auVar46 >> 0x4f,0) & 1) != 0) ||
                        (SUB161(auVar46 >> 0x57,0) & 1) != 0) ||
                       (SUB161(auVar46 >> 0x5f,0) & 1) != 0) || (SUB161(auVar46 >> 0x67,0) & 1) != 0
                      ) || (SUB161(auVar46 >> 0x6f,0) & 1) != 0) ||
                    (SUB161(auVar46 >> 0x77,0) & 1) != 0) || auVar46[0xf] < '\0') {
                  bVar43 = (*pauVar8)[uVar32];
                  if (-1 < (char)bVar43) {
                    auVar44 = *pauVar8;
                    uVar16 = (ushort)(SUB161(auVar44 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar44[0xf] >> 7) << 0xf;
                    uVar40 = 0;
                    if (uVar16 != 0) {
                      for (; (uVar16 >> uVar40 & 1) == 0; uVar40 = uVar40 + 1) {
                      }
                    }
                    uVar32 = (ulonglong)uVar40;
                    bVar43 = (*pauVar8)[uVar32];
                  }
                  *(longlong *)(uVar29 + 0x18) =
                       *(longlong *)(uVar29 + 0x18) - (ulonglong)(bVar43 & 1);
                  (*pauVar8)[uVar32] = (char)uVar34;
                  pauVar8[1][uVar32 - 0x10 & uVar41] = (char)uVar34;
                  *(longlong *)(uVar29 + 0x20) = *(longlong *)(uVar29 + 0x20) + 1;
                  *(undefined8 *)((longlong)pauVar8 + uVar32 * -0x28 + -0x18) = local_208._0_8_;
                  puVar26 = (undefined8 *)((longlong)pauVar8 + uVar32 * -0x28 + -0x28);
                  *puVar26 = local_218._0_8_;
                  puVar26[1] = local_218._8_8_;
                  *(longlong *)((longlong)pauVar8 + uVar32 * -0x28 + -0x10) = lVar7;
                  *(undefined8 *)((longlong)pauVar8 + uVar32 * -0x28 + -8) = uVar28;
                  lVar22 = local_270;
                  goto LAB_14026899d;
                }
                lVar22 = 1;
                local_268 = uVar32;
              }
              else {
                uVar16 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                         (ushort)(bVar43 >> 7) << 0xf;
                if (uVar16 != 0) {
                  uVar40 = 0;
                  if (uVar16 != 0) {
                    for (; (uVar16 >> uVar40 & 1) == 0; uVar40 = uVar40 + 1) {
                    }
                  }
                  uVar32 = uVar40 + uVar21 & uVar41;
                  goto LAB_140268886;
                }
                lVar22 = 0;
              }
              uVar21 = uVar21 + lVar33 + 0x10;
              lVar33 = lVar33 + 0x10;
            }
            local_260 = uVar34;
            local_258 = lVar22;
            local_250 = lVar33;
            local_248 = uVar41;
            while( true ) {
              uVar30 = 0;
              if (uVar40 != 0) {
                for (; (uVar40 >> uVar30 & 1) == 0; uVar30 = uVar30 + 1) {
                }
              }
              uVar41 = uVar30 + uVar21 & local_248;
              if ((uVar9 == *(size_t *)((longlong)pauVar8 + uVar41 * -0x28 + -0x18)) &&
                 (iVar19 = memcmp((void *)uVar13,
                                  *(void **)((longlong)pauVar8 + uVar41 * -0x28 + -0x20),uVar9),
                 iVar19 == 0)) break;
              uVar16 = (ushort)(uVar40 - 1) & (ushort)uVar40;
              uVar40 = CONCAT22((short)(uVar40 - 1 >> 0x10),uVar16);
              uVar41 = local_248;
              lVar22 = local_258;
              lVar33 = local_250;
              uVar34 = local_260;
              if (uVar16 == 0) goto LAB_140268869;
            }
            uVar9 = *(undefined8 *)((longlong)pauVar8 + uVar41 * -0x28 + -0x10);
            puVar26 = *(undefined8 **)((longlong)pauVar8 + uVar41 * -0x28 + -8);
            *(longlong *)((longlong)pauVar8 + uVar41 * -0x28 + -0x10) = lVar7;
            *(undefined8 *)((longlong)pauVar8 + uVar41 * -0x28 + -8) = uVar28;
            FUN_1400011d8(local_218._0_8_,uVar13,1,1);
            if ((code *)*puVar26 != (code *)0x0) {
              (*(code *)*puVar26)(uVar9);
            }
            lVar22 = local_270;
            if (puVar26[1] != 0) {
              FUN_140006e1f(uVar9,puVar26[2]);
            }
LAB_14026899d:
            uVar21 = CONCAT71(auVar12._1_7_,uVar14);
            uVar40 = (uint)uVar21;
            FUN_1400246e3(uVar29,uVar21 & 0xffffffff);
          }
          lVar33 = FUN_140082a92(*(undefined8 *)(lVar22 + 0x14e0));
          FUN_140225ca0(local_218,&local_148);
          puVar26 = (undefined8 *)FUN_140361f10(0,0xe0);
          if (puVar26 != (undefined8 *)0x0) {
            *puVar26 = 1;
            puVar26[1] = 1;
            FUN_140469a10(puVar26 + 2,local_218,0xd0);
            uVar20 = FUN_1403bcad9(lVar33 + 8,puVar26,&PTR_FUN_1404e63d8);
            FUN_1400246e3(lVar33,(ulonglong)uVar40 & 0xffffffffffffff01);
            FUN_140193de0(local_218,lVar22 + 0x13c8);
            uVar28 = local_218._8_8_;
            if (local_218._0_4_ != 1) {
              uVar29 = CONCAT71((int7)(((ulonglong)uVar40 & 0xffffffffffffff01) >> 8),local_208[0]);
              FUN_140004610(local_218,uStack_a8,local_a0);
              lVar22 = *(longlong *)(uVar28 + 0x18);
              if (lVar22 == *(longlong *)(uVar28 + 8)) {
                FUN_140023bcf((undefined1 *)(uVar28 + 8));
              }
              lVar33 = *(longlong *)(uVar28 + 0x10);
              lVar27 = lVar22 * 0x20;
              *(undefined8 *)(lVar33 + 0x10 + lVar27) = local_208._0_8_;
              *(undefined8 *)(lVar33 + lVar27) = local_218._0_8_;
              ((undefined8 *)(lVar33 + lVar27))[1] = local_218._8_8_;
              *(undefined4 *)(lVar33 + 0x18 + lVar27) = uVar20;
              *(longlong *)(uVar28 + 0x18) = lVar22 + 1;
              FUN_1400246e3(uVar28,uVar29);
              FUN_140469a10(param_1,&local_148,0xd0);
              *(undefined4 *)(param_1 + 0x1a) = uVar20;
              FUN_140268c37(1,puVar1);
              return;
            }
            local_288 = (undefined1 *)local_218._8_8_;
            local_280 = (ulonglong *)CONCAT71(local_280._1_7_,local_208[0]);
            ppuVar47 = &PTR_s____cargo_registry_src_index_crat_14053ff10;
            ppuVar35 = &PTR_LAB_14053e8a8;
LAB_140268bf7:
            FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_288,ppuVar35,
                          ppuVar47);
                    /* WARNING: Does not return */
            pcVar10 = (code *)invalidInstructionException();
            (*pcVar10)();
          }
          uVar28 = 8;
          uVar29 = 0xe0;
          goto LAB_140268b41;
        }
      }
LAB_14026855d:
      uVar28 = 0x8000000000000010;
      goto LAB_140268576;
    }
    uVar28 = 0x10;
    uVar29 = 0xc0;
  }
LAB_140268b41:
  FUN_14046a644(uVar28,uVar29);
                    /* WARNING: Does not return */
  pcVar10 = (code *)invalidInstructionException();
  (*pcVar10)();
}


