// FUN_14043b840 @ 14043b840 size=13

void FUN_14043b840(ulonglong *param_1,ulonglong *param_2,longlong param_3)

{
  char *pcVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uStack_100;
  ulonglong uStack_f8;
  ulonglong uStack_f0;
  ulonglong uStack_e8;
  ulonglong uStack_e0;
  ulonglong uStack_d8;
  ulonglong uStack_d0;
  ulonglong uStack_c8;
  ulonglong uStack_c0;
  ulonglong uStack_b8;
  ulonglong uStack_b0;
  ulonglong uStack_a8;
  ulonglong uStack_a0;
  ulonglong uStack_98;
  ulonglong uStack_90;
  ulonglong uStack_88;
  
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
    uStack_100 = uVar15 >> 0x38 | (uVar15 & 0xff000000000000) >> 0x28 |
                 (uVar15 & 0xff0000000000) >> 0x18 | (uVar15 & 0xff00000000) >> 8 |
                 (uVar15 & 0xff000000) << 8 | (uVar15 & 0xff0000) << 0x18 |
                 (uVar15 & 0xff00) << 0x28 | uVar15 << 0x38;
    uVar15 = (uVar19 >> 0x17 | uVar19 << 0x29) ^ uVar19;
    uVar20 = (uVar3 >> 5 | uVar3 << 0x3b) ^ uVar3;
    uVar15 = (uVar15 >> 4 | uVar15 << 0x3c) ^ uVar19;
    uVar20 = (uVar20 >> 6 | uVar20 << 0x3a) ^ uVar3;
    lVar14 = uStack_100 + uVar16 + ((uVar18 ^ uVar17) & uVar19 ^ uVar17) + 0x428a2f98d728ae22 +
             (uVar15 >> 0xe | uVar15 << 0x32);
    uVar5 = uVar5 + lVar14;
    uVar13 = (uVar7 ^ (uVar7 ^ uVar4) & (uVar3 ^ uVar7)) + lVar14 +
             (uVar20 >> 0x1c | uVar20 << 0x24);
    uVar16 = param_2[1];
    uStack_f8 = uVar16 >> 0x38 | (uVar16 & 0xff000000000000) >> 0x28 |
                (uVar16 & 0xff0000000000) >> 0x18 | (uVar16 & 0xff00000000) >> 8 |
                (uVar16 & 0xff000000) << 8 | (uVar16 & 0xff0000) << 0x18 | (uVar16 & 0xff00) << 0x28
                | uVar16 << 0x38;
    uVar16 = (uVar5 >> 0x17 | uVar5 << 0x29) ^ uVar5;
    uVar15 = (uVar13 >> 5 | uVar13 << 0x3b) ^ uVar13;
    uVar16 = (uVar16 >> 4 | uVar16 << 0x3c) ^ uVar5;
    uVar15 = (uVar15 >> 6 | uVar15 << 0x3a) ^ uVar13;
    lVar14 = uStack_f8 + uVar17 + ((uVar19 ^ uVar18) & uVar5 ^ uVar18) + 0x7137449123ef65cd +
             (uVar16 >> 0xe | uVar16 << 0x32);
    uVar4 = uVar4 + lVar14;
    uVar12 = (uVar3 ^ (uVar3 ^ uVar7) & (uVar13 ^ uVar3)) + lVar14 +
             (uVar15 >> 0x1c | uVar15 << 0x24);
    uVar17 = param_2[2];
    uStack_f0 = uVar17 >> 0x38 | (uVar17 & 0xff000000000000) >> 0x28 |
                (uVar17 & 0xff0000000000) >> 0x18 | (uVar17 & 0xff00000000) >> 8 |
                (uVar17 & 0xff000000) << 8 | (uVar17 & 0xff0000) << 0x18 | (uVar17 & 0xff00) << 0x28
                | uVar17 << 0x38;
    uVar17 = (uVar4 >> 0x17 | uVar4 << 0x29) ^ uVar4;
    uVar16 = (uVar12 >> 5 | uVar12 << 0x3b) ^ uVar12;
    uVar17 = (uVar17 >> 4 | uVar17 << 0x3c) ^ uVar4;
    uVar16 = (uVar16 >> 6 | uVar16 << 0x3a) ^ uVar12;
    lVar14 = uStack_f0 + uVar18 + ((uVar5 ^ uVar19) & uVar4 ^ uVar19) + -0x4a3f043013b2c4d1 +
             (uVar17 >> 0xe | uVar17 << 0x32);
    uVar7 = uVar7 + lVar14;
    uVar11 = (uVar13 ^ (uVar13 ^ uVar3) & (uVar12 ^ uVar13)) + lVar14 +
             (uVar16 >> 0x1c | uVar16 << 0x24);
    uVar18 = param_2[3];
    uStack_e8 = uVar18 >> 0x38 | (uVar18 & 0xff000000000000) >> 0x28 |
                (uVar18 & 0xff0000000000) >> 0x18 | (uVar18 & 0xff00000000) >> 8 |
                (uVar18 & 0xff000000) << 8 | (uVar18 & 0xff0000) << 0x18 | (uVar18 & 0xff00) << 0x28
                | uVar18 << 0x38;
    uVar18 = (uVar7 >> 0x17 | uVar7 << 0x29) ^ uVar7;
    uVar17 = (uVar11 >> 5 | uVar11 << 0x3b) ^ uVar11;
    uVar18 = (uVar18 >> 4 | uVar18 << 0x3c) ^ uVar7;
    uVar17 = (uVar17 >> 6 | uVar17 << 0x3a) ^ uVar11;
    lVar14 = uStack_e8 + uVar19 + ((uVar4 ^ uVar5) & uVar7 ^ uVar5) + -0x164a245a7e762444 +
             (uVar18 >> 0xe | uVar18 << 0x32);
    uVar3 = uVar3 + lVar14;
    uVar10 = (uVar12 ^ (uVar12 ^ uVar13) & (uVar11 ^ uVar12)) + lVar14 +
             (uVar17 >> 0x1c | uVar17 << 0x24);
    uVar19 = param_2[4];
    uStack_e0 = uVar19 >> 0x38 | (uVar19 & 0xff000000000000) >> 0x28 |
                (uVar19 & 0xff0000000000) >> 0x18 | (uVar19 & 0xff00000000) >> 8 |
                (uVar19 & 0xff000000) << 8 | (uVar19 & 0xff0000) << 0x18 | (uVar19 & 0xff00) << 0x28
                | uVar19 << 0x38;
    uVar19 = (uVar3 >> 0x17 | uVar3 << 0x29) ^ uVar3;
    uVar18 = (uVar10 >> 5 | uVar10 << 0x3b) ^ uVar10;
    uVar19 = (uVar19 >> 4 | uVar19 << 0x3c) ^ uVar3;
    uVar18 = (uVar18 >> 6 | uVar18 << 0x3a) ^ uVar10;
    lVar14 = uStack_e0 + uVar5 + ((uVar7 ^ uVar4) & uVar3 ^ uVar4) + 0x3956c25bf348b538 +
             (uVar19 >> 0xe | uVar19 << 0x32);
    uVar13 = uVar13 + lVar14;
    uVar6 = (uVar11 ^ (uVar11 ^ uVar12) & (uVar10 ^ uVar11)) + lVar14 +
            (uVar18 >> 0x1c | uVar18 << 0x24);
    uVar5 = param_2[5];
    uStack_d8 = uVar5 >> 0x38 | (uVar5 & 0xff000000000000) >> 0x28 |
                (uVar5 & 0xff0000000000) >> 0x18 | (uVar5 & 0xff00000000) >> 8 |
                (uVar5 & 0xff000000) << 8 | (uVar5 & 0xff0000) << 0x18 | (uVar5 & 0xff00) << 0x28 |
                uVar5 << 0x38;
    uVar5 = (uVar13 >> 0x17 | uVar13 << 0x29) ^ uVar13;
    uVar19 = (uVar6 >> 5 | uVar6 << 0x3b) ^ uVar6;
    uVar5 = (uVar5 >> 4 | uVar5 << 0x3c) ^ uVar13;
    uVar19 = (uVar19 >> 6 | uVar19 << 0x3a) ^ uVar6;
    lVar14 = uStack_d8 + uVar4 + ((uVar3 ^ uVar7) & uVar13 ^ uVar7) + 0x59f111f1b605d019 +
             (uVar5 >> 0xe | uVar5 << 0x32);
    uVar12 = uVar12 + lVar14;
    uVar20 = (uVar10 ^ (uVar10 ^ uVar11) & (uVar6 ^ uVar10)) + lVar14 +
             (uVar19 >> 0x1c | uVar19 << 0x24);
    uVar4 = param_2[6];
    uStack_d0 = uVar4 >> 0x38 | (uVar4 & 0xff000000000000) >> 0x28 |
                (uVar4 & 0xff0000000000) >> 0x18 | (uVar4 & 0xff00000000) >> 8 |
                (uVar4 & 0xff000000) << 8 | (uVar4 & 0xff0000) << 0x18 | (uVar4 & 0xff00) << 0x28 |
                uVar4 << 0x38;
    uVar4 = (uVar12 >> 0x17 | uVar12 << 0x29) ^ uVar12;
    uVar5 = (uVar20 >> 5 | uVar20 << 0x3b) ^ uVar20;
    uVar4 = (uVar4 >> 4 | uVar4 << 0x3c) ^ uVar12;
    uVar5 = (uVar5 >> 6 | uVar5 << 0x3a) ^ uVar20;
    lVar14 = uStack_d0 + uVar7 + ((uVar13 ^ uVar3) & uVar12 ^ uVar3) + -0x6dc07d5b50e6b065 +
             (uVar4 >> 0xe | uVar4 << 0x32);
    uVar11 = uVar11 + lVar14;
    uVar8 = (uVar6 ^ (uVar6 ^ uVar10) & (uVar20 ^ uVar6)) + lVar14 + (uVar5 >> 0x1c | uVar5 << 0x24)
    ;
    uVar7 = param_2[7];
    uStack_c8 = uVar7 >> 0x38 | (uVar7 & 0xff000000000000) >> 0x28 |
                (uVar7 & 0xff0000000000) >> 0x18 | (uVar7 & 0xff00000000) >> 8 |
                (uVar7 & 0xff000000) << 8 | (uVar7 & 0xff0000) << 0x18 | (uVar7 & 0xff00) << 0x28 |
                uVar7 << 0x38;
    uVar7 = (uVar11 >> 0x17 | uVar11 << 0x29) ^ uVar11;
    uVar4 = (uVar8 >> 5 | uVar8 << 0x3b) ^ uVar8;
    uVar7 = (uVar7 >> 4 | uVar7 << 0x3c) ^ uVar11;
    uVar4 = (uVar4 >> 6 | uVar4 << 0x3a) ^ uVar8;
    lVar14 = uStack_c8 + uVar3 + ((uVar12 ^ uVar13) & uVar11 ^ uVar13) + -0x54e3a12a25927ee8 +
             (uVar7 >> 0xe | uVar7 << 0x32);
    uVar10 = uVar10 + lVar14;
    uVar15 = (uVar20 ^ (uVar20 ^ uVar6) & (uVar8 ^ uVar20)) + lVar14 +
             (uVar4 >> 0x1c | uVar4 << 0x24);
    uVar3 = param_2[8];
    uStack_c0 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                uVar3 << 0x38;
    uVar3 = (uVar10 >> 0x17 | uVar10 << 0x29) ^ uVar10;
    uVar7 = (uVar15 >> 5 | uVar15 << 0x3b) ^ uVar15;
    uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar10;
    uVar7 = (uVar7 >> 6 | uVar7 << 0x3a) ^ uVar15;
    lVar14 = uStack_c0 + uVar13 + ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + -0x27f855675cfcfdbe +
             (uVar3 >> 0xe | uVar3 << 0x32);
    uVar6 = uVar6 + lVar14;
    uVar16 = (uVar8 ^ (uVar8 ^ uVar20) & (uVar15 ^ uVar8)) + lVar14 +
             (uVar7 >> 0x1c | uVar7 << 0x24);
    uVar3 = param_2[9];
    uStack_b8 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                uVar3 << 0x38;
    uVar3 = (uVar6 >> 0x17 | uVar6 << 0x29) ^ uVar6;
    uVar7 = (uVar16 >> 5 | uVar16 << 0x3b) ^ uVar16;
    uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar6;
    uVar7 = (uVar7 >> 6 | uVar7 << 0x3a) ^ uVar16;
    lVar14 = uStack_b8 + uVar12 + ((uVar10 ^ uVar11) & uVar6 ^ uVar11) + 0x12835b0145706fbe +
             (uVar3 >> 0xe | uVar3 << 0x32);
    uVar20 = uVar20 + lVar14;
    uVar17 = (uVar15 ^ (uVar15 ^ uVar8) & (uVar16 ^ uVar15)) + lVar14 +
             (uVar7 >> 0x1c | uVar7 << 0x24);
    uVar3 = param_2[10];
    uStack_b0 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                uVar3 << 0x38;
    uVar3 = (uVar20 >> 0x17 | uVar20 << 0x29) ^ uVar20;
    uVar7 = (uVar17 >> 5 | uVar17 << 0x3b) ^ uVar17;
    uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar20;
    uVar7 = (uVar7 >> 6 | uVar7 << 0x3a) ^ uVar17;
    lVar14 = uStack_b0 + uVar11 + ((uVar6 ^ uVar10) & uVar20 ^ uVar10) + 0x243185be4ee4b28c +
             (uVar3 >> 0xe | uVar3 << 0x32);
    uVar8 = uVar8 + lVar14;
    uVar18 = (uVar16 ^ (uVar16 ^ uVar15) & (uVar17 ^ uVar16)) + lVar14 +
             (uVar7 >> 0x1c | uVar7 << 0x24);
    uVar3 = param_2[0xb];
    uStack_a8 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                uVar3 << 0x38;
    uVar3 = (uVar8 >> 0x17 | uVar8 << 0x29) ^ uVar8;
    uVar7 = (uVar18 >> 5 | uVar18 << 0x3b) ^ uVar18;
    uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar8;
    uVar7 = (uVar7 >> 6 | uVar7 << 0x3a) ^ uVar18;
    lVar14 = uStack_a8 + uVar10 + ((uVar20 ^ uVar6) & uVar8 ^ uVar6) + 0x550c7dc3d5ffb4e2 +
             (uVar3 >> 0xe | uVar3 << 0x32);
    uVar15 = uVar15 + lVar14;
    uVar19 = (uVar17 ^ (uVar17 ^ uVar16) & (uVar18 ^ uVar17)) + lVar14 +
             (uVar7 >> 0x1c | uVar7 << 0x24);
    uVar3 = param_2[0xc];
    uStack_a0 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                uVar3 << 0x38;
    uVar3 = (uVar15 >> 0x17 | uVar15 << 0x29) ^ uVar15;
    uVar7 = (uVar19 >> 5 | uVar19 << 0x3b) ^ uVar19;
    uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar15;
    uVar7 = (uVar7 >> 6 | uVar7 << 0x3a) ^ uVar19;
    lVar14 = uStack_a0 + uVar6 + ((uVar8 ^ uVar20) & uVar15 ^ uVar20) + 0x72be5d74f27b896f +
             (uVar3 >> 0xe | uVar3 << 0x32);
    uVar16 = uVar16 + lVar14;
    uVar5 = (uVar18 ^ (uVar18 ^ uVar17) & (uVar19 ^ uVar18)) + lVar14 +
            (uVar7 >> 0x1c | uVar7 << 0x24);
    uVar3 = param_2[0xd];
    uStack_98 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                uVar3 << 0x38;
    uVar3 = (uVar16 >> 0x17 | uVar16 << 0x29) ^ uVar16;
    uVar7 = (uVar5 >> 5 | uVar5 << 0x3b) ^ uVar5;
    uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar16;
    uVar7 = (uVar7 >> 6 | uVar7 << 0x3a) ^ uVar5;
    lVar14 = uStack_98 + uVar20 + ((uVar15 ^ uVar8) & uVar16 ^ uVar8) + -0x7f214e01c4e9694f +
             (uVar3 >> 0xe | uVar3 << 0x32);
    uVar17 = uVar17 + lVar14;
    uVar4 = (uVar19 ^ (uVar19 ^ uVar18) & (uVar5 ^ uVar19)) + lVar14 +
            (uVar7 >> 0x1c | uVar7 << 0x24);
    uVar3 = param_2[0xe];
    uStack_90 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                uVar3 << 0x38;
    uVar3 = (uVar17 >> 0x17 | uVar17 << 0x29) ^ uVar17;
    uVar7 = (uVar4 >> 5 | uVar4 << 0x3b) ^ uVar4;
    uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar17;
    uVar7 = (uVar7 >> 6 | uVar7 << 0x3a) ^ uVar4;
    lVar14 = uStack_90 + uVar8 + ((uVar16 ^ uVar15) & uVar17 ^ uVar15) + -0x6423f958da38edcb +
             (uVar3 >> 0xe | uVar3 << 0x32);
    uVar18 = uVar18 + lVar14;
    uVar7 = (uVar5 ^ (uVar5 ^ uVar19) & (uVar4 ^ uVar5)) + lVar14 + (uVar7 >> 0x1c | uVar7 << 0x24);
    uVar3 = param_2[0xf];
    uStack_88 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 | (uVar3 & 0xff00) << 0x28 |
                uVar3 << 0x38;
    uVar3 = (uVar18 >> 0x17 | uVar18 << 0x29) ^ uVar18;
    uVar20 = (uVar7 >> 5 | uVar7 << 0x3b) ^ uVar7;
    uVar6 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar18;
    uVar3 = (uVar20 >> 6 | uVar20 << 0x3a) ^ uVar7;
    uVar20 = uVar7 ^ uVar4;
    uVar3 = uVar3 >> 0x1c | uVar3 << 0x24;
    lVar14 = uStack_88 + uVar15 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + -0x3e640e8b3096d96c +
             (uVar6 >> 0xe | uVar6 << 0x32);
    uVar19 = uVar19 + lVar14;
    lVar14 = (uVar4 ^ (uVar4 ^ uVar5) & uVar20) + lVar14;
    plVar9 = &DAT_140588bc0;
    do {
      uVar3 = lVar14 + uVar3;
      uVar15 = (uStack_f8 >> 7 | uStack_f8 << 0x39) ^ uStack_f8;
      uVar6 = (uStack_90 >> 0x2a | uStack_90 << 0x16) ^ uStack_90;
      uStack_100 = (uStack_f8 >> 7 ^ (uVar15 >> 1 | (ulonglong)((uVar15 & 1) != 0) << 0x3f)) +
                   uStack_b8 + uStack_100 + ((uVar6 >> 0x13 | uVar6 << 0x2d) ^ uStack_90 >> 6);
      uVar15 = (uVar19 >> 0x17 | uVar19 << 0x29) ^ uVar19;
      uVar6 = (uVar3 >> 5 | uVar3 << 0x3b) ^ uVar3;
      uVar15 = (uVar15 >> 4 | uVar15 << 0x3c) ^ uVar19;
      uVar6 = (uVar6 >> 6 | uVar6 << 0x3a) ^ uVar3;
      lVar14 = uStack_100 + uVar16 + ((uVar18 ^ uVar17) & uVar19 ^ uVar17) + *plVar9 +
               (uVar15 >> 0xe | uVar15 << 0x32);
      uVar5 = uVar5 + lVar14;
      uVar8 = (uVar7 ^ uVar20 & (uVar3 ^ uVar7)) + lVar14 + (uVar6 >> 0x1c | uVar6 << 0x24);
      uVar15 = (uStack_f0 >> 7 | uStack_f0 << 0x39) ^ uStack_f0;
      uVar16 = (uStack_88 >> 0x2a | uStack_88 << 0x16) ^ uStack_88;
      uStack_f8 = (uStack_f0 >> 7 ^ (uVar15 >> 1 | (ulonglong)((uVar15 & 1) != 0) << 0x3f)) +
                  uStack_b0 + uStack_f8 + ((uVar16 >> 0x13 | uVar16 << 0x2d) ^ uStack_88 >> 6);
      uVar16 = (uVar5 >> 0x17 | uVar5 << 0x29) ^ uVar5;
      uVar15 = (uVar8 >> 5 | uVar8 << 0x3b) ^ uVar8;
      uVar16 = (uVar16 >> 4 | uVar16 << 0x3c) ^ uVar5;
      uVar15 = (uVar15 >> 6 | uVar15 << 0x3a) ^ uVar8;
      lVar14 = uStack_f8 + uVar17 + ((uVar19 ^ uVar18) & uVar5 ^ uVar18) + plVar9[1] +
               (uVar16 >> 0xe | uVar16 << 0x32);
      uVar4 = uVar4 + lVar14;
      uVar17 = (uVar3 ^ (uVar3 ^ uVar7) & (uVar8 ^ uVar3)) + lVar14 +
               (uVar15 >> 0x1c | uVar15 << 0x24);
      uVar16 = (uStack_e8 >> 7 | uStack_e8 << 0x39) ^ uStack_e8;
      uVar15 = (uStack_100 >> 0x2a | uStack_100 * 0x400000) ^ uStack_100;
      uStack_f0 = (uStack_e8 >> 7 ^ (uVar16 >> 1 | (ulonglong)((uVar16 & 1) != 0) << 0x3f)) +
                  uStack_a8 + uStack_f0 + ((uVar15 >> 0x13 | uVar15 << 0x2d) ^ uStack_100 >> 6);
      uVar16 = (uVar4 >> 0x17 | uVar4 << 0x29) ^ uVar4;
      uVar15 = (uVar17 >> 5 | uVar17 << 0x3b) ^ uVar17;
      uVar16 = (uVar16 >> 4 | uVar16 << 0x3c) ^ uVar4;
      uVar15 = (uVar15 >> 6 | uVar15 << 0x3a) ^ uVar17;
      lVar14 = uStack_f0 + uVar18 + ((uVar5 ^ uVar19) & uVar4 ^ uVar19) + plVar9[4] +
               (uVar16 >> 0xe | uVar16 << 0x32);
      uVar7 = uVar7 + lVar14;
      uVar6 = (uVar8 ^ (uVar8 ^ uVar3) & (uVar17 ^ uVar8)) + lVar14 +
              (uVar15 >> 0x1c | uVar15 << 0x24);
      uVar16 = (uStack_e0 >> 7 | uStack_e0 << 0x39) ^ uStack_e0;
      uVar18 = (uStack_f8 >> 0x2a | uStack_f8 * 0x400000) ^ uStack_f8;
      uStack_e8 = (uStack_e0 >> 7 ^ (uVar16 >> 1 | (ulonglong)((uVar16 & 1) != 0) << 0x3f)) +
                  uStack_a0 + uStack_e8 + ((uVar18 >> 0x13 | uVar18 << 0x2d) ^ uStack_f8 >> 6);
      uVar18 = (uVar7 >> 0x17 | uVar7 << 0x29) ^ uVar7;
      uVar16 = (uVar6 >> 5 | uVar6 << 0x3b) ^ uVar6;
      uVar18 = (uVar18 >> 4 | uVar18 << 0x3c) ^ uVar7;
      uVar16 = (uVar16 >> 6 | uVar16 << 0x3a) ^ uVar6;
      lVar14 = uStack_e8 + uVar19 + ((uVar4 ^ uVar5) & uVar7 ^ uVar5) + plVar9[5] +
               (uVar18 >> 0xe | uVar18 << 0x32);
      uVar3 = uVar3 + lVar14;
      uVar20 = (uVar17 ^ (uVar17 ^ uVar8) & (uVar6 ^ uVar17)) + lVar14 +
               (uVar16 >> 0x1c | uVar16 << 0x24);
      uVar19 = (uStack_d8 >> 7 | uStack_d8 << 0x39) ^ uStack_d8;
      uVar18 = (uStack_f0 >> 0x2a | uStack_f0 * 0x400000) ^ uStack_f0;
      uStack_e0 = (uStack_d8 >> 7 ^ (uVar19 >> 1 | (ulonglong)((uVar19 & 1) != 0) << 0x3f)) +
                  uStack_98 + uStack_e0 + ((uVar18 >> 0x13 | uVar18 << 0x2d) ^ uStack_f0 >> 6);
      uVar19 = (uVar3 >> 0x17 | uVar3 << 0x29) ^ uVar3;
      uVar18 = (uVar20 >> 5 | uVar20 << 0x3b) ^ uVar20;
      uVar19 = (uVar19 >> 4 | uVar19 << 0x3c) ^ uVar3;
      uVar18 = (uVar18 >> 6 | uVar18 << 0x3a) ^ uVar20;
      lVar14 = uStack_e0 + uVar5 + ((uVar7 ^ uVar4) & uVar3 ^ uVar4) + plVar9[8] +
               (uVar19 >> 0xe | uVar19 << 0x32);
      uVar8 = uVar8 + lVar14;
      uVar5 = (uVar6 ^ (uVar6 ^ uVar17) & (uVar20 ^ uVar6)) + lVar14 +
              (uVar18 >> 0x1c | uVar18 << 0x24);
      uVar18 = (uStack_d0 >> 7 | uStack_d0 << 0x39) ^ uStack_d0;
      uVar19 = (uStack_e8 >> 0x2a | uStack_e8 * 0x400000) ^ uStack_e8;
      uStack_d8 = (uStack_d0 >> 7 ^ (uVar18 >> 1 | (ulonglong)((uVar18 & 1) != 0) << 0x3f)) +
                  uStack_90 + uStack_d8 + ((uVar19 >> 0x13 | uVar19 << 0x2d) ^ uStack_e8 >> 6);
      uVar19 = (uVar8 >> 0x17 | uVar8 << 0x29) ^ uVar8;
      uVar18 = (uVar5 >> 5 | uVar5 << 0x3b) ^ uVar5;
      uVar19 = (uVar19 >> 4 | uVar19 << 0x3c) ^ uVar8;
      uVar18 = (uVar18 >> 6 | uVar18 << 0x3a) ^ uVar5;
      lVar14 = uStack_d8 + uVar4 + ((uVar3 ^ uVar7) & uVar8 ^ uVar7) + plVar9[9] +
               (uVar19 >> 0xe | uVar19 << 0x32);
      uVar17 = uVar17 + lVar14;
      uVar4 = (uVar20 ^ (uVar20 ^ uVar6) & (uVar5 ^ uVar20)) + lVar14 +
              (uVar18 >> 0x1c | uVar18 << 0x24);
      uVar19 = (uStack_c8 >> 7 | uStack_c8 << 0x39) ^ uStack_c8;
      uVar18 = (uStack_e0 >> 0x2a | uStack_e0 * 0x400000) ^ uStack_e0;
      uStack_d0 = (uStack_c8 >> 7 ^ (uVar19 >> 1 | (ulonglong)((uVar19 & 1) != 0) << 0x3f)) +
                  uStack_88 + uStack_d0 + ((uVar18 >> 0x13 | uVar18 << 0x2d) ^ uStack_e0 >> 6);
      uVar19 = (uVar17 >> 0x17 | uVar17 << 0x29) ^ uVar17;
      uVar18 = (uVar4 >> 5 | uVar4 << 0x3b) ^ uVar4;
      uVar19 = (uVar19 >> 4 | uVar19 << 0x3c) ^ uVar17;
      uVar18 = (uVar18 >> 6 | uVar18 << 0x3a) ^ uVar4;
      lVar14 = uStack_d0 + uVar7 + ((uVar8 ^ uVar3) & uVar17 ^ uVar3) + plVar9[0xc] +
               (uVar19 >> 0xe | uVar19 << 0x32);
      uVar6 = uVar6 + lVar14;
      uVar7 = (uVar5 ^ (uVar5 ^ uVar20) & (uVar4 ^ uVar5)) + lVar14 +
              (uVar18 >> 0x1c | uVar18 << 0x24);
      uVar18 = (uStack_c0 >> 7 | uStack_c0 << 0x39) ^ uStack_c0;
      uVar19 = (uStack_d8 >> 0x2a | uStack_d8 * 0x400000) ^ uStack_d8;
      uStack_c8 = (uStack_c0 >> 7 ^ (uVar18 >> 1 | (ulonglong)((uVar18 & 1) != 0) << 0x3f)) +
                  uStack_100 + uStack_c8 + ((uVar19 >> 0x13 | uVar19 << 0x2d) ^ uStack_d8 >> 6);
      uVar19 = (uVar6 >> 0x17 | uVar6 << 0x29) ^ uVar6;
      uVar18 = (uVar7 >> 5 | uVar7 << 0x3b) ^ uVar7;
      uVar19 = (uVar19 >> 4 | uVar19 << 0x3c) ^ uVar6;
      uVar18 = (uVar18 >> 6 | uVar18 << 0x3a) ^ uVar7;
      lVar14 = uStack_c8 + uVar3 + ((uVar17 ^ uVar8) & uVar6 ^ uVar8) + plVar9[0xd] +
               (uVar19 >> 0xe | uVar19 << 0x32);
      uVar20 = uVar20 + lVar14;
      uVar15 = (uVar4 ^ (uVar4 ^ uVar5) & (uVar7 ^ uVar4)) + lVar14 +
               (uVar18 >> 0x1c | uVar18 << 0x24);
      uVar3 = (uStack_b8 >> 7 | uStack_b8 << 0x39) ^ uStack_b8;
      uVar19 = (uStack_d0 >> 0x2a | uStack_d0 * 0x400000) ^ uStack_d0;
      uStack_c0 = (uStack_b8 >> 7 ^ (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f)) +
                  uStack_f8 + uStack_c0 + ((uVar19 >> 0x13 | uVar19 << 0x2d) ^ uStack_d0 >> 6);
      uVar3 = (uVar20 >> 0x17 | uVar20 << 0x29) ^ uVar20;
      uVar19 = (uVar15 >> 5 | uVar15 << 0x3b) ^ uVar15;
      uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar20;
      uVar19 = (uVar19 >> 6 | uVar19 << 0x3a) ^ uVar15;
      lVar14 = uStack_c0 + uVar8 + ((uVar6 ^ uVar17) & uVar20 ^ uVar17) + plVar9[0x10] +
               (uVar3 >> 0xe | uVar3 << 0x32);
      uVar5 = uVar5 + lVar14;
      uVar16 = (uVar7 ^ (uVar7 ^ uVar4) & (uVar15 ^ uVar7)) + lVar14 +
               (uVar19 >> 0x1c | uVar19 << 0x24);
      uVar19 = (uStack_b0 >> 7 | uStack_b0 << 0x39) ^ uStack_b0;
      uVar3 = (uStack_c8 >> 0x2a | uStack_c8 * 0x400000) ^ uStack_c8;
      uStack_b8 = (uStack_b0 >> 7 ^ (uVar19 >> 1 | (ulonglong)((uVar19 & 1) != 0) << 0x3f)) +
                  uStack_f0 + uStack_b8 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ uStack_c8 >> 6);
      uVar3 = (uVar5 >> 0x17 | uVar5 << 0x29) ^ uVar5;
      uVar19 = (uVar16 >> 5 | uVar16 << 0x3b) ^ uVar16;
      uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar5;
      uVar19 = (uVar19 >> 6 | uVar19 << 0x3a) ^ uVar16;
      lVar14 = uStack_b8 + uVar17 + ((uVar20 ^ uVar6) & uVar5 ^ uVar6) + plVar9[0x11] +
               (uVar3 >> 0xe | uVar3 << 0x32);
      uVar4 = uVar4 + lVar14;
      uVar17 = (uVar15 ^ (uVar15 ^ uVar7) & (uVar16 ^ uVar15)) + lVar14 +
               (uVar19 >> 0x1c | uVar19 << 0x24);
      uVar3 = (uStack_a8 >> 7 | uStack_a8 << 0x39) ^ uStack_a8;
      uVar19 = (uStack_c0 >> 0x2a | uStack_c0 * 0x400000) ^ uStack_c0;
      uStack_b0 = (uStack_a8 >> 7 ^ (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f)) +
                  uStack_e8 + uStack_b0 + ((uVar19 >> 0x13 | uVar19 << 0x2d) ^ uStack_c0 >> 6);
      uVar3 = (uVar4 >> 0x17 | uVar4 << 0x29) ^ uVar4;
      uVar19 = (uVar17 >> 5 | uVar17 << 0x3b) ^ uVar17;
      uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar4;
      uVar19 = (uVar19 >> 6 | uVar19 << 0x3a) ^ uVar17;
      lVar14 = uStack_b0 + uVar6 + ((uVar5 ^ uVar20) & uVar4 ^ uVar20) + plVar9[0x14] +
               (uVar3 >> 0xe | uVar3 << 0x32);
      uVar7 = uVar7 + lVar14;
      uVar18 = (uVar16 ^ (uVar16 ^ uVar15) & (uVar17 ^ uVar16)) + lVar14 +
               (uVar19 >> 0x1c | uVar19 << 0x24);
      uVar19 = (uStack_a0 >> 7 | uStack_a0 << 0x39) ^ uStack_a0;
      uVar3 = (uStack_b8 >> 0x2a | uStack_b8 * 0x400000) ^ uStack_b8;
      uStack_a8 = (uStack_a0 >> 7 ^ (uVar19 >> 1 | (ulonglong)((uVar19 & 1) != 0) << 0x3f)) +
                  uStack_e0 + uStack_a8 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ uStack_b8 >> 6);
      uVar3 = (uVar7 >> 0x17 | uVar7 << 0x29) ^ uVar7;
      uVar19 = (uVar18 >> 5 | uVar18 << 0x3b) ^ uVar18;
      uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar7;
      uVar19 = (uVar19 >> 6 | uVar19 << 0x3a) ^ uVar18;
      lVar14 = uStack_a8 + uVar20 + ((uVar4 ^ uVar5) & uVar7 ^ uVar5) + plVar9[0x15] +
               (uVar3 >> 0xe | uVar3 << 0x32);
      uVar15 = uVar15 + lVar14;
      uVar19 = (uVar17 ^ (uVar17 ^ uVar16) & (uVar18 ^ uVar17)) + lVar14 +
               (uVar19 >> 0x1c | uVar19 << 0x24);
      uVar3 = (uStack_98 >> 7 | uStack_98 << 0x39) ^ uStack_98;
      uVar20 = (uStack_b0 >> 0x2a | uStack_b0 * 0x400000) ^ uStack_b0;
      uStack_a0 = (uStack_98 >> 7 ^ (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f)) +
                  uStack_d8 + uStack_a0 + ((uVar20 >> 0x13 | uVar20 << 0x2d) ^ uStack_b0 >> 6);
      uVar3 = (uVar15 >> 0x17 | uVar15 << 0x29) ^ uVar15;
      uVar20 = (uVar19 >> 5 | uVar19 << 0x3b) ^ uVar19;
      uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar15;
      uVar20 = (uVar20 >> 6 | uVar20 << 0x3a) ^ uVar19;
      lVar14 = uStack_a0 + uVar5 + ((uVar7 ^ uVar4) & uVar15 ^ uVar4) + plVar9[0x18] +
               (uVar3 >> 0xe | uVar3 << 0x32);
      uVar16 = uVar16 + lVar14;
      uVar5 = (uVar18 ^ (uVar18 ^ uVar17) & (uVar19 ^ uVar18)) + lVar14 +
              (uVar20 >> 0x1c | uVar20 << 0x24);
      uVar20 = (uStack_90 >> 7 | uStack_90 << 0x39) ^ uStack_90;
      uVar3 = (uStack_a8 >> 0x2a | uStack_a8 * 0x400000) ^ uStack_a8;
      uStack_98 = (uStack_90 >> 7 ^ (uVar20 >> 1 | (ulonglong)((uVar20 & 1) != 0) << 0x3f)) +
                  uStack_d0 + uStack_98 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ uStack_a8 >> 6);
      uVar3 = (uVar16 >> 0x17 | uVar16 << 0x29) ^ uVar16;
      uVar20 = (uVar5 >> 5 | uVar5 << 0x3b) ^ uVar5;
      uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar16;
      uVar20 = (uVar20 >> 6 | uVar20 << 0x3a) ^ uVar5;
      lVar14 = uStack_98 + uVar4 + ((uVar15 ^ uVar7) & uVar16 ^ uVar7) + plVar9[0x19] +
               (uVar3 >> 0xe | uVar3 << 0x32);
      uVar17 = uVar17 + lVar14;
      uVar4 = (uVar19 ^ (uVar19 ^ uVar18) & (uVar5 ^ uVar19)) + lVar14 +
              (uVar20 >> 0x1c | uVar20 << 0x24);
      uVar3 = (uStack_88 >> 7 | uStack_88 << 0x39) ^ uStack_88;
      uVar20 = (uStack_a0 >> 0x2a | uStack_a0 * 0x400000) ^ uStack_a0;
      uStack_90 = (uStack_88 >> 7 ^ (uVar3 >> 1 | (ulonglong)((uVar3 & 1) != 0) << 0x3f)) +
                  uStack_c8 + uStack_90 + ((uVar20 >> 0x13 | uVar20 << 0x2d) ^ uStack_a0 >> 6);
      uVar3 = (uVar17 >> 0x17 | uVar17 << 0x29) ^ uVar17;
      uVar20 = (uVar4 >> 5 | uVar4 << 0x3b) ^ uVar4;
      uVar3 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar17;
      uVar20 = (uVar20 >> 6 | uVar20 << 0x3a) ^ uVar4;
      lVar14 = uStack_90 + uVar7 + ((uVar16 ^ uVar15) & uVar17 ^ uVar15) + plVar9[0x1c] +
               (uVar3 >> 0xe | uVar3 << 0x32);
      uVar18 = uVar18 + lVar14;
      uVar7 = (uVar5 ^ (uVar5 ^ uVar19) & (uVar4 ^ uVar5)) + lVar14 +
              (uVar20 >> 0x1c | uVar20 << 0x24);
      uVar20 = (uStack_100 >> 7 | uStack_100 << 0x39) ^ uStack_100;
      uVar3 = (uStack_98 >> 0x2a | uStack_98 * 0x400000) ^ uStack_98;
      uStack_88 = (uStack_100 >> 7 ^ (uVar20 >> 1 | (ulonglong)((uVar20 & 1) != 0) << 0x3f)) +
                  uStack_c0 + uStack_88 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ uStack_98 >> 6);
      uVar3 = (uVar18 >> 0x17 | uVar18 << 0x29) ^ uVar18;
      uVar20 = (uVar7 >> 5 | uVar7 << 0x3b) ^ uVar7;
      uVar6 = (uVar3 >> 4 | uVar3 << 0x3c) ^ uVar18;
      uVar3 = (uVar20 >> 6 | uVar20 << 0x3a) ^ uVar7;
      uVar20 = uVar7 ^ uVar4;
      uVar3 = uVar3 >> 0x1c | uVar3 << 0x24;
      lVar14 = uStack_88 + uVar15 + ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + plVar9[0x1d] +
               (uVar6 >> 0xe | uVar6 << 0x32);
      uVar19 = uVar19 + lVar14;
      lVar14 = (uVar4 ^ (uVar4 ^ uVar5) & uVar20) + lVar14;
      pcVar1 = (char *)((longlong)plVar9 + 0x107);
      plVar9 = plVar9 + 0x20;
    } while (*pcVar1 != '\0');
    param_2 = param_2 + 0x10;
    uVar3 = lVar14 + uVar3 + *param_1;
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


