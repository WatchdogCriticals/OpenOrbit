// FUN_14022fa97 @ 14022fa97 size=2172

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_14022fa97(undefined8 param_1,longlong param_2)

{
  longlong ***ppplVar1;
  char *pcVar2;
  longlong **pplVar3;
  longlong **pplVar4;
  code *pcVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  bool bVar26;
  char cVar27;
  ushort uVar28;
  int iVar29;
  longlong ****pppplVar30;
  longlong lVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined1 *puVar34;
  bool bVar35;
  undefined1 uVar36;
  uint uVar37;
  ulonglong uVar38;
  int iVar40;
  longlong ****pppplVar39;
  longlong *plVar41;
  longlong ****pppplVar42;
  longlong *****ppppplVar43;
  undefined *****pppppuVar44;
  undefined **ppuVar45;
  uint uVar46;
  undefined1 uVar47;
  longlong ***ppplVar48;
  char *pcVar49;
  undefined8 uVar50;
  longlong ****pppplVar51;
  bool bVar52;
  byte bVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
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
  undefined1 auVar59 [16];
  undefined **ppuVar60;
  undefined1 local_9b9;
  longlong ****local_9b8;
  longlong ****local_9b0;
  longlong ****pppplStack_9a8;
  longlong ****local_9a0;
  longlong ****pppplStack_998;
  undefined8 *local_990;
  undefined8 local_988;
  longlong local_978;
  longlong ***local_970;
  longlong ****local_968;
  longlong ****pppplStack_960;
  longlong ****local_958;
  longlong ****pppplStack_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  longlong ****local_928;
  undefined1 local_920;
  undefined *****local_918;
  longlong ****local_910;
  longlong ****pppplStack_908;
  longlong ****local_900;
  longlong ****pppplStack_8f8;
  void *local_878;
  longlong **local_870;
  undefined1 local_7b0 [360];
  undefined1 local_648 [24];
  undefined8 local_630;
  undefined4 local_628;
  undefined4 local_624;
  longlong ***local_620 [42];
  longlong local_4d0;
  undefined1 local_4b8 [152];
  undefined1 local_420 [512];
  undefined1 auStack_220 [400];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  if ((*(longlong *)(param_2 + 0x1d8) != 5) ||
     ((char)(*(int **)(param_2 + 0x1d0))[1] != 'h' || **(int **)(param_2 + 0x1d0) != 0x63746566)) {
    FUN_140085521(param_2);
    FUN_14008556d(param_2 + 0x200);
    FUN_1400855b0(param_2 + 0x390);
    return 0;
  }
  FUN_140469a10(local_420,param_2,0x200);
  puVar34 = auStack_220;
  FUN_140469a10(puVar34,param_2 + 0x200,400);
  local_90 = *(undefined8 *)(param_2 + 0x390);
  uStack_88 = *(undefined8 *)(param_2 + 0x398);
  local_80 = *(undefined8 *)(param_2 + 0x3a0);
  FUN_140469a10(local_620,param_2,0x200);
  FUN_140469a10(local_7b0,param_2 + 0x200,400);
  local_938 = *(undefined8 *)(param_2 + 0x3a0);
  local_948 = *(undefined8 *)(param_2 + 0x390);
  uStack_940 = *(undefined8 *)(param_2 + 0x398);
  FUN_140084eba(&local_918,param_2);
  if ((int)local_918 != -1) {
    local_988 = 0;
    local_9b8 = (longlong ****)0x1404f2ed5;
    local_9b0 = (longlong ****)&DAT_00000005;
    pppplStack_9a8 = (longlong ****)0x1404f6ca4;
    local_9a0 = (longlong ****)&DAT_00000005;
    local_990 = &local_948;
    pppplStack_998 = local_620;
    pppplVar30 = (longlong ****)FUN_1400a0c6f(*(longlong *)(local_4d0 + 0x14b8) + 0x10);
    if (pppplVar30 == (longlong ****)0x0) {
      FUN_140478bc1(&local_968,&local_9b8,&pppplStack_9a8);
      if ((char)local_968 != -1) {
        local_9a0 = local_958;
        pppplStack_998 = pppplStack_950;
        local_9b0 = local_968;
        pppplStack_9a8 = pppplStack_960;
        local_9b8 = (longlong ****)0x1;
        FUN_14009f6b9(puVar34,local_630,&local_9b8,local_648,local_628,local_624);
        FUN_140084d02(&local_918);
        goto LAB_140230107;
      }
    }
    else {
      pppplStack_960 = pppplVar30;
    }
    ppplVar1 = *pppplStack_960;
    lVar31 = FUN_1403faf30(local_4b8,"Tauri-Channel-Id",0x10);
    pcVar49 = "missing channel id header";
    uVar50 = 0x19;
    if ((lVar31 != 0) && (uVar33 = *(ulonglong *)(lVar31 + 0x10), uVar33 != 0)) {
      pcVar2 = *(char **)(lVar31 + 8);
      uVar32 = 0;
      bVar26 = false;
      do {
        bVar35 = bVar26;
        cVar27 = pcVar2[uVar32];
        bVar52 = (byte)(cVar27 + 0x81U) < 0xa1;
        uVar32 = uVar32 + 1;
        bVar26 = (bool)(bVar35 | (cVar27 != '\t' && bVar52));
      } while (uVar33 != uVar32);
      if ((!bVar35 && (cVar27 == '\t' || !bVar52)) && (uVar33 != 0)) {
        if (uVar33 == 1) {
          cVar27 = *pcVar2;
          if ((cVar27 == '+') || (cVar27 == '-')) goto LAB_14022ffd7;
        }
        else {
          cVar27 = *pcVar2;
        }
        uVar32 = (ulonglong)(cVar27 == '+');
        if (uVar33 - uVar32 < 9) {
          if (uVar33 == uVar32) {
            uVar38 = 0;
          }
          else {
            uVar38 = 0;
            lVar31 = 0;
            do {
              if (9 < (byte)pcVar2[lVar31 + uVar32] - 0x30) goto LAB_14022ffd7;
              uVar38 = (ulonglong)(((byte)pcVar2[lVar31 + uVar32] - 0x30) + (int)uVar38 * 10);
              lVar31 = lVar31 + 1;
            } while (lVar31 != uVar33 + -uVar32);
          }
LAB_14022fe9e:
          iVar40 = (int)uVar38;
          bVar26 = false;
LAB_14022fea2:
          if (!bVar26) {
            FUN_140193de0(&local_9b8,ppplVar1 + 2);
            pppplVar30 = local_9b0;
            if ((int)local_9b8 == 1) {
              pppppuVar44 = (undefined *****)&local_928;
              local_928 = local_9b0;
              local_920 = pppplStack_9a8._0_1_;
              ppuVar60 = &PTR_s____cargo_registry_src_index_crat_140560710;
              pcVar49 = "called `Result::unwrap()` on an `Err` value";
              ppuVar45 = &PTR_LAB_140560200;
              uVar50 = 0x2b;
              goto LAB_1402302b7;
            }
            uVar33 = CONCAT71((int7)((ulonglong)(ppplVar1 + 2) >> 8),pppplStack_9a8._0_1_);
            if (local_9b0[4] != (longlong ***)0x0) {
              uVar32 = FUN_140269032(local_9b0[5],local_9b0[6],local_878,local_870);
              ppplVar1 = pppplVar30[1];
              ppplVar48 = pppplVar30[2];
              bVar53 = (byte)(uVar32 >> 0x39);
              auVar54 = ZEXT216(CONCAT11(bVar53,bVar53));
              auVar54 = pshuflw(auVar54,auVar54,0);
              lVar31 = 0;
              iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                       CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))
                                      ) ==
                             CONCAT13(unaff_XMM7_Bd,
                                      CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)))
                             );
              iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                       CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))
                                      ) ==
                             CONCAT13(unaff_XMM7_Bh,
                                      CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)))
                             );
              iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                       CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))
                                      ) ==
                             CONCAT13(unaff_XMM7_Bl,
                                      CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi)))
                             );
              iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                        CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm)
                                                )) ==
                              CONCAT13(unaff_XMM7_Bp,
                                       CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))
                                      ));
              while( true ) {
                uVar32 = uVar32 & (ulonglong)ppplVar48;
                pcVar49 = (char *)((longlong)ppplVar1 + uVar32);
                cVar27 = *pcVar49;
                cVar11 = pcVar49[1];
                cVar12 = pcVar49[2];
                cVar13 = pcVar49[3];
                cVar14 = pcVar49[4];
                cVar15 = pcVar49[5];
                cVar16 = pcVar49[6];
                cVar17 = pcVar49[7];
                cVar18 = pcVar49[8];
                cVar19 = pcVar49[9];
                cVar20 = pcVar49[10];
                cVar21 = pcVar49[0xb];
                cVar22 = pcVar49[0xc];
                cVar23 = pcVar49[0xd];
                cVar24 = pcVar49[0xe];
                cVar25 = pcVar49[0xf];
                auVar55[0] = -(cVar27 == auVar54[0]);
                auVar55[1] = -(cVar11 == auVar54[1]);
                auVar55[2] = -(cVar12 == auVar54[2]);
                auVar55[3] = -(cVar13 == auVar54[3]);
                auVar55[4] = -(cVar14 == auVar54[4]);
                auVar55[5] = -(cVar15 == auVar54[5]);
                auVar55[6] = -(cVar16 == auVar54[6]);
                auVar55[7] = -(cVar17 == auVar54[7]);
                auVar55[8] = -(cVar18 == auVar54[0]);
                auVar55[9] = -(cVar19 == auVar54[1]);
                auVar55[10] = -(cVar20 == auVar54[2]);
                auVar55[0xb] = -(cVar21 == auVar54[3]);
                auVar55[0xc] = -(cVar22 == auVar54[4]);
                auVar55[0xd] = -(cVar23 == auVar54[5]);
                auVar55[0xe] = -(cVar24 == auVar54[6]);
                auVar55[0xf] = -(cVar25 == auVar54[7]);
                uVar28 = (ushort)(SUB161(auVar55 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar55 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar55 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar55 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar55 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar55 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar55 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar55 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar55 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar55 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar55 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar55 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar55 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar55 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar55 >> 0x77,0) & 1) << 0xe |
                         (ushort)(auVar55[0xf] >> 7) << 0xf;
                uVar46 = (uint)uVar28;
                if (uVar28 != 0) {
                  uVar47 = (undefined1)uVar33;
                  local_978 = lVar31;
                  local_970 = ppplVar48;
                  do {
                    uVar37 = 0;
                    if (uVar46 != 0) {
                      for (; (uVar46 >> uVar37 & 1) == 0; uVar37 = uVar37 + 1) {
                      }
                    }
                    uVar33 = uVar37 + uVar32 & (ulonglong)local_970;
                    ppplVar48 = (longlong ***)(uVar33 * -0x50);
                    if (local_870 == ppplVar1[uVar33 * -10 + -8]) {
                      ppplVar48 = ppplVar1 + uVar33 * -10;
                      iVar29 = memcmp(local_878,ppplVar48[-9],(size_t)local_870);
                      if (iVar29 == 0) {
                        uVar33 = FUN_140058e8c(ppplVar48[-3],ppplVar48[-2],iVar40);
                        pplVar3 = ppplVar48[-7];
                        pplVar4 = ppplVar48[-6];
                        bVar53 = (byte)(uVar33 >> 0x39);
                        auVar54 = ZEXT216(CONCAT11(bVar53,bVar53));
                        auVar54 = pshuflw(auVar54,auVar54,0);
                        lVar31 = 0;
                        goto LAB_140230165;
                      }
                    }
                    uVar28 = (ushort)(uVar46 - 1) & (ushort)uVar46;
                    uVar46 = CONCAT22((short)(uVar46 - 1 >> 0x10),uVar28);
                    uVar33 = CONCAT71((int7)((ulonglong)ppplVar48 >> 8),uVar47);
                    ppplVar48 = local_970;
                    lVar31 = local_978;
                  } while (uVar28 != 0);
                }
                auVar59[0] = -(cVar27 == (char)iVar7);
                auVar59[1] = -(cVar11 == (char)((uint)iVar7 >> 8));
                auVar59[2] = -(cVar12 == (char)((uint)iVar7 >> 0x10));
                auVar59[3] = -(cVar13 == (char)((uint)iVar7 >> 0x18));
                auVar59[4] = -(cVar14 == (char)iVar8);
                auVar59[5] = -(cVar15 == (char)((uint)iVar8 >> 8));
                auVar59[6] = -(cVar16 == (char)((uint)iVar8 >> 0x10));
                auVar59[7] = -(cVar17 == (char)((uint)iVar8 >> 0x18));
                auVar59[8] = -(cVar18 == (char)iVar9);
                auVar59[9] = -(cVar19 == (char)((uint)iVar9 >> 8));
                auVar59[10] = -(cVar20 == (char)((uint)iVar9 >> 0x10));
                auVar59[0xb] = -(cVar21 == (char)((uint)iVar9 >> 0x18));
                auVar59[0xc] = -(cVar22 == (char)iVar10);
                auVar59[0xd] = -(cVar23 == (char)((uint)iVar10 >> 8));
                auVar59[0xe] = -(cVar24 == (char)((uint)iVar10 >> 0x10));
                auVar59[0xf] = -(cVar25 == (char)((uint)iVar10 >> 0x18));
                if ((((((((((((((((SUB161(auVar59 >> 7,0) & 1) != 0 ||
                                 (SUB161(auVar59 >> 0xf,0) & 1) != 0) ||
                                (SUB161(auVar59 >> 0x17,0) & 1) != 0) ||
                               (SUB161(auVar59 >> 0x1f,0) & 1) != 0) ||
                              (SUB161(auVar59 >> 0x27,0) & 1) != 0) ||
                             (SUB161(auVar59 >> 0x2f,0) & 1) != 0) ||
                            (SUB161(auVar59 >> 0x37,0) & 1) != 0) ||
                           (SUB161(auVar59 >> 0x3f,0) & 1) != 0) ||
                          (SUB161(auVar59 >> 0x47,0) & 1) != 0) ||
                         (SUB161(auVar59 >> 0x4f,0) & 1) != 0) ||
                        (SUB161(auVar59 >> 0x57,0) & 1) != 0) ||
                       (SUB161(auVar59 >> 0x5f,0) & 1) != 0) || (SUB161(auVar59 >> 0x67,0) & 1) != 0
                      ) || (SUB161(auVar59 >> 0x6f,0) & 1) != 0) ||
                    (SUB161(auVar59 >> 0x77,0) & 1) != 0) || auVar59[0xf] < '\0') break;
                uVar32 = uVar32 + lVar31 + 0x10;
                lVar31 = lVar31 + 0x10;
              }
            }
            uVar33 = uVar33 & 0xffffffff;
            goto LAB_14022ffc5;
          }
        }
        else {
          uVar38 = 0;
          lVar31 = 0;
          do {
            if (lVar31 == uVar33 + -uVar32) goto LAB_14022fe9e;
            uVar46 = (uint)(uVar38 * 10);
            if ((int)(uVar38 * 10 >> 0x20) != 0) {
              iVar40 = 0;
              bVar26 = true;
              goto LAB_14022fea2;
            }
            uVar37 = (byte)pcVar2[lVar31 + uVar32] - 0x30;
            uVar38 = (ulonglong)(uVar46 + uVar37);
          } while ((uVar37 < 10) && (lVar31 = lVar31 + 1, !CARRY4(uVar46,uVar37)));
        }
      }
    }
    goto LAB_14022ffd7;
  }
  ppppplVar43 = &local_9b8;
  local_9a0 = local_900;
  pppplStack_998 = pppplStack_8f8;
  local_9b0 = local_910;
  pppplStack_9a8 = pppplStack_908;
  local_9b8 = (longlong ****)0x1;
