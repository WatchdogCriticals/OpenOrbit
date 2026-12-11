// FUN_140438280 @ 140438280 size=13

void FUN_140438280(uint *param_1,uint *param_2,longlong param_3)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  
  puVar2 = param_2 + param_3 * 0x10;
  uVar3 = *param_1;
  uVar7 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  uVar19 = param_1[4];
  uVar18 = param_1[5];
  uVar17 = param_1[6];
  uVar16 = param_1[7];
  do {
    uVar15 = *param_2;
    uStack_c0 = uVar15 >> 0x18 | (uVar15 & 0xff0000) >> 8 | (uVar15 & 0xff00) << 8 | uVar15 << 0x18;
    uVar15 = (uVar19 >> 0xe | uVar19 << 0x12) ^ uVar19;
    uVar20 = (uVar3 >> 9 | uVar3 << 0x17) ^ uVar3;
    uVar15 = (uVar15 >> 5 | uVar15 << 0x1b) ^ uVar19;
    uVar20 = (uVar20 >> 0xb | uVar20 << 0x15) ^ uVar3;
    iVar14 = uStack_c0 + uVar16 + ((uVar18 ^ uVar17) & uVar19 ^ uVar17) + 0x428a2f98 +
             (uVar15 >> 6 | uVar15 << 0x1a);
    uVar5 = uVar5 + iVar14;
    uVar13 = (uVar7 ^ (uVar7 ^ uVar4) & (uVar3 ^ uVar7)) + iVar14 + (uVar20 >> 2 | uVar20 << 0x1e);
    uVar16 = param_2[1];
    uStack_bc = uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8 | uVar16 << 0x18;
    uVar16 = (uVar5 >> 0xe | uVar5 * 0x40000) ^ uVar5;
    uVar15 = (uVar13 >> 9 | uVar13 * 0x800000) ^ uVar13;
    uVar16 = (uVar16 >> 5 | uVar16 << 0x1b) ^ uVar5;
    uVar15 = (uVar15 >> 0xb | uVar15 << 0x15) ^ uVar13;
    iVar14 = uStack_bc + uVar17 + ((uVar19 ^ uVar18) & uVar5 ^ uVar18) + 0x71374491 +
             (uVar16 >> 6 | uVar16 << 0x1a);
    uVar4 = uVar4 + iVar14;
    uVar12 = (uVar3 ^ (uVar3 ^ uVar7) & (uVar13 ^ uVar3)) + iVar14 + (uVar15 >> 2 | uVar15 << 0x1e);
    uVar17 = param_2[2];
    uStack_b8 = uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 | uVar17 << 0x18;
    uVar17 = (uVar4 >> 0xe | uVar4 * 0x40000) ^ uVar4;
    uVar16 = (uVar12 >> 9 | uVar12 * 0x800000) ^ uVar12;
    uVar17 = (uVar17 >> 5 | uVar17 << 0x1b) ^ uVar4;
    uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar12;
    iVar14 = uStack_b8 + uVar18 + ((uVar5 ^ uVar19) & uVar4 ^ uVar19) + -0x4a3f0431 +
             (uVar17 >> 6 | uVar17 << 0x1a);
    uVar7 = uVar7 + iVar14;
    uVar11 = (uVar13 ^ (uVar13 ^ uVar3) & (uVar12 ^ uVar13)) + iVar14 +
             (uVar16 >> 2 | uVar16 << 0x1e);
    uVar18 = param_2[3];
    uStack_b4 = uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 | uVar18 << 0x18;
    uVar18 = (uVar7 >> 0xe | uVar7 * 0x40000) ^ uVar7;
    uVar17 = (uVar11 >> 9 | uVar11 * 0x800000) ^ uVar11;
    uVar18 = (uVar18 >> 5 | uVar18 << 0x1b) ^ uVar7;
    uVar17 = (uVar17 >> 0xb | uVar17 << 0x15) ^ uVar11;
    iVar14 = uStack_b4 + uVar19 + ((uVar4 ^ uVar5) & uVar7 ^ uVar5) + -0x164a245b +
             (uVar18 >> 6 | uVar18 << 0x1a);
    uVar3 = uVar3 + iVar14;
    uVar10 = (uVar12 ^ (uVar12 ^ uVar13) & (uVar11 ^ uVar12)) + iVar14 +
             (uVar17 >> 2 | uVar17 << 0x1e);
    uVar19 = param_2[4];
    uStack_b0 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar19 = (uVar3 >> 0xe | uVar3 * 0x40000) ^ uVar3;
    uVar18 = (uVar10 >> 9 | uVar10 * 0x800000) ^ uVar10;
    uVar19 = (uVar19 >> 5 | uVar19 << 0x1b) ^ uVar3;
    uVar18 = (uVar18 >> 0xb | uVar18 << 0x15) ^ uVar10;
    iVar14 = uStack_b0 + uVar5 + ((uVar7 ^ uVar4) & uVar3 ^ uVar4) + 0x3956c25b +
             (uVar19 >> 6 | uVar19 << 0x1a);
    uVar13 = uVar13 + iVar14;
    uVar6 = (uVar11 ^ (uVar11 ^ uVar12) & (uVar10 ^ uVar11)) + iVar14 +
            (uVar18 >> 2 | uVar18 << 0x1e);
    uVar5 = param_2[5];
    uStack_ac = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
    uVar5 = (uVar13 >> 0xe | uVar13 * 0x40000) ^ uVar13;
    uVar19 = (uVar6 >> 9 | uVar6 * 0x800000) ^ uVar6;
    uVar5 = (uVar5 >> 5 | uVar5 << 0x1b) ^ uVar13;
    uVar19 = (uVar19 >> 0xb | uVar19 << 0x15) ^ uVar6;
    iVar14 = uStack_ac + uVar4 + ((uVar3 ^ uVar7) & uVar13 ^ uVar7) + 0x59f111f1 +
             (uVar5 >> 6 | uVar5 << 0x1a);
    uVar12 = uVar12 + iVar14;
    uVar20 = (uVar10 ^ (uVar10 ^ uVar11) & (uVar6 ^ uVar10)) + iVar14 +
             (uVar19 >> 2 | uVar19 << 0x1e);
    uVar4 = param_2[6];
    uStack_a8 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
    uVar4 = (uVar12 >> 0xe | uVar12 * 0x40000) ^ uVar12;
    uVar5 = (uVar20 >> 9 | uVar20 * 0x800000) ^ uVar20;
    uVar4 = (uVar4 >> 5 | uVar4 << 0x1b) ^ uVar12;
    uVar5 = (uVar5 >> 0xb | uVar5 << 0x15) ^ uVar20;
    iVar14 = uStack_a8 + uVar7 + ((uVar13 ^ uVar3) & uVar12 ^ uVar3) + -0x6dc07d5c +
             (uVar4 >> 6 | uVar4 << 0x1a);
    uVar11 = uVar11 + iVar14;
    uVar8 = (uVar6 ^ (uVar6 ^ uVar10) & (uVar20 ^ uVar6)) + iVar14 + (uVar5 >> 2 | uVar5 << 0x1e);
    uVar7 = param_2[7];
    uStack_a4 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
    uVar7 = (uVar11 >> 0xe | uVar11 * 0x40000) ^ uVar11;
    uVar4 = (uVar8 >> 9 | uVar8 * 0x800000) ^ uVar8;
    uVar7 = (uVar7 >> 5 | uVar7 << 0x1b) ^ uVar11;
    uVar4 = (uVar4 >> 0xb | uVar4 << 0x15) ^ uVar8;
    iVar14 = uStack_a4 + uVar3 + ((uVar12 ^ uVar13) & uVar11 ^ uVar13) + -0x54e3a12b +
             (uVar7 >> 6 | uVar7 << 0x1a);
    uVar10 = uVar10 + iVar14;
    uVar15 = (uVar20 ^ (uVar20 ^ uVar6) & (uVar8 ^ uVar20)) + iVar14 + (uVar4 >> 2 | uVar4 << 0x1e);
    uVar3 = param_2[8];
    uStack_a0 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = (uVar10 >> 0xe | uVar10 * 0x40000) ^ uVar10;
    uVar7 = (uVar15 >> 9 | uVar15 * 0x800000) ^ uVar15;
    uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar10;
    uVar7 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar15;
    iVar14 = uStack_a0 + uVar13 + ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + -0x27f85568 +
             (uVar3 >> 6 | uVar3 << 0x1a);
    uVar6 = uVar6 + iVar14;
    uVar16 = (uVar8 ^ (uVar8 ^ uVar20) & (uVar15 ^ uVar8)) + iVar14 + (uVar7 >> 2 | uVar7 << 0x1e);
    uVar3 = param_2[9];
    uStack_9c = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = (uVar6 >> 0xe | uVar6 * 0x40000) ^ uVar6;
    uVar7 = (uVar16 >> 9 | uVar16 * 0x800000) ^ uVar16;
    uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar6;
    uVar7 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar16;
    iVar14 = uStack_9c + uVar12 + ((uVar10 ^ uVar11) & uVar6 ^ uVar11) + 0x12835b01 +
             (uVar3 >> 6 | uVar3 << 0x1a);
    uVar20 = uVar20 + iVar14;
    uVar17 = (uVar15 ^ (uVar15 ^ uVar8) & (uVar16 ^ uVar15)) + iVar14 + (uVar7 >> 2 | uVar7 << 0x1e)
    ;
    uVar3 = param_2[10];
    uStack_98 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = (uVar20 >> 0xe | uVar20 * 0x40000) ^ uVar20;
    uVar7 = (uVar17 >> 9 | uVar17 * 0x800000) ^ uVar17;
    uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar20;
    uVar7 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar17;
    iVar14 = uStack_98 + uVar11 + ((uVar6 ^ uVar10) & uVar20 ^ uVar10) + 0x243185be +
             (uVar3 >> 6 | uVar3 << 0x1a);
    uVar8 = uVar8 + iVar14;
    uVar18 = (uVar16 ^ (uVar16 ^ uVar15) & (uVar17 ^ uVar16)) + iVar14 +
             (uVar7 >> 2 | uVar7 << 0x1e);
    uVar3 = param_2[0xb];
    uStack_94 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = (uVar8 >> 0xe | uVar8 * 0x40000) ^ uVar8;
    uVar7 = (uVar18 >> 9 | uVar18 * 0x800000) ^ uVar18;
    uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar8;
    uVar7 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar18;
    iVar14 = uStack_94 + uVar10 + ((uVar20 ^ uVar6) & uVar8 ^ uVar6) + 0x550c7dc3 +
             (uVar3 >> 6 | uVar3 << 0x1a);
    uVar15 = uVar15 + iVar14;
    uVar19 = (uVar17 ^ (uVar17 ^ uVar16) & (uVar18 ^ uVar17)) + iVar14 +
             (uVar7 >> 2 | uVar7 << 0x1e);
    uVar3 = param_2[0xc];
    uStack_90 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = (uVar15 >> 0xe | uVar15 * 0x40000) ^ uVar15;
    uVar7 = (uVar19 >> 9 | uVar19 * 0x800000) ^ uVar19;
    uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar15;
    uVar7 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar19;
    iVar14 = uStack_90 + uVar6 + ((uVar8 ^ uVar20) & uVar15 ^ uVar20) + 0x72be5d74 +
             (uVar3 >> 6 | uVar3 << 0x1a);
    uVar16 = uVar16 + iVar14;
    uVar5 = (uVar18 ^ (uVar18 ^ uVar17) & (uVar19 ^ uVar18)) + iVar14 + (uVar7 >> 2 | uVar7 << 0x1e)
    ;
    uVar3 = param_2[0xd];
    uStack_8c = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = (uVar16 >> 0xe | uVar16 * 0x40000) ^ uVar16;
    uVar7 = (uVar5 >> 9 | uVar5 * 0x800000) ^ uVar5;
    uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar16;
    uVar7 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar5;
    iVar14 = uStack_8c + uVar20 + ((uVar15 ^ uVar8) & uVar16 ^ uVar8) + -0x7f214e02 +
             (uVar3 >> 6 | uVar3 << 0x1a);
    uVar17 = uVar17 + iVar14;
    uVar4 = (uVar19 ^ (uVar19 ^ uVar18) & (uVar5 ^ uVar19)) + iVar14 + (uVar7 >> 2 | uVar7 << 0x1e);
    uVar3 = param_2[0xe];
    uStack_88 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = (uVar17 >> 0xe | uVar17 * 0x40000) ^ uVar17;
    uVar7 = (uVar4 >> 9 | uVar4 * 0x800000) ^ uVar4;
    uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar17;
    uVar7 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar4;
    iVar14 = uStack_88 + uVar8 + ((uVar16 ^ uVar15) & uVar17 ^ uVar15) + -0x6423f959 +
             (uVar3 >> 6 | uVar3 << 0x1a);
    uVar18 = uVar18 + iVar14;
    uVar7 = (uVar5 ^ (uVar5 ^ uVar19) & (uVar4 ^ uVar5)) + iVar14 + (uVar7 >> 2 | uVar7 << 0x1e);
    uVar3 = param_2[0xf];
    uStack_84 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
    uVar20 = (uVar7 >> 9 | uVar7 * 0x800000) ^ uVar7;
    uVar6 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar18;
    uVar3 = (uVar20 >> 0xb | uVar20 << 0x15) ^ uVar7;
    uVar20 = uVar7 ^ uVar4;
    uVar3 = uVar3 >> 2 | uVar3 << 0x1e;
    iVar14 = uStack_84 + uVar15 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + -0x3e640e8c +
             (uVar6 >> 6 | uVar6 << 0x1a);
    uVar19 = uVar19 + iVar14;
    iVar14 = (uVar4 ^ (uVar4 ^ uVar5) & uVar20) + iVar14;
    piVar9 = &DAT_140588880;
    do {
      uVar3 = iVar14 + uVar3;
      uVar15 = (uStack_bc >> 0xb | uStack_bc << 0x15) ^ uStack_bc;
      uVar6 = (uStack_88 >> 2 | uStack_88 << 0x1e) ^ uStack_88;
      uStack_c0 = (uStack_bc >> 3 ^ (uVar15 >> 7 | uVar15 << 0x19)) + uStack_9c + uStack_c0 +
                  ((uVar6 >> 0x11 | uVar6 << 0xf) ^ uStack_88 >> 10);
      uVar15 = (uVar19 >> 0xe | uVar19 << 0x12) ^ uVar19;
      uVar6 = (uVar3 >> 9 | uVar3 * 0x800000) ^ uVar3;
      uVar15 = (uVar15 >> 5 | uVar15 << 0x1b) ^ uVar19;
      uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ uVar3;
      iVar14 = uStack_c0 + uVar16 + ((uVar18 ^ uVar17) & uVar19 ^ uVar17) + *piVar9 +
               (uVar15 >> 6 | uVar15 << 0x1a);
      uVar5 = uVar5 + iVar14;
      uVar8 = (uVar7 ^ uVar20 & (uVar3 ^ uVar7)) + iVar14 + (uVar6 >> 2 | uVar6 << 0x1e);
      uVar15 = (uStack_b8 >> 0xb | uStack_b8 << 0x15) ^ uStack_b8;
      uVar16 = (uStack_84 >> 2 | uStack_84 << 0x1e) ^ uStack_84;
      uStack_bc = (uStack_b8 >> 3 ^ (uVar15 >> 7 | uVar15 << 0x19)) + uStack_98 + uStack_bc +
                  ((uVar16 >> 0x11 | uVar16 << 0xf) ^ uStack_84 >> 10);
      uVar16 = (uVar5 >> 0xe | uVar5 * 0x40000) ^ uVar5;
      uVar15 = (uVar8 >> 9 | uVar8 * 0x800000) ^ uVar8;
      uVar16 = (uVar16 >> 5 | uVar16 << 0x1b) ^ uVar5;
      uVar15 = (uVar15 >> 0xb | uVar15 << 0x15) ^ uVar8;
      iVar14 = uStack_bc + uVar17 + ((uVar19 ^ uVar18) & uVar5 ^ uVar18) + piVar9[1] +
               (uVar16 >> 6 | uVar16 << 0x1a);
      uVar4 = uVar4 + iVar14;
      uVar17 = (uVar3 ^ (uVar3 ^ uVar7) & (uVar8 ^ uVar3)) + iVar14 + (uVar15 >> 2 | uVar15 << 0x1e)
      ;
      uVar16 = (uStack_b4 >> 0xb | uStack_b4 << 0x15) ^ uStack_b4;
      uVar15 = (uStack_c0 >> 2 | uStack_c0 * 0x40000000) ^ uStack_c0;
      uStack_b8 = (uStack_b4 >> 3 ^ (uVar16 >> 7 | uVar16 << 0x19)) + uStack_94 + uStack_b8 +
                  ((uVar15 >> 0x11 | uVar15 << 0xf) ^ uStack_c0 >> 10);
      uVar16 = (uVar4 >> 0xe | uVar4 * 0x40000) ^ uVar4;
      uVar15 = (uVar17 >> 9 | uVar17 * 0x800000) ^ uVar17;
      uVar16 = (uVar16 >> 5 | uVar16 << 0x1b) ^ uVar4;
      uVar15 = (uVar15 >> 0xb | uVar15 << 0x15) ^ uVar17;
      iVar14 = uStack_b8 + uVar18 + ((uVar5 ^ uVar19) & uVar4 ^ uVar19) + piVar9[2] +
               (uVar16 >> 6 | uVar16 << 0x1a);
      uVar7 = uVar7 + iVar14;
      uVar6 = (uVar8 ^ (uVar8 ^ uVar3) & (uVar17 ^ uVar8)) + iVar14 + (uVar15 >> 2 | uVar15 << 0x1e)
      ;
      uVar16 = (uStack_b0 >> 0xb | uStack_b0 << 0x15) ^ uStack_b0;
      uVar18 = (uStack_bc >> 2 | uStack_bc * 0x40000000) ^ uStack_bc;
      uStack_b4 = (uStack_b0 >> 3 ^ (uVar16 >> 7 | uVar16 << 0x19)) + uStack_90 + uStack_b4 +
                  ((uVar18 >> 0x11 | uVar18 << 0xf) ^ uStack_bc >> 10);
      uVar18 = (uVar7 >> 0xe | uVar7 * 0x40000) ^ uVar7;
      uVar16 = (uVar6 >> 9 | uVar6 * 0x800000) ^ uVar6;
      uVar18 = (uVar18 >> 5 | uVar18 << 0x1b) ^ uVar7;
      uVar16 = (uVar16 >> 0xb | uVar16 << 0x15) ^ uVar6;
      iVar14 = uStack_b4 + uVar19 + ((uVar4 ^ uVar5) & uVar7 ^ uVar5) + piVar9[3] +
               (uVar18 >> 6 | uVar18 << 0x1a);
      uVar3 = uVar3 + iVar14;
      uVar20 = (uVar17 ^ (uVar17 ^ uVar8) & (uVar6 ^ uVar17)) + iVar14 +
               (uVar16 >> 2 | uVar16 << 0x1e);
      uVar19 = (uStack_ac >> 0xb | uStack_ac << 0x15) ^ uStack_ac;
      uVar18 = (uStack_b8 >> 2 | uStack_b8 * 0x40000000) ^ uStack_b8;
      uStack_b0 = (uStack_ac >> 3 ^ (uVar19 >> 7 | uVar19 << 0x19)) + uStack_8c + uStack_b0 +
                  ((uVar18 >> 0x11 | uVar18 << 0xf) ^ uStack_b8 >> 10);
      uVar19 = (uVar3 >> 0xe | uVar3 * 0x40000) ^ uVar3;
      uVar18 = (uVar20 >> 9 | uVar20 * 0x800000) ^ uVar20;
      uVar19 = (uVar19 >> 5 | uVar19 << 0x1b) ^ uVar3;
      uVar18 = (uVar18 >> 0xb | uVar18 << 0x15) ^ uVar20;
      iVar14 = uStack_b0 + uVar5 + ((uVar7 ^ uVar4) & uVar3 ^ uVar4) + piVar9[8] +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar8 = uVar8 + iVar14;
      uVar5 = (uVar6 ^ (uVar6 ^ uVar17) & (uVar20 ^ uVar6)) + iVar14 +
              (uVar18 >> 2 | uVar18 << 0x1e);
      uVar18 = (uStack_a8 >> 0xb | uStack_a8 << 0x15) ^ uStack_a8;
      uVar19 = (uStack_b4 >> 2 | uStack_b4 * 0x40000000) ^ uStack_b4;
      uStack_ac = (uStack_a8 >> 3 ^ (uVar18 >> 7 | uVar18 << 0x19)) + uStack_88 + uStack_ac +
                  ((uVar19 >> 0x11 | uVar19 << 0xf) ^ uStack_b4 >> 10);
      uVar19 = (uVar8 >> 0xe | uVar8 * 0x40000) ^ uVar8;
      uVar18 = (uVar5 >> 9 | uVar5 * 0x800000) ^ uVar5;
      uVar19 = (uVar19 >> 5 | uVar19 << 0x1b) ^ uVar8;
      uVar18 = (uVar18 >> 0xb | uVar18 << 0x15) ^ uVar5;
      iVar14 = uStack_ac + uVar4 + ((uVar3 ^ uVar7) & uVar8 ^ uVar7) + piVar9[9] +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar17 = uVar17 + iVar14;
      uVar4 = (uVar20 ^ (uVar20 ^ uVar6) & (uVar5 ^ uVar20)) + iVar14 +
              (uVar18 >> 2 | uVar18 << 0x1e);
      uVar19 = (uStack_a4 >> 0xb | uStack_a4 << 0x15) ^ uStack_a4;
      uVar18 = (uStack_b0 >> 2 | uStack_b0 * 0x40000000) ^ uStack_b0;
      uStack_a8 = (uStack_a4 >> 3 ^ (uVar19 >> 7 | uVar19 << 0x19)) + uStack_84 + uStack_a8 +
                  ((uVar18 >> 0x11 | uVar18 << 0xf) ^ uStack_b0 >> 10);
      uVar19 = (uVar17 >> 0xe | uVar17 * 0x40000) ^ uVar17;
      uVar18 = (uVar4 >> 9 | uVar4 * 0x800000) ^ uVar4;
      uVar19 = (uVar19 >> 5 | uVar19 << 0x1b) ^ uVar17;
      uVar18 = (uVar18 >> 0xb | uVar18 << 0x15) ^ uVar4;
      iVar14 = uStack_a8 + uVar7 + ((uVar8 ^ uVar3) & uVar17 ^ uVar3) + piVar9[10] +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar6 = uVar6 + iVar14;
      uVar7 = (uVar5 ^ (uVar5 ^ uVar20) & (uVar4 ^ uVar5)) + iVar14 + (uVar18 >> 2 | uVar18 << 0x1e)
      ;
      uVar18 = (uStack_a0 >> 0xb | uStack_a0 << 0x15) ^ uStack_a0;
      uVar19 = (uStack_ac >> 2 | uStack_ac * 0x40000000) ^ uStack_ac;
      uStack_a4 = (uStack_a0 >> 3 ^ (uVar18 >> 7 | uVar18 << 0x19)) + uStack_c0 + uStack_a4 +
                  ((uVar19 >> 0x11 | uVar19 << 0xf) ^ uStack_ac >> 10);
      uVar19 = (uVar6 >> 0xe | uVar6 * 0x40000) ^ uVar6;
      uVar18 = (uVar7 >> 9 | uVar7 * 0x800000) ^ uVar7;
      uVar19 = (uVar19 >> 5 | uVar19 << 0x1b) ^ uVar6;
      uVar18 = (uVar18 >> 0xb | uVar18 << 0x15) ^ uVar7;
      iVar14 = uStack_a4 + uVar3 + ((uVar17 ^ uVar8) & uVar6 ^ uVar8) + piVar9[0xb] +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar20 = uVar20 + iVar14;
      uVar15 = (uVar4 ^ (uVar4 ^ uVar5) & (uVar7 ^ uVar4)) + iVar14 + (uVar18 >> 2 | uVar18 << 0x1e)
      ;
      uVar3 = (uStack_9c >> 0xb | uStack_9c << 0x15) ^ uStack_9c;
      uVar19 = (uStack_a8 >> 2 | uStack_a8 * 0x40000000) ^ uStack_a8;
      uStack_a0 = (uStack_9c >> 3 ^ (uVar3 >> 7 | uVar3 << 0x19)) + uStack_bc + uStack_a0 +
                  ((uVar19 >> 0x11 | uVar19 << 0xf) ^ uStack_a8 >> 10);
      uVar3 = (uVar20 >> 0xe | uVar20 * 0x40000) ^ uVar20;
      uVar19 = (uVar15 >> 9 | uVar15 * 0x800000) ^ uVar15;
      uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar20;
      uVar19 = (uVar19 >> 0xb | uVar19 << 0x15) ^ uVar15;
      iVar14 = uStack_a0 + uVar8 + ((uVar6 ^ uVar17) & uVar20 ^ uVar17) + piVar9[0x10] +
               (uVar3 >> 6 | uVar3 << 0x1a);
      uVar5 = uVar5 + iVar14;
      uVar16 = (uVar7 ^ (uVar7 ^ uVar4) & (uVar15 ^ uVar7)) + iVar14 +
               (uVar19 >> 2 | uVar19 << 0x1e);
      uVar19 = (uStack_98 >> 0xb | uStack_98 << 0x15) ^ uStack_98;
      uVar3 = (uStack_a4 >> 2 | uStack_a4 * 0x40000000) ^ uStack_a4;
      uStack_9c = (uStack_98 >> 3 ^ (uVar19 >> 7 | uVar19 << 0x19)) + uStack_b8 + uStack_9c +
                  ((uVar3 >> 0x11 | uVar3 << 0xf) ^ uStack_a4 >> 10);
      uVar3 = (uVar5 >> 0xe | uVar5 * 0x40000) ^ uVar5;
      uVar19 = (uVar16 >> 9 | uVar16 * 0x800000) ^ uVar16;
      uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar5;
      uVar19 = (uVar19 >> 0xb | uVar19 << 0x15) ^ uVar16;
      iVar14 = uStack_9c + uVar17 + ((uVar20 ^ uVar6) & uVar5 ^ uVar6) + piVar9[0x11] +
               (uVar3 >> 6 | uVar3 << 0x1a);
      uVar4 = uVar4 + iVar14;
      uVar17 = (uVar15 ^ (uVar15 ^ uVar7) & (uVar16 ^ uVar15)) + iVar14 +
               (uVar19 >> 2 | uVar19 << 0x1e);
      uVar3 = (uStack_94 >> 0xb | uStack_94 << 0x15) ^ uStack_94;
      uVar19 = (uStack_a0 >> 2 | uStack_a0 * 0x40000000) ^ uStack_a0;
      uStack_98 = (uStack_94 >> 3 ^ (uVar3 >> 7 | uVar3 << 0x19)) + uStack_b4 + uStack_98 +
                  ((uVar19 >> 0x11 | uVar19 << 0xf) ^ uStack_a0 >> 10);
      uVar3 = (uVar4 >> 0xe | uVar4 * 0x40000) ^ uVar4;
      uVar19 = (uVar17 >> 9 | uVar17 * 0x800000) ^ uVar17;
      uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar4;
      uVar19 = (uVar19 >> 0xb | uVar19 << 0x15) ^ uVar17;
      iVar14 = uStack_98 + uVar6 + ((uVar5 ^ uVar20) & uVar4 ^ uVar20) + piVar9[0x12] +
               (uVar3 >> 6 | uVar3 << 0x1a);
      uVar7 = uVar7 + iVar14;
      uVar18 = (uVar16 ^ (uVar16 ^ uVar15) & (uVar17 ^ uVar16)) + iVar14 +
               (uVar19 >> 2 | uVar19 << 0x1e);
      uVar19 = (uStack_90 >> 0xb | uStack_90 << 0x15) ^ uStack_90;
      uVar3 = (uStack_9c >> 2 | uStack_9c * 0x40000000) ^ uStack_9c;
      uStack_94 = (uStack_90 >> 3 ^ (uVar19 >> 7 | uVar19 << 0x19)) + uStack_b0 + uStack_94 +
                  ((uVar3 >> 0x11 | uVar3 << 0xf) ^ uStack_9c >> 10);
      uVar3 = (uVar7 >> 0xe | uVar7 * 0x40000) ^ uVar7;
      uVar19 = (uVar18 >> 9 | uVar18 * 0x800000) ^ uVar18;
      uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar7;
      uVar19 = (uVar19 >> 0xb | uVar19 << 0x15) ^ uVar18;
      iVar14 = uStack_94 + uVar20 + ((uVar4 ^ uVar5) & uVar7 ^ uVar5) + piVar9[0x13] +
               (uVar3 >> 6 | uVar3 << 0x1a);
      uVar15 = uVar15 + iVar14;
      uVar19 = (uVar17 ^ (uVar17 ^ uVar16) & (uVar18 ^ uVar17)) + iVar14 +
               (uVar19 >> 2 | uVar19 << 0x1e);
      uVar3 = (uStack_8c >> 0xb | uStack_8c << 0x15) ^ uStack_8c;
      uVar20 = (uStack_98 >> 2 | uStack_98 * 0x40000000) ^ uStack_98;
      uStack_90 = (uStack_8c >> 3 ^ (uVar3 >> 7 | uVar3 << 0x19)) + uStack_ac + uStack_90 +
                  ((uVar20 >> 0x11 | uVar20 << 0xf) ^ uStack_98 >> 10);
      uVar3 = (uVar15 >> 0xe | uVar15 * 0x40000) ^ uVar15;
      uVar20 = (uVar19 >> 9 | uVar19 * 0x800000) ^ uVar19;
      uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar15;
      uVar20 = (uVar20 >> 0xb | uVar20 << 0x15) ^ uVar19;
      iVar14 = uStack_90 + uVar5 + ((uVar7 ^ uVar4) & uVar15 ^ uVar4) + piVar9[0x18] +
               (uVar3 >> 6 | uVar3 << 0x1a);
      uVar16 = uVar16 + iVar14;
      uVar5 = (uVar18 ^ (uVar18 ^ uVar17) & (uVar19 ^ uVar18)) + iVar14 +
              (uVar20 >> 2 | uVar20 << 0x1e);
      uVar20 = (uStack_88 >> 0xb | uStack_88 << 0x15) ^ uStack_88;
      uVar3 = (uStack_94 >> 2 | uStack_94 * 0x40000000) ^ uStack_94;
      uStack_8c = (uStack_88 >> 3 ^ (uVar20 >> 7 | uVar20 << 0x19)) + uStack_a8 + uStack_8c +
                  ((uVar3 >> 0x11 | uVar3 << 0xf) ^ uStack_94 >> 10);
      uVar3 = (uVar16 >> 0xe | uVar16 * 0x40000) ^ uVar16;
      uVar20 = (uVar5 >> 9 | uVar5 * 0x800000) ^ uVar5;
      uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar16;
      uVar20 = (uVar20 >> 0xb | uVar20 << 0x15) ^ uVar5;
      iVar14 = uStack_8c + uVar4 + ((uVar15 ^ uVar7) & uVar16 ^ uVar7) + piVar9[0x19] +
               (uVar3 >> 6 | uVar3 << 0x1a);
      uVar17 = uVar17 + iVar14;
      uVar4 = (uVar19 ^ (uVar19 ^ uVar18) & (uVar5 ^ uVar19)) + iVar14 +
              (uVar20 >> 2 | uVar20 << 0x1e);
      uVar3 = (uStack_84 >> 0xb | uStack_84 << 0x15) ^ uStack_84;
      uVar20 = (uStack_90 >> 2 | uStack_90 * 0x40000000) ^ uStack_90;
      uStack_88 = (uStack_84 >> 3 ^ (uVar3 >> 7 | uVar3 << 0x19)) + uStack_a4 + uStack_88 +
                  ((uVar20 >> 0x11 | uVar20 << 0xf) ^ uStack_90 >> 10);
      uVar3 = (uVar17 >> 0xe | uVar17 * 0x40000) ^ uVar17;
      uVar20 = (uVar4 >> 9 | uVar4 * 0x800000) ^ uVar4;
      uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar17;
      uVar20 = (uVar20 >> 0xb | uVar20 << 0x15) ^ uVar4;
      iVar14 = uStack_88 + uVar7 + ((uVar16 ^ uVar15) & uVar17 ^ uVar15) + piVar9[0x1a] +
               (uVar3 >> 6 | uVar3 << 0x1a);
      uVar18 = uVar18 + iVar14;
      uVar7 = (uVar5 ^ (uVar5 ^ uVar19) & (uVar4 ^ uVar5)) + iVar14 + (uVar20 >> 2 | uVar20 << 0x1e)
      ;
      uVar20 = (uStack_c0 >> 0xb | uStack_c0 * 0x200000) ^ uStack_c0;
      uVar3 = (uStack_8c >> 2 | uStack_8c * 0x40000000) ^ uStack_8c;
      uStack_84 = (uStack_c0 >> 3 ^ (uVar20 >> 7 | uVar20 << 0x19)) + uStack_a0 + uStack_84 +
                  ((uVar3 >> 0x11 | uVar3 << 0xf) ^ uStack_8c >> 10);
      uVar3 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
      uVar20 = (uVar7 >> 9 | uVar7 * 0x800000) ^ uVar7;
      uVar6 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar18;
      uVar3 = (uVar20 >> 0xb | uVar20 << 0x15) ^ uVar7;
      uVar20 = uVar7 ^ uVar4;
      uVar3 = uVar3 >> 2 | uVar3 << 0x1e;
      iVar14 = uStack_84 + uVar15 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + piVar9[0x1b] +
               (uVar6 >> 6 | uVar6 << 0x1a);
      uVar19 = uVar19 + iVar14;
      iVar14 = (uVar4 ^ (uVar4 ^ uVar5) & uVar20) + iVar14;
      pcVar1 = (char *)((longlong)piVar9 + 0x83);
      piVar9 = piVar9 + 0x20;
    } while (*pcVar1 != '\0');
    param_2 = param_2 + 0x10;
    uVar3 = iVar14 + uVar3 + *param_1;
    uVar7 = uVar7 + param_1[1];
    uVar4 = uVar4 + param_1[2];
    uVar5 = uVar5 + param_1[3];
    uVar19 = uVar19 + param_1[4];
    uVar18 = uVar18 + param_1[5];
    uVar17 = uVar17 + param_1[6];
    uVar16 = uVar16 + param_1[7];
    *param_1 = uVar3;
    param_1[1] = uVar7;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
    param_1[4] = uVar19;
    param_1[5] = uVar18;
    param_1[6] = uVar17;
    param_1[7] = uVar16;
  } while (param_2 < puVar2);
  return;
}


