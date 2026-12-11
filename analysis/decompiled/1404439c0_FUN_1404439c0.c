// FUN_1404439c0 @ 1404439c0 size=1401

longlong FUN_1404439c0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],ulonglong param_3,
                      undefined1 (*param_4) [16],undefined8 param_5,undefined8 param_6,
                      ulonglong param_7,ulonglong param_8,ulonglong param_9,ulonglong param_10,
                      ulonglong param_11,ulonglong param_12,ulonglong param_13,ulonglong param_14,
                      undefined8 param_15,undefined8 param_16)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined8 uVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  longlong in_RAX;
  uint unaff_EBX;
  longlong unaff_RSI;
  undefined1 (*unaff_RDI) [16];
  uint in_R10D;
  undefined1 (*in_R11) [16];
  undefined8 *unaff_R14;
  undefined8 *unaff_R15;
  bool bVar64;
  undefined1 in_ZMM1 [64];
  undefined1 auVar65 [64];
  ulonglong unaff_XMM7_Qa;
  ulonglong unaff_XMM7_Qb;
  ulonglong uVar66;
  ulonglong uVar67;
  undefined1 in_ZMM8 [64];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 local_res18 [16];
  
  cVar44 = in_R11[2][0];
  cVar45 = in_R11[2][1];
  cVar46 = in_R11[2][2];
  cVar47 = in_R11[2][3];
  cVar48 = in_R11[2][4];
  cVar49 = in_R11[2][5];
  cVar50 = in_R11[2][6];
  cVar51 = in_R11[2][7];
  cVar52 = in_R11[2][8];
  cVar53 = in_R11[2][9];
  cVar54 = in_R11[2][10];
  cVar55 = in_R11[2][0xb];
  cVar56 = in_R11[2][0xc];
  cVar57 = in_R11[2][0xd];
  cVar58 = in_R11[2][0xe];
  cVar59 = in_R11[2][0xf];
  auVar65 = ZEXT1664((undefined1  [16])0x0);
  auVar97 = param_4[-8];
  auVar91[0] = in_ZMM1[0] + cVar44;
  auVar91[1] = in_ZMM1[1] + cVar45;
  auVar91[2] = in_ZMM1[2] + cVar46;
  auVar91[3] = in_ZMM1[3] + cVar47;
  auVar91[4] = in_ZMM1[4] + cVar48;
  auVar91[5] = in_ZMM1[5] + cVar49;
  auVar91[6] = in_ZMM1[6] + cVar50;
  auVar91[7] = in_ZMM1[7] + cVar51;
  auVar91[8] = in_ZMM1[8] + cVar52;
  auVar91[9] = in_ZMM1[9] + cVar53;
  auVar91[10] = in_ZMM1[10] + cVar54;
  auVar91[0xb] = in_ZMM1[0xb] + cVar55;
  auVar91[0xc] = in_ZMM1[0xc] + cVar56;
  auVar91[0xd] = in_ZMM1[0xd] + cVar57;
  auVar91[0xe] = in_ZMM1[0xe] + cVar58;
  auVar91[0xf] = in_ZMM1[0xf] + cVar59;
  auVar87[0] = auVar91[0] + cVar44;
  auVar87[1] = auVar91[1] + cVar45;
  auVar87[2] = auVar91[2] + cVar46;
  auVar87[3] = auVar91[3] + cVar47;
  auVar87[4] = auVar91[4] + cVar48;
  auVar87[5] = auVar91[5] + cVar49;
  auVar87[6] = auVar91[6] + cVar50;
  auVar87[7] = auVar91[7] + cVar51;
  auVar87[8] = auVar91[8] + cVar52;
  auVar87[9] = auVar91[9] + cVar53;
  auVar87[10] = auVar91[10] + cVar54;
  auVar87[0xb] = auVar91[0xb] + cVar55;
  auVar87[0xc] = auVar91[0xc] + cVar56;
  auVar87[0xd] = auVar91[0xd] + cVar57;
  auVar87[0xe] = auVar91[0xe] + cVar58;
  auVar87[0xf] = auVar91[0xf] + cVar59;
  auVar88[0] = auVar87[0] + cVar44;
  auVar88[1] = auVar87[1] + cVar45;
  auVar88[2] = auVar87[2] + cVar46;
  auVar88[3] = auVar87[3] + cVar47;
  auVar88[4] = auVar87[4] + cVar48;
  auVar88[5] = auVar87[5] + cVar49;
  auVar88[6] = auVar87[6] + cVar50;
  auVar88[7] = auVar87[7] + cVar51;
  auVar88[8] = auVar87[8] + cVar52;
  auVar88[9] = auVar87[9] + cVar53;
  auVar88[10] = auVar87[10] + cVar54;
  auVar88[0xb] = auVar87[0xb] + cVar55;
  auVar88[0xc] = auVar87[0xc] + cVar56;
  auVar88[0xd] = auVar87[0xd] + cVar57;
  auVar88[0xe] = auVar87[0xe] + cVar58;
  auVar88[0xf] = auVar87[0xf] + cVar59;
  auVar86[0] = auVar88[0] + cVar44;
  auVar86[1] = auVar88[1] + cVar45;
  auVar86[2] = auVar88[2] + cVar46;
  auVar86[3] = auVar88[3] + cVar47;
  auVar86[4] = auVar88[4] + cVar48;
  auVar86[5] = auVar88[5] + cVar49;
  auVar86[6] = auVar88[6] + cVar50;
  auVar86[7] = auVar88[7] + cVar51;
  auVar86[8] = auVar88[8] + cVar52;
  auVar86[9] = auVar88[9] + cVar53;
  auVar86[10] = auVar88[10] + cVar54;
  auVar86[0xb] = auVar88[0xb] + cVar55;
  auVar86[0xc] = auVar88[0xc] + cVar56;
  auVar86[0xd] = auVar88[0xd] + cVar57;
  auVar86[0xe] = auVar88[0xe] + cVar58;
  auVar86[0xf] = auVar88[0xf] + cVar59;
  auVar95[0] = auVar86[0] + cVar44;
  auVar95[1] = auVar86[1] + cVar45;
  auVar95[2] = auVar86[2] + cVar46;
  auVar95[3] = auVar86[3] + cVar47;
  auVar95[4] = auVar86[4] + cVar48;
  auVar95[5] = auVar86[5] + cVar49;
  auVar95[6] = auVar86[6] + cVar50;
  auVar95[7] = auVar86[7] + cVar51;
  auVar95[8] = auVar86[8] + cVar52;
  auVar95[9] = auVar86[9] + cVar53;
  auVar95[10] = auVar86[10] + cVar54;
  auVar95[0xb] = auVar86[0xb] + cVar55;
  auVar95[0xc] = auVar86[0xc] + cVar56;
  auVar95[0xd] = auVar86[0xd] + cVar57;
  auVar95[0xe] = auVar86[0xe] + cVar58;
  auVar95[0xf] = auVar86[0xf] + cVar59;
  auVar94 = in_ZMM1._0_16_ ^ auVar97;
  local_res18 = (undefined1  [16])0x0;
  while( true ) {
    param_3 = param_3 - 6;
    bVar64 = unaff_EBX < 0xfa000000;
    unaff_EBX = unaff_EBX + 0x6000000;
    if (bVar64) {
      uVar66 = *(ulonglong *)(unaff_RSI + -0x20);
      uVar67 = *(ulonglong *)(unaff_RSI + -0x18);
      auVar73[0] = auVar95[0] + cVar44;
      auVar73[1] = auVar95[1] + cVar45;
      auVar73[2] = auVar95[2] + cVar46;
      auVar73[3] = auVar95[3] + cVar47;
      auVar73[4] = auVar95[4] + cVar48;
      auVar73[5] = auVar95[5] + cVar49;
      auVar73[6] = auVar95[6] + cVar50;
      auVar73[7] = auVar95[7] + cVar51;
      auVar73[8] = auVar95[8] + cVar52;
      auVar73[9] = auVar95[9] + cVar53;
      auVar73[10] = auVar95[10] + cVar54;
      auVar73[0xb] = auVar95[0xb] + cVar55;
      auVar73[0xc] = auVar95[0xc] + cVar56;
      auVar73[0xd] = auVar95[0xd] + cVar57;
      auVar73[0xe] = auVar95[0xe] + cVar58;
      auVar73[0xf] = auVar95[0xf] + cVar59;
    }
    else {
      auVar73 = *in_R11;
      auVar91 = vpshufb_avx(in_ZMM1._0_16_,auVar73);
      iVar60 = *(int *)in_R11[3];
      iVar61 = *(int *)(in_R11[3] + 4);
      iVar62 = *(int *)(in_R11[3] + 8);
      iVar63 = *(int *)(in_R11[3] + 0xc);
      auVar80._0_4_ = auVar91._0_4_ + *(int *)in_R11[4];
      auVar80._4_4_ = auVar91._4_4_ + *(int *)(in_R11[4] + 4);
      auVar80._8_4_ = auVar91._8_4_ + *(int *)(in_R11[4] + 8);
      auVar80._12_4_ = auVar91._12_4_ + *(int *)(in_R11[4] + 0xc);
      auVar79._0_4_ = auVar91._0_4_ + iVar60;
      auVar79._4_4_ = auVar91._4_4_ + iVar61;
      auVar79._8_4_ = auVar91._8_4_ + iVar62;
      auVar79._12_4_ = auVar91._12_4_ + iVar63;
      uVar66 = *(ulonglong *)(unaff_RSI + -0x20);
      uVar67 = *(ulonglong *)(unaff_RSI + -0x18);
      auVar68._0_4_ = auVar80._0_4_ + iVar60;
      auVar68._4_4_ = auVar80._4_4_ + iVar61;
      auVar68._8_4_ = auVar80._8_4_ + iVar62;
      auVar68._12_4_ = auVar80._12_4_ + iVar63;
      auVar91 = vpshufb_avx(auVar80,auVar73);
      auVar74._0_4_ = auVar79._0_4_ + iVar60;
      auVar74._4_4_ = auVar79._4_4_ + iVar61;
      auVar74._8_4_ = auVar79._8_4_ + iVar62;
      auVar74._12_4_ = auVar79._12_4_ + iVar63;
      auVar87 = vpshufb_avx(auVar79,auVar73);
      auVar81._0_4_ = auVar68._0_4_ + iVar60;
      auVar81._4_4_ = auVar68._4_4_ + iVar61;
      auVar81._8_4_ = auVar68._8_4_ + iVar62;
      auVar81._12_4_ = auVar68._12_4_ + iVar63;
      auVar88 = vpshufb_avx(auVar68,auVar73);
      auVar8._0_4_ = auVar74._0_4_ + iVar60;
      auVar8._4_4_ = auVar74._4_4_ + iVar61;
      auVar8._8_4_ = auVar74._8_4_ + iVar62;
      auVar8._12_4_ = auVar74._12_4_ + iVar63;
      auVar86 = vpshufb_avx(auVar74,auVar73);
      auVar95 = vpshufb_avx(auVar81,auVar73);
      auVar73 = vpshufb_avx(auVar8,auVar73);
    }
    *unaff_RDI = auVar73;
    auVar92._8_8_ = 0;
    auVar92._0_8_ = unaff_XMM7_Qa;
    auVar89._8_8_ = 0;
    auVar89._0_8_ = uVar67;
    auVar73 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar92 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar73 = auVar73 ^ auVar89 << uVar7;
      }
    }
    auVar80 = param_4[-7];
    auVar69._8_8_ = 0;
    auVar69._0_8_ = unaff_XMM7_Qb;
    auVar75._8_8_ = 0;
    auVar75._0_8_ = uVar66;
    auVar79 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar69 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar79 = auVar79 ^ auVar75 << uVar7;
      }
    }
    auVar68 = aesenc(auVar94,auVar80);
    auVar82._8_8_ = 0;
    auVar82._0_8_ = unaff_XMM7_Qa;
    auVar96._8_8_ = 0;
    auVar96._0_8_ = uVar66;
    auVar94 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar82 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar94 = auVar94 ^ auVar96 << uVar7;
      }
    }
    auVar74 = aesenc(auVar91 ^ auVar97,auVar80);
    auVar70._8_8_ = 0;
    auVar70._0_8_ = unaff_XMM7_Qb;
    auVar76._8_8_ = 0;
    auVar76._0_8_ = uVar67;
    auVar91 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar70 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar91 = auVar91 ^ auVar76 << uVar7;
      }
    }
    auVar81 = aesenc(auVar87 ^ auVar97,auVar80);
    auVar88 = aesenc(auVar88 ^ auVar97,auVar80);
    auVar83._8_8_ = 0;
    auVar83._0_8_ = param_7;
    auVar93._8_8_ = 0;
    auVar93._0_8_ = *(ulonglong *)(unaff_RSI + -0x10);
    auVar87 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar83 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar87 = auVar87 ^ auVar93 << uVar7;
      }
    }
    auVar92 = aesenc(auVar86 ^ auVar97,auVar80);
    auVar86 = param_4[-6];
    auVar71._8_8_ = 0;
    auVar71._0_8_ = param_7;
    auVar77._8_8_ = 0;
    auVar77._0_8_ = *(ulonglong *)(unaff_RSI + -8);
    auVar8 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar71 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar8 = auVar8 ^ auVar77 << uVar7;
      }
    }
    auVar95 = aesenc(auVar95 ^ auVar97,auVar80);
    auVar84._8_8_ = 0;
    auVar84._0_8_ = param_8;
    auVar90._8_8_ = 0;
    auVar90._0_8_ = *(ulonglong *)(unaff_RSI + -0x10);
    auVar97 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar84 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar97 = auVar97 ^ auVar90 << uVar7;
      }
    }
    unaff_R14 = (undefined8 *)((longlong)unaff_R14 + (-(ulonglong)(unaff_R14 <= unaff_R15) & 0x60));
    auVar68 = aesenc(auVar68,auVar86);
    auVar72._8_8_ = 0;
    auVar72._0_8_ = param_8;
    auVar78._8_8_ = 0;
    auVar78._0_8_ = *(ulonglong *)(unaff_RSI + -8);
    auVar80 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar72 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar80 = auVar80 ^ auVar78 << uVar7;
      }
    }
    auVar74 = aesenc(auVar74,auVar86);
    uVar5 = unaff_R14[0xb];
    unaff_XMM7_Qa =
         CONCAT17((char)uVar5,
                  CONCAT16((char)((ulonglong)uVar5 >> 8),
                           CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                    CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                             CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                      CONCAT12((char)((ulonglong)uVar5 >> 0x28),
                                                               CONCAT11((char)((ulonglong)uVar5 >>
                                                                              0x30),
                                                                        (char)((ulonglong)uVar5 >>
                                                                              0x38))))))));
    auVar81 = aesenc(auVar81,auVar86);
    uVar5 = unaff_R14[10];
    unaff_XMM7_Qb =
         CONCAT17((char)uVar5,
                  CONCAT16((char)((ulonglong)uVar5 >> 8),
                           CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                    CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                             CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                      CONCAT12((char)((ulonglong)uVar5 >> 0x28),
                                                               CONCAT11((char)((ulonglong)uVar5 >>
                                                                              0x30),
                                                                        (char)((ulonglong)uVar5 >>
                                                                              0x38))))))));
    auVar89 = aesenc(auVar88,auVar86);
    auVar92 = aesenc(auVar92,auVar86);
    auVar95 = aesenc(auVar95,auVar86);
    auVar88 = param_4[-5];
    auVar85._8_8_ = 0;
    auVar85._0_8_ = param_9;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = *(ulonglong *)(unaff_RSI + 0x10);
    auVar86 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar85 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar86 = auVar86 ^ auVar12 << uVar7;
      }
    }
    auVar69 = aesenc(auVar68,auVar88);
    auVar24._8_8_ = 0;
    auVar24._0_8_ = param_9;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = *(ulonglong *)(unaff_RSI + 0x18);
    auVar68 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar24 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar68 = auVar68 ^ auVar30 << uVar7;
      }
    }
    auVar75 = aesenc(auVar74,auVar88);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = param_10;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = *(ulonglong *)(unaff_RSI + 0x10);
    auVar74 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar16 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar74 = auVar74 ^ auVar20 << uVar7;
      }
    }
    auVar82 = aesenc(auVar81,auVar88);
    auVar36._8_8_ = 0;
    auVar36._0_8_ = param_10;
    auVar40._8_8_ = 0;
    auVar40._0_8_ = *(ulonglong *)(unaff_RSI + 0x18);
    auVar81 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar36 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar81 = auVar81 ^ auVar40 << uVar7;
      }
    }
    auVar89 = aesenc(auVar89,auVar88);
    auVar92 = aesenc(auVar92,auVar88);
    auVar96 = aesenc(auVar95,auVar88);
    auVar88 = param_4[-4];
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_11;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = *(ulonglong *)(unaff_RSI + 0x20);
    auVar95 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar9 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar95 = auVar95 ^ auVar13 << uVar7;
      }
    }
    auVar70 = aesenc(auVar69,auVar88);
    auVar25._8_8_ = 0;
    auVar25._0_8_ = param_11;
    auVar31._8_8_ = 0;
    auVar31._0_8_ = *(ulonglong *)(unaff_RSI + 0x28);
    auVar69 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar25 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar69 = auVar69 ^ auVar31 << uVar7;
      }
    }
    auVar76 = aesenc(auVar75,auVar88);
    uVar5 = unaff_R14[9];
    param_7 = CONCAT17((char)uVar5,
                       CONCAT16((char)((ulonglong)uVar5 >> 8),
                                CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                         CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                  CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                           CONCAT12((char)((ulonglong)uVar5 >> 0x28)
                                                                    ,CONCAT11((char)((ulonglong)
                                                                                     uVar5 >> 0x30),
                                                                              (char)((ulonglong)
                                                                                     uVar5 >> 0x38))
                                                                   ))))));
    auVar17._8_8_ = 0;
    auVar17._0_8_ = param_12;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = *(ulonglong *)(unaff_RSI + 0x20);
    auVar75 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar17 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar75 = auVar75 ^ auVar21 << uVar7;
      }
    }
    auVar83 = aesenc(auVar82,auVar88);
    uVar5 = unaff_R14[8];
    param_8 = CONCAT17((char)uVar5,
                       CONCAT16((char)((ulonglong)uVar5 >> 8),
                                CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                         CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                  CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                           CONCAT12((char)((ulonglong)uVar5 >> 0x28)
                                                                    ,CONCAT11((char)((ulonglong)
                                                                                     uVar5 >> 0x30),
                                                                              (char)((ulonglong)
                                                                                     uVar5 >> 0x38))
                                                                   ))))));
    auVar37._8_8_ = 0;
    auVar37._0_8_ = param_12;
    auVar41._8_8_ = 0;
    auVar41._0_8_ = *(ulonglong *)(unaff_RSI + 0x28);
    auVar82 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar37 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar82 = auVar82 ^ auVar41 << uVar7;
      }
    }
    auVar89 = aesenc(auVar89,auVar88);
    auVar93 = aesenc(auVar92,auVar88);
    auVar96 = aesenc(auVar96,auVar88);
    auVar88 = param_4[-3];
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_13;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = *(ulonglong *)(unaff_RSI + 0x40);
    auVar92 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar10 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar92 = auVar92 ^ auVar14 << uVar7;
      }
    }
    auVar71 = aesenc(auVar70,auVar88);
    auVar26._8_8_ = 0;
    auVar26._0_8_ = param_13;
    auVar32._8_8_ = 0;
    auVar32._0_8_ = *(ulonglong *)(unaff_RSI + 0x48);
    auVar70 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar26 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar70 = auVar70 ^ auVar32 << uVar7;
      }
    }
    auVar77 = aesenc(auVar76,auVar88);
    uVar5 = unaff_R14[7];
    param_9 = CONCAT17((char)uVar5,
                       CONCAT16((char)((ulonglong)uVar5 >> 8),
                                CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                         CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                  CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                           CONCAT12((char)((ulonglong)uVar5 >> 0x28)
                                                                    ,CONCAT11((char)((ulonglong)
                                                                                     uVar5 >> 0x30),
                                                                              (char)((ulonglong)
                                                                                     uVar5 >> 0x38))
                                                                   ))))));
    auVar18._8_8_ = 0;
    auVar18._0_8_ = param_14;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = *(ulonglong *)(unaff_RSI + 0x40);
    auVar76 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar18 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar76 = auVar76 ^ auVar22 << uVar7;
      }
    }
    auVar6._8_8_ = param_16;
    auVar6._0_8_ = param_15;
    auVar6 = in_ZMM8._0_16_ ^ auVar65._0_16_ ^ local_res18 ^ auVar6;
    auVar84 = aesenc(auVar83,auVar88);
    uVar5 = unaff_R14[6];
    param_10 = CONCAT17((char)uVar5,
                        CONCAT16((char)((ulonglong)uVar5 >> 8),
                                 CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                          CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                   CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                            CONCAT12((char)((ulonglong)uVar5 >> 0x28
                                                                           ),CONCAT11((char)((
                                                  ulonglong)uVar5 >> 0x30),
                                                  (char)((ulonglong)uVar5 >> 0x38))))))));
    auVar38._8_8_ = 0;
    auVar38._0_8_ = param_14;
    auVar42._8_8_ = 0;
    auVar42._0_8_ = *(ulonglong *)(unaff_RSI + 0x48);
    auVar83 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar38 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar83 = auVar83 ^ auVar42 << uVar7;
      }
    }
    auVar90 = aesenc(auVar89,auVar88);
    auVar93 = aesenc(auVar93,auVar88);
    auVar96 = aesenc(auVar96,auVar88);
    auVar88 = param_4[-2];
    uVar66 = auVar6._0_8_;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar66;
    auVar33._8_8_ = 0;
    auVar33._0_8_ = *(ulonglong *)(unaff_RSI + 0x58);
    auVar89 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar27 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar89 = auVar89 ^ auVar33 << uVar7;
      }
    }
    auVar72 = aesenc(auVar71,auVar88);
    uVar67 = auVar6._8_8_;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar67;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = *(ulonglong *)(unaff_RSI + 0x50);
    auVar71 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar19 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar71 = auVar71 ^ auVar23 << uVar7;
      }
    }
    auVar78 = aesenc(auVar77,auVar88);
    uVar5 = unaff_R14[5];
    param_11 = CONCAT17((char)uVar5,
                        CONCAT16((char)((ulonglong)uVar5 >> 8),
                                 CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                          CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                   CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                            CONCAT12((char)((ulonglong)uVar5 >> 0x28
                                                                           ),CONCAT11((char)((
                                                  ulonglong)uVar5 >> 0x30),
                                                  (char)((ulonglong)uVar5 >> 0x38))))))));
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar66;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = *(ulonglong *)(unaff_RSI + 0x50);
    auVar77 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar11 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar77 = auVar77 ^ auVar15 << uVar7;
      }
    }
    auVar85 = aesenc(auVar84,auVar88);
    uVar5 = unaff_R14[4];
    param_12 = CONCAT17((char)uVar5,
                        CONCAT16((char)((ulonglong)uVar5 >> 8),
                                 CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                          CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                   CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                            CONCAT12((char)((ulonglong)uVar5 >> 0x28
                                                                           ),CONCAT11((char)((
                                                  ulonglong)uVar5 >> 0x30),
                                                  (char)((ulonglong)uVar5 >> 0x38))))))));
    auVar39._8_8_ = 0;
    auVar39._0_8_ = uVar67;
    auVar43._8_8_ = 0;
    auVar43._0_8_ = *(ulonglong *)(unaff_RSI + 0x58);
    auVar84 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar39 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar84 = auVar84 ^ auVar43 << uVar7;
      }
    }
    auVar90 = aesenc(auVar90,auVar88);
    auVar93 = aesenc(auVar93,auVar88);
    auVar96 = aesenc(auVar96,auVar88);
    auVar71 = auVar79 ^ auVar73 ^ auVar8 ^ auVar97 ^ auVar68 ^ auVar74 ^ auVar69 ^ auVar75 ^ auVar70
              ^ auVar76 ^ auVar89 ^ auVar71;
    auVar97 = param_4[-1];
    auVar88 = vpslldq_avx(auVar71,8);
    auVar73 = aesenc(auVar72,auVar97);
    auVar79 = aesenc(auVar78,auVar97);
    auVar88 = auVar94 ^ auVar87 ^ auVar86 ^ auVar95 ^ auVar92 ^ auVar77 ^ auVar88;
    uVar5 = unaff_R14[3];
    param_13 = CONCAT17((char)uVar5,
                        CONCAT16((char)((ulonglong)uVar5 >> 8),
                                 CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                          CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                   CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                            CONCAT12((char)((ulonglong)uVar5 >> 0x28
                                                                           ),CONCAT11((char)((
                                                  ulonglong)uVar5 >> 0x30),
                                                  (char)((ulonglong)uVar5 >> 0x38))))))));
    auVar86 = aesenc(auVar85,auVar97);
    uVar5 = unaff_R14[2];
    param_14 = CONCAT17((char)uVar5,
                        CONCAT16((char)((ulonglong)uVar5 >> 8),
                                 CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                          CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                   CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                            CONCAT12((char)((ulonglong)uVar5 >> 0x28
                                                                           ),CONCAT11((char)((
                                                  ulonglong)uVar5 >> 0x30),
                                                  (char)((ulonglong)uVar5 >> 0x38))))))));
    auVar94 = vpalignr_avx(auVar88,auVar88,8);
    auVar28._8_8_ = 0;
    auVar28._0_8_ = auVar88._0_8_;
    auVar34._8_8_ = 0;
    auVar34._0_8_ = *(ulonglong *)(in_R11[1] + 8);
    auVar87 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar28 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar87 = auVar87 ^ auVar34 << uVar7;
      }
    }
    auVar95 = aesenc(auVar90,auVar97);
    auVar68 = aesenc(auVar93,auVar97);
    auVar88 = *param_4;
    auVar74 = aesenc(auVar96,auVar97);
    auVar73 = aesenc(auVar73,auVar88);
    auVar97 = param_4[1];
    auVar79 = aesenc(auVar79,auVar88);
    local_res18 = vpsrldq_avx(auVar71,8);
    auVar86 = aesenc(auVar86,auVar88);
    local_res18 = auVar91 ^ auVar80 ^ auVar81 ^ auVar82 ^ auVar83 ^ auVar84 ^ local_res18;
    auVar91 = aesenc(auVar95,auVar88);
    auVar87 = auVar87 ^ auVar94;
    uVar5 = unaff_R14[1];
    param_15 = CONCAT17((char)uVar5,
                        CONCAT16((char)((ulonglong)uVar5 >> 8),
                                 CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                          CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                   CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                            CONCAT12((char)((ulonglong)uVar5 >> 0x28
                                                                           ),CONCAT11((char)((
                                                  ulonglong)uVar5 >> 0x30),
                                                  (char)((ulonglong)uVar5 >> 0x38))))))));
    auVar94 = aesenc(auVar68,auVar88);
    uVar5 = *unaff_R14;
    param_16 = CONCAT17((char)uVar5,
                        CONCAT16((char)((ulonglong)uVar5 >> 8),
                                 CONCAT15((char)((ulonglong)uVar5 >> 0x10),
                                          CONCAT14((char)((ulonglong)uVar5 >> 0x18),
                                                   CONCAT13((char)((ulonglong)uVar5 >> 0x20),
                                                            CONCAT12((char)((ulonglong)uVar5 >> 0x28
                                                                           ),CONCAT11((char)((
                                                  ulonglong)uVar5 >> 0x30),
                                                  (char)((ulonglong)uVar5 >> 0x38))))))));
    auVar88 = aesenc(auVar74,auVar88);
    auVar95 = param_4[2];
    if (10 < in_R10D) {
      auVar73 = aesenc(auVar73,auVar97);
      auVar80 = aesenc(auVar79,auVar97);
      auVar86 = aesenc(auVar86,auVar97);
      auVar79 = aesenc(auVar91,auVar97);
      auVar68 = aesenc(auVar94,auVar97);
      auVar88 = aesenc(auVar88,auVar97);
      auVar94 = aesenc(auVar73,auVar95);
      auVar91 = aesenc(auVar80,auVar95);
      auVar86 = aesenc(auVar86,auVar95);
      auVar73 = aesenc(auVar79,auVar95);
      auVar80 = aesenc(auVar68,auVar95);
      auVar97 = param_4[3];
      auVar79 = aesenc(auVar88,auVar95);
      auVar88 = param_4[4];
      auVar94 = aesenc(auVar94,auVar97);
      auVar91 = aesenc(auVar91,auVar97);
      auVar86 = aesenc(auVar86,auVar97);
      auVar95 = aesenc(auVar73,auVar97);
      auVar80 = aesenc(auVar80,auVar97);
      auVar68 = aesenc(auVar79,auVar97);
      auVar73 = aesenc(auVar94,auVar88);
      auVar79 = aesenc(auVar91,auVar88);
      auVar86 = aesenc(auVar86,auVar88);
      auVar91 = aesenc(auVar95,auVar88);
      auVar94 = aesenc(auVar80,auVar88);
      auVar97 = param_4[5];
      auVar88 = aesenc(auVar68,auVar88);
      auVar95 = param_4[6];
    }
    auVar80 = aesenc(auVar73,auVar97);
    auVar73 = vpalignr_avx(auVar87,auVar87,8);
    in_ZMM8 = ZEXT1664(auVar73);
    auVar73 = aesenc(auVar79,auVar97);
    auVar29._8_8_ = 0;
    auVar29._0_8_ = auVar87._0_8_;
    auVar35._8_8_ = 0;
    auVar35._0_8_ = *(ulonglong *)(in_R11[1] + 8);
    auVar87 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar29 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar87 = auVar87 ^ auVar35 << uVar7;
      }
    }
    auVar65 = ZEXT1664(auVar87);
    auVar87 = aesenc(auVar86,auVar97);
    auVar86 = aesenc(auVar91,auVar97);
    pauVar1 = param_1 + 2;
    auVar74 = aesenc(auVar94,auVar97);
    pauVar2 = param_1 + 3;
    auVar81 = aesenc(auVar88,auVar97);
    pauVar3 = param_1 + 4;
    pauVar4 = param_1 + 5;
    auVar94 = *unaff_RDI;
    in_ZMM1 = ZEXT1664(auVar94);
    auVar80 = aesenclast(auVar80,auVar95 ^ *param_1);
    cVar44 = in_R11[2][0];
    cVar45 = in_R11[2][1];
    cVar46 = in_R11[2][2];
    cVar47 = in_R11[2][3];
    cVar48 = in_R11[2][4];
    cVar49 = in_R11[2][5];
    cVar50 = in_R11[2][6];
    cVar51 = in_R11[2][7];
    cVar52 = in_R11[2][8];
    cVar53 = in_R11[2][9];
    cVar54 = in_R11[2][10];
    cVar55 = in_R11[2][0xb];
    cVar56 = in_R11[2][0xc];
    cVar57 = in_R11[2][0xd];
    cVar58 = in_R11[2][0xe];
    cVar59 = in_R11[2][0xf];
    auVar73 = aesenclast(auVar73,auVar95 ^ param_1[1]);
    auVar91[0] = auVar94[0] + cVar44;
    auVar91[1] = auVar94[1] + cVar45;
    auVar91[2] = auVar94[2] + cVar46;
    auVar91[3] = auVar94[3] + cVar47;
    auVar91[4] = auVar94[4] + cVar48;
    auVar91[5] = auVar94[5] + cVar49;
    auVar91[6] = auVar94[6] + cVar50;
    auVar91[7] = auVar94[7] + cVar51;
    auVar91[8] = auVar94[8] + cVar52;
    auVar91[9] = auVar94[9] + cVar53;
    auVar91[10] = auVar94[10] + cVar54;
    auVar91[0xb] = auVar94[0xb] + cVar55;
    auVar91[0xc] = auVar94[0xc] + cVar56;
    auVar91[0xd] = auVar94[0xd] + cVar57;
    auVar91[0xe] = auVar94[0xe] + cVar58;
    auVar91[0xf] = auVar94[0xf] + cVar59;
    param_1 = param_1 + 6;
    auVar79 = aesenclast(auVar87,auVar95 ^ *pauVar1);
    auVar87[0] = auVar91[0] + cVar44;
    auVar87[1] = auVar91[1] + cVar45;
    auVar87[2] = auVar91[2] + cVar46;
    auVar87[3] = auVar91[3] + cVar47;
    auVar87[4] = auVar91[4] + cVar48;
    auVar87[5] = auVar91[5] + cVar49;
    auVar87[6] = auVar91[6] + cVar50;
    auVar87[7] = auVar91[7] + cVar51;
    auVar87[8] = auVar91[8] + cVar52;
    auVar87[9] = auVar91[9] + cVar53;
    auVar87[10] = auVar91[10] + cVar54;
    auVar87[0xb] = auVar91[0xb] + cVar55;
    auVar87[0xc] = auVar91[0xc] + cVar56;
    auVar87[0xd] = auVar91[0xd] + cVar57;
    auVar87[0xe] = auVar91[0xe] + cVar58;
    auVar87[0xf] = auVar91[0xf] + cVar59;
    auVar97 = param_4[-8];
    auVar68 = aesenclast(auVar86,auVar95 ^ *pauVar2);
    auVar88[0] = auVar87[0] + cVar44;
    auVar88[1] = auVar87[1] + cVar45;
    auVar88[2] = auVar87[2] + cVar46;
    auVar88[3] = auVar87[3] + cVar47;
    auVar88[4] = auVar87[4] + cVar48;
    auVar88[5] = auVar87[5] + cVar49;
    auVar88[6] = auVar87[6] + cVar50;
    auVar88[7] = auVar87[7] + cVar51;
    auVar88[8] = auVar87[8] + cVar52;
    auVar88[9] = auVar87[9] + cVar53;
    auVar88[10] = auVar87[10] + cVar54;
    auVar88[0xb] = auVar87[0xb] + cVar55;
    auVar88[0xc] = auVar87[0xc] + cVar56;
    auVar88[0xd] = auVar87[0xd] + cVar57;
    auVar88[0xe] = auVar87[0xe] + cVar58;
    auVar88[0xf] = auVar87[0xf] + cVar59;
    auVar74 = aesenclast(auVar74,auVar95 ^ *pauVar3);
    auVar86[0] = auVar88[0] + cVar44;
    auVar86[1] = auVar88[1] + cVar45;
    auVar86[2] = auVar88[2] + cVar46;
    auVar86[3] = auVar88[3] + cVar47;
    auVar86[4] = auVar88[4] + cVar48;
    auVar86[5] = auVar88[5] + cVar49;
    auVar86[6] = auVar88[6] + cVar50;
    auVar86[7] = auVar88[7] + cVar51;
    auVar86[8] = auVar88[8] + cVar52;
    auVar86[9] = auVar88[9] + cVar53;
    auVar86[10] = auVar88[10] + cVar54;
    auVar86[0xb] = auVar88[0xb] + cVar55;
    auVar86[0xc] = auVar88[0xc] + cVar56;
    auVar86[0xd] = auVar88[0xd] + cVar57;
    auVar86[0xe] = auVar88[0xe] + cVar58;
    auVar86[0xf] = auVar88[0xf] + cVar59;
    auVar81 = aesenclast(auVar81,auVar95 ^ *pauVar4);
    auVar95[0] = auVar86[0] + cVar44;
    auVar95[1] = auVar86[1] + cVar45;
    auVar95[2] = auVar86[2] + cVar46;
    auVar95[3] = auVar86[3] + cVar47;
    auVar95[4] = auVar86[4] + cVar48;
    auVar95[5] = auVar86[5] + cVar49;
    auVar95[6] = auVar86[6] + cVar50;
    auVar95[7] = auVar86[7] + cVar51;
    auVar95[8] = auVar86[8] + cVar52;
    auVar95[9] = auVar86[9] + cVar53;
    auVar95[10] = auVar86[10] + cVar54;
    auVar95[0xb] = auVar86[0xb] + cVar55;
    auVar95[0xc] = auVar86[0xc] + cVar56;
    auVar95[0xd] = auVar86[0xd] + cVar57;
    auVar95[0xe] = auVar86[0xe] + cVar58;
    auVar95[0xf] = auVar86[0xf] + cVar59;
    in_RAX = in_RAX + 0x60;
    if (param_3 < 6) break;
    *param_2 = auVar80;
    auVar94 = auVar94 ^ auVar97;
    param_2[1] = auVar73;
    param_2[2] = auVar79;
    param_2[3] = auVar68;
    param_2[4] = auVar74;
    param_2[5] = auVar81;
    param_2 = param_2 + 6;
  }
  return in_RAX;
}


