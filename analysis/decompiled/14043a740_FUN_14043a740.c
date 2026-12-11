// FUN_14043a740 @ 14043a740 size=13

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14043a740(uint *param_1,undefined1 (*param_2) [16],longlong param_3)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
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
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  
  auVar8 = _DAT_140588a40;
  auVar7 = _DAT_140588a20;
  pauVar2 = param_2 + param_3 * 4;
  uVar9 = *param_1;
  uVar12 = param_1[1];
  uVar10 = param_1[2];
  uVar11 = param_1[3];
  uVar21 = param_1[4];
  uVar20 = param_1[5];
  uVar19 = param_1[6];
  uVar18 = param_1[7];
  do {
    auVar30 = vpshufb_avx(*param_2,_DAT_140588a00);
    auVar31 = vpshufb_avx(param_2[1],_DAT_140588a00);
    auVar32 = vpshufb_avx(param_2[2],_DAT_140588a00);
    iStack_100 = auVar30._0_4_ + 0x428a2f98;
    iStack_fc = auVar30._4_4_ + 0x71374491;
    iStack_f8 = auVar30._8_4_ + -0x4a3f0431;
    auVar33 = vpshufb_avx(param_2[3],_DAT_140588a00);
    iStack_f0 = auVar31._0_4_ + 0x3956c25b;
    iStack_ec = auVar31._4_4_ + 0x59f111f1;
    iStack_e8 = auVar31._8_4_ + -0x6dc07d5c;
    iStack_e0 = auVar32._0_4_ + -0x27f85568;
    iStack_dc = auVar32._4_4_ + 0x12835b01;
    iStack_d8 = auVar32._8_4_ + 0x243185be;
    iStack_d0 = auVar33._0_4_ + 0x72be5d74;
    iStack_cc = auVar33._4_4_ + -0x7f214e02;
    iStack_c8 = auVar33._8_4_ + -0x6423f959;
    uVar14 = uVar12 ^ uVar10;
    piVar13 = &DAT_140588800;
    iStack_f4 = auVar30._12_4_ + -0x164a245b;
    iStack_e4 = auVar31._12_4_ + -0x54e3a12b;
    iStack_d4 = auVar32._12_4_ + 0x550c7dc3;
    iStack_c4 = auVar33._12_4_ + -0x3e640e8c;
    do {
      auVar29 = vpalignr_avx(auVar31,auVar30,4);
      auVar27 = vpalignr_avx(auVar33,auVar32,4);
      uVar16 = (uVar21 >> 0xe | uVar21 << 0x12) ^ uVar21;
      auVar24 = vpsrld_avx(auVar29,7);
      uVar17 = (uVar9 >> 9 | uVar9 << 0x17) ^ uVar9;
      uVar16 = (uVar16 >> 5 | uVar16 << 0x1b) ^ uVar21;
      auVar28 = vpsrld_avx(auVar29,3);
      auVar22 = vpslld_avx(auVar29,0xe);
      uVar17 = (uVar17 >> 0xb | uVar17 << 0x15) ^ uVar9;
      iVar15 = uVar18 + iStack_100 + ((uVar20 ^ uVar19) & uVar21 ^ uVar19) +
               (uVar16 >> 6 | uVar16 << 0x1a);
      auVar29 = vpshufd_avx(auVar33,0xfa);
      uVar11 = uVar11 + iVar15;
      auVar25 = vpsrld_avx(auVar24,0xb);
      uVar18 = (uVar17 >> 2 | uVar17 << 0x1e) + iVar15 + (uVar14 & (uVar9 ^ uVar12) ^ uVar12);
      auVar23 = vpslld_avx(auVar22,0xb);
      uVar14 = (uVar11 >> 0xe | uVar11 * 0x40000) ^ uVar11;
      uVar16 = (uVar18 >> 9 | uVar18 * 0x800000) ^ uVar18;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar11;
      auVar26 = vpsrld_avx(auVar29,10);
      auVar23 = auVar28 ^ auVar24 ^ auVar22 ^ auVar25 ^ auVar23;
      auVar29 = vpsrlq_avx(auVar29,0x11);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar18;
      iVar15 = uVar19 + iStack_fc + ((uVar21 ^ uVar20) & uVar11 ^ uVar20) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar10 = uVar10 + iVar15;
      auVar22 = vpsrlq_avx(auVar29,2);
      uVar19 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar9 ^ uVar12) & (uVar18 ^ uVar9) ^ uVar9);
      uVar14 = (uVar10 >> 0xe | uVar10 * 0x40000) ^ uVar10;
      auVar22 = vpshufb_avx(auVar26 ^ auVar29 ^ auVar22,auVar7);
      uVar16 = (uVar19 >> 9 | uVar19 * 0x800000) ^ uVar19;
      auVar29._0_4_ = auVar30._0_4_ + auVar27._0_4_ + auVar23._0_4_ + auVar22._0_4_;
      auVar29._4_4_ = auVar30._4_4_ + auVar27._4_4_ + auVar23._4_4_ + auVar22._4_4_;
      auVar29._8_4_ = auVar30._8_4_ + auVar27._8_4_ + auVar23._8_4_ + auVar22._8_4_;
      auVar29._12_4_ = auVar30._12_4_ + auVar27._12_4_ + auVar23._12_4_ + auVar22._12_4_;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar10;
      auVar30 = vpshufd_avx(auVar29,0x50);
      auVar27 = vpsrld_avx(auVar30,10);
      auVar30 = vpsrlq_avx(auVar30,0x11);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar19;
      iVar15 = uVar20 + iStack_f8 + ((uVar11 ^ uVar21) & uVar10 ^ uVar21) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar12 = uVar12 + iVar15;
      auVar22 = vpsrlq_avx(auVar30,2);
      uVar20 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar18 ^ uVar9) & (uVar19 ^ uVar18) ^ uVar18);
      auVar27 = vpshufb_avx(auVar27 ^ auVar30 ^ auVar22,auVar8);
      uVar14 = (uVar12 >> 0xe | uVar12 * 0x40000) ^ uVar12;
      auVar30._0_4_ = auVar29._0_4_ + auVar27._0_4_;
      auVar30._4_4_ = auVar29._4_4_ + auVar27._4_4_;
      auVar30._8_4_ = auVar29._8_4_ + auVar27._8_4_;
      auVar30._12_4_ = auVar29._12_4_ + auVar27._12_4_;
      uVar16 = (uVar20 >> 9 | uVar20 * 0x800000) ^ uVar20;
      iStack_100 = auVar30._0_4_ + piVar13[0x20];
      iStack_fc = auVar30._4_4_ + piVar13[0x21];
      iStack_f8 = auVar30._8_4_ + piVar13[0x22];
      piVar3 = piVar13 + 0x23;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar12;
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar20;
      iVar15 = uVar21 + iStack_f4 + ((uVar10 ^ uVar11) & uVar12 ^ uVar11) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar9 = uVar9 + iVar15;
      uVar21 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar19 ^ uVar18) & (uVar20 ^ uVar19) ^ uVar19);
      auVar29 = vpalignr_avx(auVar32,auVar31,4);
      auVar22 = vpalignr_avx(auVar30,auVar33,4);
      uVar14 = (uVar9 >> 0xe | uVar9 * 0x40000) ^ uVar9;
      auVar24 = vpsrld_avx(auVar29,7);
      uVar16 = (uVar21 >> 9 | uVar21 * 0x800000) ^ uVar21;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar9;
      auVar28 = vpsrld_avx(auVar29,3);
      auVar27 = vpslld_avx(auVar29,0xe);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar21;
      iVar15 = uVar11 + iStack_f0 + ((uVar12 ^ uVar10) & uVar9 ^ uVar10) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      auVar29 = vpshufd_avx(auVar30,0xfa);
      uVar18 = uVar18 + iVar15;
      auVar25 = vpsrld_avx(auVar24,0xb);
      uVar11 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar20 ^ uVar19) & (uVar21 ^ uVar20) ^ uVar20);
      auVar23 = vpslld_avx(auVar27,0xb);
      uVar14 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
      uVar16 = (uVar11 >> 9 | uVar11 * 0x800000) ^ uVar11;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar18;
      auVar26 = vpsrld_avx(auVar29,10);
      auVar23 = auVar28 ^ auVar24 ^ auVar27 ^ auVar25 ^ auVar23;
      auVar29 = vpsrlq_avx(auVar29,0x11);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar11;
      iVar15 = uVar10 + iStack_ec + ((uVar9 ^ uVar12) & uVar18 ^ uVar12) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar19 = uVar19 + iVar15;
      auVar27 = vpsrlq_avx(auVar29,2);
      uVar10 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar21 ^ uVar20) & (uVar11 ^ uVar21) ^ uVar21);
      uVar14 = (uVar19 >> 0xe | uVar19 * 0x40000) ^ uVar19;
      auVar29 = vpshufb_avx(auVar26 ^ auVar29 ^ auVar27,auVar7);
      uVar16 = (uVar10 >> 9 | uVar10 * 0x800000) ^ uVar10;
      auVar27._0_4_ = auVar31._0_4_ + auVar22._0_4_ + auVar23._0_4_ + auVar29._0_4_;
      auVar27._4_4_ = auVar31._4_4_ + auVar22._4_4_ + auVar23._4_4_ + auVar29._4_4_;
      auVar27._8_4_ = auVar31._8_4_ + auVar22._8_4_ + auVar23._8_4_ + auVar29._8_4_;
      auVar27._12_4_ = auVar31._12_4_ + auVar22._12_4_ + auVar23._12_4_ + auVar29._12_4_;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar19;
      auVar31 = vpshufd_avx(auVar27,0x50);
      auVar29 = vpsrld_avx(auVar31,10);
      auVar31 = vpsrlq_avx(auVar31,0x11);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar10;
      iVar15 = uVar12 + iStack_e8 + ((uVar18 ^ uVar9) & uVar19 ^ uVar9) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar20 = uVar20 + iVar15;
      auVar22 = vpsrlq_avx(auVar31,2);
      uVar12 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar11 ^ uVar21) & (uVar10 ^ uVar11) ^ uVar11);
      auVar29 = vpshufb_avx(auVar29 ^ auVar31 ^ auVar22,auVar8);
      uVar14 = (uVar20 >> 0xe | uVar20 * 0x40000) ^ uVar20;
      auVar31._0_4_ = auVar27._0_4_ + auVar29._0_4_;
      auVar31._4_4_ = auVar27._4_4_ + auVar29._4_4_;
      auVar31._8_4_ = auVar27._8_4_ + auVar29._8_4_;
      auVar31._12_4_ = auVar27._12_4_ + auVar29._12_4_;
      uVar16 = (uVar12 >> 9 | uVar12 * 0x800000) ^ uVar12;
      iStack_f0 = auVar31._0_4_ + piVar13[0x28];
      iStack_ec = auVar31._4_4_ + piVar13[0x29];
      iStack_e8 = auVar31._8_4_ + piVar13[0x2a];
      piVar4 = piVar13 + 0x2b;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar20;
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar12;
      iVar15 = uVar9 + iStack_e4 + ((uVar19 ^ uVar18) & uVar20 ^ uVar18) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar21 = uVar21 + iVar15;
      uVar9 = (uVar16 >> 2 | uVar16 << 0x1e) +
              iVar15 + ((uVar10 ^ uVar11) & (uVar12 ^ uVar10) ^ uVar10);
      auVar29 = vpalignr_avx(auVar33,auVar32,4);
      auVar27 = vpalignr_avx(auVar31,auVar30,4);
      uVar14 = (uVar21 >> 0xe | uVar21 * 0x40000) ^ uVar21;
      auVar24 = vpsrld_avx(auVar29,7);
      uVar16 = (uVar9 >> 9 | uVar9 * 0x800000) ^ uVar9;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar21;
      auVar28 = vpsrld_avx(auVar29,3);
      auVar22 = vpslld_avx(auVar29,0xe);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar9;
      iVar15 = uVar18 + iStack_e0 + ((uVar20 ^ uVar19) & uVar21 ^ uVar19) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      auVar29 = vpshufd_avx(auVar31,0xfa);
      uVar11 = uVar11 + iVar15;
      auVar25 = vpsrld_avx(auVar24,0xb);
      uVar18 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar12 ^ uVar10) & (uVar9 ^ uVar12) ^ uVar12);
      auVar23 = vpslld_avx(auVar22,0xb);
      uVar14 = (uVar11 >> 0xe | uVar11 * 0x40000) ^ uVar11;
      uVar16 = (uVar18 >> 9 | uVar18 * 0x800000) ^ uVar18;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar11;
      auVar26 = vpsrld_avx(auVar29,10);
      auVar23 = auVar28 ^ auVar24 ^ auVar22 ^ auVar25 ^ auVar23;
      auVar29 = vpsrlq_avx(auVar29,0x11);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar18;
      iVar15 = uVar19 + iStack_dc + ((uVar21 ^ uVar20) & uVar11 ^ uVar20) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar10 = uVar10 + iVar15;
      auVar22 = vpsrlq_avx(auVar29,2);
      uVar19 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar9 ^ uVar12) & (uVar18 ^ uVar9) ^ uVar9);
      uVar14 = (uVar10 >> 0xe | uVar10 * 0x40000) ^ uVar10;
      auVar29 = vpshufb_avx(auVar26 ^ auVar29 ^ auVar22,auVar7);
      uVar16 = (uVar19 >> 9 | uVar19 * 0x800000) ^ uVar19;
      auVar22._0_4_ = auVar32._0_4_ + auVar27._0_4_ + auVar23._0_4_ + auVar29._0_4_;
      auVar22._4_4_ = auVar32._4_4_ + auVar27._4_4_ + auVar23._4_4_ + auVar29._4_4_;
      auVar22._8_4_ = auVar32._8_4_ + auVar27._8_4_ + auVar23._8_4_ + auVar29._8_4_;
      auVar22._12_4_ = auVar32._12_4_ + auVar27._12_4_ + auVar23._12_4_ + auVar29._12_4_;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar10;
      auVar32 = vpshufd_avx(auVar22,0x50);
      auVar29 = vpsrld_avx(auVar32,10);
      auVar32 = vpsrlq_avx(auVar32,0x11);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar19;
      iVar15 = uVar20 + iStack_d8 + ((uVar11 ^ uVar21) & uVar10 ^ uVar21) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar12 = uVar12 + iVar15;
      auVar27 = vpsrlq_avx(auVar32,2);
      uVar20 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar18 ^ uVar9) & (uVar19 ^ uVar18) ^ uVar18);
      auVar29 = vpshufb_avx(auVar29 ^ auVar32 ^ auVar27,auVar8);
      uVar14 = (uVar12 >> 0xe | uVar12 * 0x40000) ^ uVar12;
      auVar32._0_4_ = auVar22._0_4_ + auVar29._0_4_;
      auVar32._4_4_ = auVar22._4_4_ + auVar29._4_4_;
      auVar32._8_4_ = auVar22._8_4_ + auVar29._8_4_;
      auVar32._12_4_ = auVar22._12_4_ + auVar29._12_4_;
      uVar16 = (uVar20 >> 9 | uVar20 * 0x800000) ^ uVar20;
      iStack_e0 = auVar32._0_4_ + piVar13[0x30];
      iStack_dc = auVar32._4_4_ + piVar13[0x31];
      iStack_d8 = auVar32._8_4_ + piVar13[0x32];
      piVar5 = piVar13 + 0x33;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar12;
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar20;
      iVar15 = uVar21 + iStack_d4 + ((uVar10 ^ uVar11) & uVar12 ^ uVar11) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar9 = uVar9 + iVar15;
      uVar21 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar19 ^ uVar18) & (uVar20 ^ uVar19) ^ uVar19);
      auVar29 = vpalignr_avx(auVar30,auVar33,4);
      auVar27 = vpalignr_avx(auVar32,auVar31,4);
      uVar14 = (uVar9 >> 0xe | uVar9 * 0x40000) ^ uVar9;
      auVar24 = vpsrld_avx(auVar29,7);
      uVar16 = (uVar21 >> 9 | uVar21 * 0x800000) ^ uVar21;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar9;
      auVar28 = vpsrld_avx(auVar29,3);
      auVar23 = vpslld_avx(auVar29,0xe);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar21;
      iVar15 = uVar11 + iStack_d0 + ((uVar12 ^ uVar10) & uVar9 ^ uVar10) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      auVar29 = vpshufd_avx(auVar32,0xfa);
      uVar18 = uVar18 + iVar15;
      auVar25 = vpsrld_avx(auVar24,0xb);
      uVar11 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar20 ^ uVar19) & (uVar21 ^ uVar20) ^ uVar20);
      auVar22 = vpslld_avx(auVar23,0xb);
      uVar14 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
      uVar16 = (uVar11 >> 9 | uVar11 * 0x800000) ^ uVar11;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar18;
      auVar26 = vpsrld_avx(auVar29,10);
      auVar22 = auVar28 ^ auVar24 ^ auVar23 ^ auVar25 ^ auVar22;
      auVar29 = vpsrlq_avx(auVar29,0x11);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar11;
      iVar15 = uVar10 + iStack_cc + ((uVar9 ^ uVar12) & uVar18 ^ uVar12) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar19 = uVar19 + iVar15;
      auVar23 = vpsrlq_avx(auVar29,2);
      uVar10 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar21 ^ uVar20) & (uVar11 ^ uVar21) ^ uVar21);
      uVar14 = (uVar19 >> 0xe | uVar19 * 0x40000) ^ uVar19;
      auVar29 = vpshufb_avx(auVar26 ^ auVar29 ^ auVar23,auVar7);
      uVar16 = (uVar10 >> 9 | uVar10 * 0x800000) ^ uVar10;
      auVar23._0_4_ = auVar33._0_4_ + auVar27._0_4_ + auVar22._0_4_ + auVar29._0_4_;
      auVar23._4_4_ = auVar33._4_4_ + auVar27._4_4_ + auVar22._4_4_ + auVar29._4_4_;
      auVar23._8_4_ = auVar33._8_4_ + auVar27._8_4_ + auVar22._8_4_ + auVar29._8_4_;
      auVar23._12_4_ = auVar33._12_4_ + auVar27._12_4_ + auVar22._12_4_ + auVar29._12_4_;
      uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar19;
      auVar33 = vpshufd_avx(auVar23,0x50);
      auVar29 = vpsrld_avx(auVar33,10);
      auVar33 = vpsrlq_avx(auVar33,0x11);
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar10;
      iVar15 = uVar12 + iStack_c8 + ((uVar18 ^ uVar9) & uVar19 ^ uVar9) +
               (uVar14 >> 6 | uVar14 << 0x1a);
      uVar20 = uVar20 + iVar15;
      auVar27 = vpsrlq_avx(auVar33,2);
      uVar12 = (uVar16 >> 2 | uVar16 << 0x1e) +
               iVar15 + ((uVar11 ^ uVar21) & (uVar10 ^ uVar11) ^ uVar11);
      auVar29 = vpshufb_avx(auVar29 ^ auVar33 ^ auVar27,auVar8);
      uVar14 = (uVar20 >> 0xe | uVar20 * 0x40000) ^ uVar20;
      auVar33._0_4_ = auVar23._0_4_ + auVar29._0_4_;
      auVar33._4_4_ = auVar23._4_4_ + auVar29._4_4_;
      auVar33._8_4_ = auVar23._8_4_ + auVar29._8_4_;
      auVar33._12_4_ = auVar23._12_4_ + auVar29._12_4_;
      uVar17 = (uVar12 >> 9 | uVar12 * 0x800000) ^ uVar12;
      iStack_d0 = auVar33._0_4_ + piVar13[0x38];
      iStack_cc = auVar33._4_4_ + piVar13[0x39];
      iStack_c8 = auVar33._8_4_ + piVar13[0x3a];
      piVar6 = piVar13 + 0x3b;
      uVar16 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar20;
      uVar14 = uVar12 ^ uVar10;
      uVar17 = (uVar17 >> 0xb | uVar17 << 0x15) ^ uVar12;
      iVar15 = uVar9 + iStack_c4 + ((uVar19 ^ uVar18) & uVar20 ^ uVar18) +
               (uVar16 >> 6 | uVar16 << 0x1a);
      uVar21 = uVar21 + iVar15;
      uVar9 = (uVar17 >> 2 | uVar17 << 0x1e) + iVar15 + ((uVar10 ^ uVar11) & uVar14 ^ uVar10);
      pcVar1 = (char *)((longlong)piVar13 + 0x103);
      piVar13 = piVar13 + 0x20;
      iStack_f4 = auVar30._12_4_ + *piVar3;
      iStack_e4 = auVar31._12_4_ + *piVar4;
      iStack_d4 = auVar32._12_4_ + *piVar5;
      iStack_c4 = auVar33._12_4_ + *piVar6;
    } while (*pcVar1 != '\0');
    uVar16 = (uVar21 >> 0xe | uVar21 * 0x40000) ^ uVar21;
    uVar17 = (uVar9 >> 9 | uVar9 * 0x800000) ^ uVar9;
    uVar16 = (uVar16 >> 5 | uVar16 << 0x1b) ^ uVar21;
    uVar17 = (uVar17 >> 0xb | uVar17 << 0x15) ^ uVar9;
    iVar15 = uVar18 + iStack_100 + ((uVar20 ^ uVar19) & uVar21 ^ uVar19) +
             (uVar16 >> 6 | uVar16 << 0x1a);
    uVar11 = uVar11 + iVar15;
    uVar18 = (uVar17 >> 2 | uVar17 << 0x1e) + iVar15 + (uVar14 & (uVar9 ^ uVar12) ^ uVar12);
    uVar14 = (uVar11 >> 0xe | uVar11 * 0x40000) ^ uVar11;
    uVar16 = (uVar18 >> 9 | uVar18 * 0x800000) ^ uVar18;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar11;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar18;
    iVar15 = uVar19 + iStack_fc + ((uVar21 ^ uVar20) & uVar11 ^ uVar20) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar10 = uVar10 + iVar15;
    uVar19 = (uVar16 >> 2 | uVar16 << 0x1e) + iVar15 + ((uVar9 ^ uVar12) & (uVar18 ^ uVar9) ^ uVar9)
    ;
    uVar14 = (uVar10 >> 0xe | uVar10 * 0x40000) ^ uVar10;
    uVar16 = (uVar19 >> 9 | uVar19 * 0x800000) ^ uVar19;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar10;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar19;
    iVar15 = uVar20 + iStack_f8 + ((uVar11 ^ uVar21) & uVar10 ^ uVar21) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar12 = uVar12 + iVar15;
    uVar20 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar18 ^ uVar9) & (uVar19 ^ uVar18) ^ uVar18);
    uVar14 = (uVar12 >> 0xe | uVar12 * 0x40000) ^ uVar12;
    uVar16 = (uVar20 >> 9 | uVar20 * 0x800000) ^ uVar20;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar12;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar20;
    iVar15 = uVar21 + auVar30._12_4_ + *piVar3 + ((uVar10 ^ uVar11) & uVar12 ^ uVar11) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar9 = uVar9 + iVar15;
    uVar21 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar19 ^ uVar18) & (uVar20 ^ uVar19) ^ uVar19);
    uVar14 = (uVar9 >> 0xe | uVar9 * 0x40000) ^ uVar9;
    uVar16 = (uVar21 >> 9 | uVar21 * 0x800000) ^ uVar21;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar9;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar21;
    iVar15 = uVar11 + iStack_f0 + ((uVar12 ^ uVar10) & uVar9 ^ uVar10) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar18 = uVar18 + iVar15;
    uVar11 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar20 ^ uVar19) & (uVar21 ^ uVar20) ^ uVar20);
    uVar14 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
    uVar16 = (uVar11 >> 9 | uVar11 * 0x800000) ^ uVar11;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar18;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar11;
    iVar15 = uVar10 + iStack_ec + ((uVar9 ^ uVar12) & uVar18 ^ uVar12) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar19 = uVar19 + iVar15;
    uVar10 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar21 ^ uVar20) & (uVar11 ^ uVar21) ^ uVar21);
    uVar14 = (uVar19 >> 0xe | uVar19 * 0x40000) ^ uVar19;
    uVar16 = (uVar10 >> 9 | uVar10 * 0x800000) ^ uVar10;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar19;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar10;
    iVar15 = uVar12 + iStack_e8 + ((uVar18 ^ uVar9) & uVar19 ^ uVar9) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar20 = uVar20 + iVar15;
    uVar12 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar11 ^ uVar21) & (uVar10 ^ uVar11) ^ uVar11);
    uVar14 = (uVar20 >> 0xe | uVar20 * 0x40000) ^ uVar20;
    uVar16 = (uVar12 >> 9 | uVar12 * 0x800000) ^ uVar12;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar20;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar12;
    iVar15 = uVar9 + auVar31._12_4_ + *piVar4 + ((uVar19 ^ uVar18) & uVar20 ^ uVar18) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar21 = uVar21 + iVar15;
    uVar9 = (uVar16 >> 2 | uVar16 << 0x1e) +
            iVar15 + ((uVar10 ^ uVar11) & (uVar12 ^ uVar10) ^ uVar10);
    uVar14 = (uVar21 >> 0xe | uVar21 * 0x40000) ^ uVar21;
    uVar16 = (uVar9 >> 9 | uVar9 * 0x800000) ^ uVar9;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar21;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar9;
    iVar15 = uVar18 + iStack_e0 + ((uVar20 ^ uVar19) & uVar21 ^ uVar19) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar11 = uVar11 + iVar15;
    uVar18 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar12 ^ uVar10) & (uVar9 ^ uVar12) ^ uVar12);
    uVar14 = (uVar11 >> 0xe | uVar11 * 0x40000) ^ uVar11;
    uVar16 = (uVar18 >> 9 | uVar18 * 0x800000) ^ uVar18;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar11;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar18;
    iVar15 = uVar19 + iStack_dc + ((uVar21 ^ uVar20) & uVar11 ^ uVar20) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar10 = uVar10 + iVar15;
    uVar19 = (uVar16 >> 2 | uVar16 << 0x1e) + iVar15 + ((uVar9 ^ uVar12) & (uVar18 ^ uVar9) ^ uVar9)
    ;
    uVar14 = (uVar10 >> 0xe | uVar10 * 0x40000) ^ uVar10;
    uVar16 = (uVar19 >> 9 | uVar19 * 0x800000) ^ uVar19;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar10;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar19;
    iVar15 = uVar20 + iStack_d8 + ((uVar11 ^ uVar21) & uVar10 ^ uVar21) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar12 = uVar12 + iVar15;
    uVar20 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar18 ^ uVar9) & (uVar19 ^ uVar18) ^ uVar18);
    uVar14 = (uVar12 >> 0xe | uVar12 * 0x40000) ^ uVar12;
    uVar16 = (uVar20 >> 9 | uVar20 * 0x800000) ^ uVar20;
    uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar12;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar20;
    iVar15 = uVar21 + auVar32._12_4_ + *piVar5 + ((uVar10 ^ uVar11) & uVar12 ^ uVar11) +
             (uVar14 >> 6 | uVar14 << 0x1a);
    uVar9 = uVar9 + iVar15;
    uVar14 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar19 ^ uVar18) & (uVar20 ^ uVar19) ^ uVar19);
    uVar21 = (uVar9 >> 0xe | uVar9 * 0x40000) ^ uVar9;
    uVar16 = (uVar14 >> 9 | uVar14 * 0x800000) ^ uVar14;
    uVar21 = (uVar21 >> 5 | uVar21 << 0x1b) ^ uVar9;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar14;
    iVar15 = uVar11 + iStack_d0 + ((uVar12 ^ uVar10) & uVar9 ^ uVar10) +
             (uVar21 >> 6 | uVar21 << 0x1a);
    uVar18 = uVar18 + iVar15;
    uVar11 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar20 ^ uVar19) & (uVar14 ^ uVar20) ^ uVar20);
    uVar21 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
    uVar16 = (uVar11 >> 9 | uVar11 * 0x800000) ^ uVar11;
    uVar21 = (uVar21 >> 5 | uVar21 << 0x1b) ^ uVar18;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar11;
    iVar15 = uVar10 + iStack_cc + ((uVar9 ^ uVar12) & uVar18 ^ uVar12) +
             (uVar21 >> 6 | uVar21 << 0x1a);
    uVar19 = uVar19 + iVar15;
    uVar10 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar14 ^ uVar20) & (uVar11 ^ uVar14) ^ uVar14);
    uVar21 = (uVar19 >> 0xe | uVar19 * 0x40000) ^ uVar19;
    uVar16 = (uVar10 >> 9 | uVar10 * 0x800000) ^ uVar10;
    uVar21 = (uVar21 >> 5 | uVar21 << 0x1b) ^ uVar19;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar10;
    iVar15 = uVar12 + iStack_c8 + ((uVar18 ^ uVar9) & uVar19 ^ uVar9) +
             (uVar21 >> 6 | uVar21 << 0x1a);
    uVar20 = uVar20 + iVar15;
    uVar12 = (uVar16 >> 2 | uVar16 << 0x1e) +
             iVar15 + ((uVar11 ^ uVar14) & (uVar10 ^ uVar11) ^ uVar11);
    uVar21 = (uVar20 >> 0xe | uVar20 * 0x40000) ^ uVar20;
    uVar16 = (uVar12 >> 9 | uVar12 * 0x800000) ^ uVar12;
    uVar21 = (uVar21 >> 5 | uVar21 << 0x1b) ^ uVar20;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar12;
    iVar15 = uVar9 + auVar33._12_4_ + *piVar6 + ((uVar19 ^ uVar18) & uVar20 ^ uVar18) +
             (uVar21 >> 6 | uVar21 << 0x1a);
    uVar9 = (uVar16 >> 2 | uVar16 << 0x1e) +
            iVar15 + ((uVar10 ^ uVar11) & (uVar12 ^ uVar10) ^ uVar10) + *param_1;
    param_2 = param_2 + 4;
    uVar12 = uVar12 + param_1[1];
    uVar10 = uVar10 + param_1[2];
    uVar11 = uVar11 + param_1[3];
    uVar21 = uVar14 + iVar15 + param_1[4];
    uVar20 = uVar20 + param_1[5];
    uVar19 = uVar19 + param_1[6];
    uVar18 = uVar18 + param_1[7];
    *param_1 = uVar9;
    param_1[1] = uVar12;
    param_1[2] = uVar10;
    param_1[3] = uVar11;
    param_1[4] = uVar21;
    param_1[5] = uVar20;
    param_1[6] = uVar19;
    param_1[7] = uVar18;
  } while (param_2 < pauVar2);
  return;
}