LAB_140230102:
  FUN_14009f6b9(puVar34,local_630,ppppplVar43,local_648,local_628,local_624);
LAB_140230107:
  FUN_1400855b0(&local_948);
  FUN_140085521(local_620);
  return 1;
LAB_140230165:
  uVar33 = uVar33 & (ulonglong)pplVar4;
  auVar55 = *(undefined1 (*) [16])((longlong)pplVar3 + uVar33);
  auVar58[0] = -(auVar55[0] == auVar54[0]);
  auVar58[1] = -(auVar55[1] == auVar54[1]);
  auVar58[2] = -(auVar55[2] == auVar54[2]);
  auVar58[3] = -(auVar55[3] == auVar54[3]);
  auVar58[4] = -(auVar55[4] == auVar54[4]);
  auVar58[5] = -(auVar55[5] == auVar54[5]);
  auVar58[6] = -(auVar55[6] == auVar54[6]);
  auVar58[7] = -(auVar55[7] == auVar54[7]);
  auVar58[8] = -(auVar55[8] == auVar54[0]);
  auVar58[9] = -(auVar55[9] == auVar54[1]);
  auVar58[10] = -(auVar55[10] == auVar54[2]);
  auVar58[0xb] = -(auVar55[0xb] == auVar54[3]);
  auVar58[0xc] = -(auVar55[0xc] == auVar54[4]);
  auVar58[0xd] = -(auVar55[0xd] == auVar54[5]);
  auVar58[0xe] = -(auVar55[0xe] == auVar54[6]);
  auVar58[0xf] = -(auVar55[0xf] == auVar54[7]);
  uVar28 = (ushort)(SUB161(auVar58 >> 7,0) & 1) | (ushort)(SUB161(auVar58 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar58 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar58 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar58 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar58 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar58 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar58 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar58 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar58 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar58 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar58 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar58 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar58 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar58 >> 0x77,0) & 1) << 0xe | (ushort)(auVar58[0xf] >> 7) << 0xf;
  uVar46 = (uint)uVar28;
  if (uVar28 != 0) {
LAB_14023017f:
    uVar37 = 0;
    if (uVar46 != 0) {
      for (; (uVar46 >> uVar37 & 1) == 0; uVar37 = uVar37 + 1) {
      }
    }
    uVar32 = uVar37 + uVar33 & (ulonglong)pplVar4;
    if (*(int *)(pplVar3 + uVar32 * -5 + -5) != iVar40) goto code_r0x00014023019a;
    lVar31 = ((longlong)(uVar32 * 0x28) >> 3) * -0x3333333333333333;
    uVar33 = lVar31 - 0x10U & (ulonglong)pplVar4;
    pcVar49 = (char *)((longlong)pplVar3 + uVar33);
    auVar54[0] = -(*pcVar49 == -1);
    auVar54[1] = -(pcVar49[1] == -1);
    auVar54[2] = -(pcVar49[2] == -1);
    auVar54[3] = -(pcVar49[3] == -1);
    auVar54[4] = -(pcVar49[4] == -1);
    auVar54[5] = -(pcVar49[5] == -1);
    auVar54[6] = -(pcVar49[6] == -1);
    auVar54[7] = -(pcVar49[7] == -1);
    auVar54[8] = -(pcVar49[8] == -1);
    auVar54[9] = -(pcVar49[9] == -1);
    auVar54[10] = -(pcVar49[10] == -1);
    auVar54[0xb] = -(pcVar49[0xb] == -1);
    auVar54[0xc] = -(pcVar49[0xc] == -1);
    auVar54[0xd] = -(pcVar49[0xd] == -1);
    auVar54[0xe] = -(pcVar49[0xe] == -1);
    auVar54[0xf] = -(pcVar49[0xf] == -1);
    uVar6 = (ushort)(SUB161(auVar54 >> 7,0) & 1) | (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar54 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar54 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar54 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar54 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar54 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar54 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar54 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar54 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar54 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar54 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar54 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe | (ushort)(auVar54[0xf] >> 7) << 0xf;
    pcVar49 = (char *)((longlong)pplVar3 + lVar31);
    auVar56[0] = -(*pcVar49 == -1);
    auVar56[1] = -(pcVar49[1] == -1);
    auVar56[2] = -(pcVar49[2] == -1);
    auVar56[3] = -(pcVar49[3] == -1);
    auVar56[4] = -(pcVar49[4] == -1);
    auVar56[5] = -(pcVar49[5] == -1);
    auVar56[6] = -(pcVar49[6] == -1);
    auVar56[7] = -(pcVar49[7] == -1);
    auVar56[8] = -(pcVar49[8] == -1);
    auVar56[9] = -(pcVar49[9] == -1);
    auVar56[10] = -(pcVar49[10] == -1);
    auVar56[0xb] = -(pcVar49[0xb] == -1);
    auVar56[0xc] = -(pcVar49[0xc] == -1);
    auVar56[0xd] = -(pcVar49[0xd] == -1);
    auVar56[0xe] = -(pcVar49[0xe] == -1);
    auVar56[0xf] = -(pcVar49[0xf] == -1);
    uVar28 = 0xf;
    if (uVar6 != 0) {
      for (; uVar6 >> uVar28 == 0; uVar28 = uVar28 - 1) {
      }
    }
    uVar46 = (ushort)((ushort)(SUB161(auVar56 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar56 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar56 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar56 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar56 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar56 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar56 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar56 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar56 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar56 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar56 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar56 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar56 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar56 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar56 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar56[0xf] >> 7) << 0xf) | 0x10000;
    iVar40 = 0;
    if (uVar46 != 0) {
      for (; (uVar46 >> iVar40 & 1) == 0; iVar40 = iVar40 + 1) {
      }
    }
    uVar36 = 0x80;
    if ((ushort)((short)iVar40 + (uVar28 ^ 0xf)) < 0x10) {
      ppplVar48[-5] = (longlong **)((longlong)ppplVar48[-5] + 1);
      uVar36 = 0xff;
    }
    *(undefined1 *)((longlong)pplVar3 + lVar31) = uVar36;
    *(undefined1 *)((longlong)pplVar3 + uVar33 + 0x10) = uVar36;
    ppplVar48[-4] = (longlong **)((longlong)ppplVar48[-4] + -1);
    plVar41 = pplVar3[uVar32 * -5 + -4];
    pppplVar42 = (longlong ****)pplVar3[uVar32 * -5 + -3];
    pppplVar39 = (longlong ****)pplVar3[uVar32 * -5 + -2];
    pppplVar51 = (longlong ****)pplVar3[uVar32 * -5 + -1];
    FUN_1400246e3(pppplVar30,CONCAT11((char)(uVar6 >> 8),uVar47));
    if (plVar41 == (longlong *)0x2) goto LAB_14022ffca;
    FUN_140084d02();
    uVar33 = (ulonglong)plVar41 >> 8;
    local_918 = (undefined *****)0x0;
    goto LAB_1402300b8;
  }
LAB_1402301a7:
  auVar57[0] = -(auVar55[0] == -1);
  auVar57[1] = -(auVar55[1] == -1);
  auVar57[2] = -(auVar55[2] == -1);
  auVar57[3] = -(auVar55[3] == -1);
  auVar57[4] = -(auVar55[4] == -1);
  auVar57[5] = -(auVar55[5] == -1);
  auVar57[6] = -(auVar55[6] == -1);
  auVar57[7] = -(auVar55[7] == -1);
  auVar57[8] = -(auVar55[8] == -1);
  auVar57[9] = -(auVar55[9] == -1);
  auVar57[10] = -(auVar55[10] == -1);
  auVar57[0xb] = -(auVar55[0xb] == -1);
  auVar57[0xc] = -(auVar55[0xc] == -1);
  auVar57[0xd] = -(auVar55[0xd] == -1);
  auVar57[0xe] = -(auVar55[0xe] == -1);
  auVar57[0xf] = -(auVar55[0xf] == -1);
  if ((((((((((((((((SUB161(auVar57 >> 7,0) & 1) != 0 || (SUB161(auVar57 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar57 >> 0x17,0) & 1) != 0) || (SUB161(auVar57 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar57 >> 0x27,0) & 1) != 0) || (SUB161(auVar57 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar57 >> 0x37,0) & 1) != 0) || (SUB161(auVar57 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar57 >> 0x47,0) & 1) != 0) || (SUB161(auVar57 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar57 >> 0x57,0) & 1) != 0) || (SUB161(auVar57 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar57 >> 0x67,0) & 1) != 0) || (SUB161(auVar57 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar57 >> 0x77,0) & 1) != 0) || auVar57[0xf] < '\0') goto LAB_140230287;
  uVar33 = uVar33 + lVar31 + 0x10;
  lVar31 = lVar31 + 0x10;
  goto LAB_140230165;
code_r0x00014023019a:
  uVar28 = (ushort)(uVar46 - 1) & (ushort)uVar46;
  uVar46 = CONCAT22((short)(uVar46 - 1 >> 0x10),uVar28);
  if (uVar28 == 0) goto LAB_1402301a7;
  goto LAB_14023017f;
LAB_140230287:
  uVar33 = CONCAT71((int7)((ulonglong)pplVar4 >> 8),uVar47);
LAB_14022ffc5:
  FUN_1400246e3(pppplVar30,uVar33);
LAB_14022ffca:
  pcVar49 = "data not found";
  uVar50 = 0xe;
LAB_14022ffd7:
  FUN_140084d02(&local_918);
  FUN_14018e495(&local_918,pcVar49,uVar50);
  plVar41 = (longlong *)((ulonglong)local_918 & 0xff);
  if ((char)local_918 == -1) {
    local_968 = local_910;
    local_918 = (undefined *****)&local_9b8;
    local_9b8 = (longlong ****)0x0;
    local_9b0 = (longlong ****)0x1;
    pppplStack_9a8 = (longlong ****)0x0;
    pppplStack_908 = (longlong ****)0x60000020;
    local_910 = (longlong ****)&PTR_DAT_140542088;
    cVar27 = FUN_14034e2be();
    pppplVar51 = pppplStack_9a8;
    pppplVar39 = local_9b0;
    pppplVar42 = local_9b8;
    if (cVar27 != '\0') {
      ppuVar60 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000;
      pcVar49 = "a Display implementation returned an error unexpectedly";
      ppuVar45 = (undefined **)&DAT_14053ecc8;
      pppppuVar44 = (undefined *****)&local_9b9;
      uVar50 = 0x37;
LAB_1402302b7:
      FUN_14046c2c0(pcVar49,uVar50,pppppuVar44,ppuVar45,ppuVar60);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    FUN_140068999(&local_968);
    plVar41 = (longlong *)0x3;
    local_918 = (undefined *****)0x1;
    uVar33 = 0;
  }
  else {
    uVar33 = (ulonglong)local_918 >> 8;
    local_918 = (undefined *****)0x1;
    pppplVar39 = pppplStack_908;
    pppplVar42 = local_910;
    pppplVar51 = local_900;
  }
LAB_1402300b8:
  local_910 = (longlong ****)((ulonglong)plVar41 & 0xff | uVar33 << 8);
  ppppplVar43 = (longlong *****)&local_918;
  puVar34 = local_7b0;
  pppplStack_908 = pppplVar42;
  local_900 = pppplVar39;
  pppplStack_8f8 = pppplVar51;
  goto LAB_140230102;
}


