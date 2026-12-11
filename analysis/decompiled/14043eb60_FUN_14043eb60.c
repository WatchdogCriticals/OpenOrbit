// FUN_14043eb60 @ 14043eb60 size=13

void FUN_14043eb60(undefined1 (*param_1) [16],undefined1 (*param_2) [16],ulonglong param_3,
                  undefined1 (*param_4) [16],undefined1 (*param_5) [16])

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulonglong uVar14;
  undefined1 auVar13 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  
  if (param_3 == 1) {
    uVar4 = *(uint *)(*param_1 + 4);
    uVar1 = *(uint *)(*param_1 + 8);
    uVar8 = *(uint *)(*param_1 + 0xc);
    iVar6 = *(int *)param_4[0xf];
    auVar11 = param_4[1];
    pauVar5 = param_4 + 2;
    auVar10._0_4_ = *(uint *)*param_5 ^ *(uint *)*param_4;
    auVar10._4_4_ = *(uint *)(*param_5 + 4) ^ *(uint *)(*param_4 + 4);
    auVar10._8_4_ = *(uint *)(*param_5 + 8) ^ *(uint *)(*param_4 + 8);
    auVar10._12_4_ = *(uint *)(*param_5 + 0xc) ^ *(uint *)(*param_4 + 0xc);
    do {
      auVar10 = aesenc(auVar10,auVar11);
      iVar6 = iVar6 + -1;
      auVar11 = *pauVar5;
      pauVar5 = pauVar5 + 1;
    } while (iVar6 != 0);
    auVar11 = aesenclast(auVar10,auVar11);
    *(uint *)*param_2 = auVar11._0_4_ ^ *(uint *)*param_1;
    *(uint *)(*param_2 + 4) = auVar11._4_4_ ^ uVar4;
    *(uint *)(*param_2 + 8) = auVar11._8_4_ ^ uVar1;
    *(uint *)(*param_2 + 0xc) = auVar11._12_4_ ^ uVar8;
    return;
  }
  uVar4 = *(uint *)(*param_5 + 0xc);
  auStack_130 = *param_5 ^ *param_4;
  uVar1 = *(uint *)(*param_4 + 0xc);
  uVar8 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar4 = uVar8 + 1;
  uVar7 = uVar8 + 2;
  auStack_120._0_8_ = auStack_130._0_8_;
  uVar14 = auStack_130._8_8_;
  auStack_120._8_8_ =
       uVar14 & 0xffffffff |
       (ulonglong)
       ((uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 * 0x1000000) ^
       uVar1) << 0x20;
  uVar4 = uVar8 + 3;
  auStack_110._8_8_ =
       uVar14 & 0xffffffff |
       (ulonglong)
       ((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000) ^
       uVar1) << 0x20;
  auStack_110._0_8_ = auStack_120._0_8_;
  uVar9 = uVar8 + 4;
  auStack_100._8_8_ =
       uVar14 & 0xffffffff |
       (ulonglong)
       ((uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 * 0x1000000) ^
       uVar1) << 0x20;
  auStack_100._0_8_ = auStack_120._0_8_;
  uVar7 = uVar8 + 5;
  auStack_f0._0_12_ = auStack_130._0_12_;
  auStack_f0._12_4_ =
       (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 * 0x1000000) ^ uVar1
  ;
  uVar9 = uVar8 + 6;
  uVar4 = *(uint *)param_4[0xf];
  auStack_e0._12_4_ =
       (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000) ^ uVar1
  ;
  auStack_e0._0_12_ = auStack_f0._0_12_;
  uVar7 = uVar8 + 7;
  auStack_d0._12_4_ =
       (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 * 0x1000000) ^ uVar1
  ;
  auStack_d0._0_12_ = auStack_f0._0_12_;
  auStack_c0._12_4_ =
       (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000) ^ uVar1
  ;
  auStack_c0._0_12_ = auStack_f0._0_12_;
  auVar11 = param_4[1];
  if (7 < param_3) {
    pauVar5 = param_1;
    do {
      param_3 = param_3 - 8;
      uVar7 = uVar8 + 8;
      auVar12 = aesenc(auStack_130,auVar11);
      auVar13 = aesenc(auStack_120,auVar11);
      auVar10 = param_4[2];
      auVar15 = aesenc(auStack_110,auVar11);
      auVar16 = aesenc(auStack_100,auVar11);
      auStack_130._12_4_ =
           (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000) ^
           uVar1;
      uVar9 = uVar8 + 9;
      auVar17 = aesenc(auStack_f0,auVar11);
      auVar18 = aesenc(auStack_e0,auVar11);
      auVar20 = aesenc(auStack_d0,auVar11);
      auVar22 = aesenc(auStack_c0,auVar11);
      auVar11 = param_4[3];
      auVar12 = aesenc(auVar12,auVar10);
      auVar13 = aesenc(auVar13,auVar10);
      auVar15 = aesenc(auVar15,auVar10);
      auVar16 = aesenc(auVar16,auVar10);
      auStack_120._12_4_ =
           (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 * 0x1000000) ^
           uVar1;
      uVar9 = uVar8 + 10;
      auVar17 = aesenc(auVar17,auVar10);
      auVar18 = aesenc(auVar18,auVar10);
      auVar20 = aesenc(auVar20,auVar10);
      auVar22 = aesenc(auVar22,auVar10);
      auVar10 = param_4[4];
      auVar12 = aesenc(auVar12,auVar11);
      auVar13 = aesenc(auVar13,auVar11);
      auVar15 = aesenc(auVar15,auVar11);
      auVar16 = aesenc(auVar16,auVar11);
      auStack_110._12_4_ =
           (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 * 0x1000000) ^
           uVar1;
      uVar9 = uVar8 + 0xb;
      auVar17 = aesenc(auVar17,auVar11);
      auVar18 = aesenc(auVar18,auVar11);
      auVar20 = aesenc(auVar20,auVar11);
      auVar22 = aesenc(auVar22,auVar11);
      auVar11 = param_4[5];
      auVar12 = aesenc(auVar12,auVar10);
      auVar13 = aesenc(auVar13,auVar10);
      auVar15 = aesenc(auVar15,auVar10);
      auVar16 = aesenc(auVar16,auVar10);
      auStack_100._12_4_ =
           (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 * 0x1000000) ^
           uVar1;
      uVar9 = uVar8 + 0xc;
      auVar17 = aesenc(auVar17,auVar10);
      auVar18 = aesenc(auVar18,auVar10);
      auVar20 = aesenc(auVar20,auVar10);
      auVar22 = aesenc(auVar22,auVar10);
      auVar10 = param_4[6];
      auVar12 = aesenc(auVar12,auVar11);
      auVar13 = aesenc(auVar13,auVar11);
      auVar15 = aesenc(auVar15,auVar11);
      auVar16 = aesenc(auVar16,auVar11);
      auStack_f0._12_4_ =
           (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 * 0x1000000) ^
           uVar1;
      uVar9 = uVar8 + 0xd;
      auVar17 = aesenc(auVar17,auVar11);
      auVar18 = aesenc(auVar18,auVar11);
      auVar20 = aesenc(auVar20,auVar11);
      auVar22 = aesenc(auVar22,auVar11);
      auVar11 = param_4[7];
      auVar12 = aesenc(auVar12,auVar10);
      auVar13 = aesenc(auVar13,auVar10);
      auVar15 = aesenc(auVar15,auVar10);
      auVar16 = aesenc(auVar16,auVar10);
      auStack_e0._12_4_ =
           (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 * 0x1000000) ^
           uVar1;
      uVar9 = uVar8 + 0xe;
      auVar17 = aesenc(auVar17,auVar10);
      auVar18 = aesenc(auVar18,auVar10);
      auVar20 = aesenc(auVar20,auVar10);
      auVar22 = aesenc(auVar22,auVar10);
      auVar10 = param_4[8];
      auVar12 = aesenc(auVar12,auVar11);
      auVar13 = aesenc(auVar13,auVar11);
      auVar15 = aesenc(auVar15,auVar11);
      auVar16 = aesenc(auVar16,auVar11);
      auStack_d0._12_4_ =
           (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 * 0x1000000) ^
           uVar1;
      uVar8 = uVar8 + 0xf;
      auVar17 = aesenc(auVar17,auVar11);
      auVar18 = aesenc(auVar18,auVar11);
      auVar20 = aesenc(auVar20,auVar11);
      auVar22 = aesenc(auVar22,auVar11);
      auVar11 = param_4[9];
      auVar12 = aesenc(auVar12,auVar10);
      auVar13 = aesenc(auVar13,auVar10);
      auVar15 = aesenc(auVar15,auVar10);
      auVar16 = aesenc(auVar16,auVar10);
      auStack_c0._12_4_ =
           (uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 * 0x1000000) ^
           uVar1;
      auVar17 = aesenc(auVar17,auVar10);
      auVar18 = aesenc(auVar18,auVar10);
      auVar20 = aesenc(auVar20,auVar10);
      auVar22 = aesenc(auVar22,auVar10);
      auVar10 = param_4[10];
      if (10 < uVar4) {
        auVar12 = aesenc(auVar12,auVar11);
        auVar13 = aesenc(auVar13,auVar11);
        auVar15 = aesenc(auVar15,auVar11);
        auVar16 = aesenc(auVar16,auVar11);
        auVar17 = aesenc(auVar17,auVar11);
        auVar18 = aesenc(auVar18,auVar11);
        auVar20 = aesenc(auVar20,auVar11);
        auVar22 = aesenc(auVar22,auVar11);
        auVar11 = param_4[0xb];
        auVar12 = aesenc(auVar12,auVar10);
        auVar13 = aesenc(auVar13,auVar10);
        auVar15 = aesenc(auVar15,auVar10);
        auVar16 = aesenc(auVar16,auVar10);
        auVar17 = aesenc(auVar17,auVar10);
        auVar18 = aesenc(auVar18,auVar10);
        auVar20 = aesenc(auVar20,auVar10);
        auVar22 = aesenc(auVar22,auVar10);
        auVar10 = param_4[0xc];
        auVar12 = aesenc(auVar12,auVar11);
        auVar13 = aesenc(auVar13,auVar11);
        auVar15 = aesenc(auVar15,auVar11);
        auVar16 = aesenc(auVar16,auVar11);
        auVar17 = aesenc(auVar17,auVar11);
        auVar18 = aesenc(auVar18,auVar11);
        auVar20 = aesenc(auVar20,auVar11);
        auVar22 = aesenc(auVar22,auVar11);
        auVar11 = param_4[0xd];
        auVar12 = aesenc(auVar12,auVar10);
        auVar13 = aesenc(auVar13,auVar10);
        auVar15 = aesenc(auVar15,auVar10);
        auVar16 = aesenc(auVar16,auVar10);
        auVar17 = aesenc(auVar17,auVar10);
        auVar18 = aesenc(auVar18,auVar10);
        auVar20 = aesenc(auVar20,auVar10);
        auVar22 = aesenc(auVar22,auVar10);
        auVar10 = param_4[0xe];
      }
      auVar12 = aesenc(auVar12,auVar11);
      auVar13 = aesenc(auVar13,auVar11);
      auVar15 = aesenc(auVar15,auVar11);
      auVar16 = aesenc(auVar16,auVar11);
      auVar17 = aesenc(auVar17,auVar11);
      auVar18 = aesenc(auVar18,auVar11);
      auVar20 = aesenc(auVar20,auVar11);
      auVar22 = aesenc(auVar22,auVar11);
      param_1 = pauVar5 + 8;
      auVar12 = aesenclast(auVar12,*pauVar5 ^ auVar10);
      auVar13 = aesenclast(auVar13,pauVar5[1] ^ auVar10);
      auVar15 = aesenclast(auVar15,pauVar5[2] ^ auVar10);
      auVar16 = aesenclast(auVar16,pauVar5[3] ^ auVar10);
      auVar17 = aesenclast(auVar17,pauVar5[4] ^ auVar10);
      auVar18 = aesenclast(auVar18,pauVar5[5] ^ auVar10);
      auVar20 = aesenclast(auVar20,pauVar5[6] ^ auVar10);
      auVar11 = param_4[1];
      auVar10 = aesenclast(auVar22,pauVar5[7] ^ auVar10);
      *param_2 = auVar12;
      param_2[1] = auVar13;
      param_2[2] = auVar15;
      param_2[3] = auVar16;
      param_2[4] = auVar17;
      param_2[5] = auVar18;
      param_2[6] = auVar20;
      param_2[7] = auVar10;
      param_2 = param_2 + 8;
      pauVar5 = param_1;
      uVar8 = uVar7;
    } while (7 < param_3);
    if (param_3 == 0) goto LAB_14043f302;
  }
  param_4 = param_4 + 1;
  if (param_3 < 4) {
    do {
      auStack_130 = aesenc(auStack_130,auVar11);
      param_4 = param_4 + 1;
      uVar4 = uVar4 - 1;
      auStack_120 = aesenc(auStack_120,auVar11);
      auStack_110 = aesenc(auStack_110,auVar11);
      auVar11 = *param_4;
    } while (uVar4 != 0);
    auVar10 = aesenclast(auStack_130,auVar11);
    auVar12 = aesenclast(auStack_120,auVar11);
    auVar11 = aesenclast(auStack_110,auVar11);
    uVar4 = *(uint *)(*param_1 + 4);
    uVar1 = *(uint *)(*param_1 + 8);
    uVar8 = *(uint *)(*param_1 + 0xc);
    *(uint *)*param_2 = auVar10._0_4_ ^ *(uint *)*param_1;
    *(uint *)(*param_2 + 4) = auVar10._4_4_ ^ uVar4;
    *(uint *)(*param_2 + 8) = auVar10._8_4_ ^ uVar1;
    *(uint *)(*param_2 + 0xc) = auVar10._12_4_ ^ uVar8;
    if (1 < param_3) {
      uVar4 = *(uint *)(param_1[1] + 4);
      uVar1 = *(uint *)(param_1[1] + 8);
      uVar8 = *(uint *)(param_1[1] + 0xc);
      *(uint *)param_2[1] = auVar12._0_4_ ^ *(uint *)param_1[1];
      *(uint *)(param_2[1] + 4) = auVar12._4_4_ ^ uVar4;
      *(uint *)(param_2[1] + 8) = auVar12._8_4_ ^ uVar1;
      *(uint *)(param_2[1] + 0xc) = auVar12._12_4_ ^ uVar8;
      if (param_3 != 2) {
        uVar4 = *(uint *)(param_1[2] + 4);
        uVar1 = *(uint *)(param_1[2] + 8);
        uVar8 = *(uint *)(param_1[2] + 0xc);
        *(uint *)param_2[2] = auVar11._0_4_ ^ *(uint *)param_1[2];
        *(uint *)(param_2[2] + 4) = auVar11._4_4_ ^ uVar4;
        *(uint *)(param_2[2] + 8) = auVar11._8_4_ ^ uVar1;
        *(uint *)(param_2[2] + 0xc) = auVar11._12_4_ ^ uVar8;
      }
    }
  }
  else if (param_3 == 4) {
    do {
      auStack_130 = aesenc(auStack_130,auVar11);
      param_4 = param_4 + 1;
      uVar4 = uVar4 - 1;
      auStack_120 = aesenc(auStack_120,auVar11);
      auStack_110 = aesenc(auStack_110,auVar11);
      auStack_100 = aesenc(auStack_100,auVar11);
      auVar11 = *param_4;
    } while (uVar4 != 0);
    auVar12 = aesenclast(auStack_130,auVar11);
    auVar13 = aesenclast(auStack_120,auVar11);
    uVar4 = *(uint *)(*param_1 + 4);
    uVar1 = *(uint *)(*param_1 + 8);
    uVar8 = *(uint *)(*param_1 + 0xc);
    uVar7 = *(uint *)param_1[1];
    uVar9 = *(uint *)(param_1[1] + 4);
    uVar2 = *(uint *)(param_1[1] + 8);
    uVar3 = *(uint *)(param_1[1] + 0xc);
    auVar15 = aesenclast(auStack_110,auVar11);
    auVar16 = aesenclast(auStack_100,auVar11);
    auVar11 = param_1[2];
    auVar10 = param_1[3];
    *(uint *)*param_2 = auVar12._0_4_ ^ *(uint *)*param_1;
    *(uint *)(*param_2 + 4) = auVar12._4_4_ ^ uVar4;
    *(uint *)(*param_2 + 8) = auVar12._8_4_ ^ uVar1;
    *(uint *)(*param_2 + 0xc) = auVar12._12_4_ ^ uVar8;
    *(uint *)param_2[1] = auVar13._0_4_ ^ uVar7;
    *(uint *)(param_2[1] + 4) = auVar13._4_4_ ^ uVar9;
    *(uint *)(param_2[1] + 8) = auVar13._8_4_ ^ uVar2;
    *(uint *)(param_2[1] + 0xc) = auVar13._12_4_ ^ uVar3;
    param_2[2] = auVar15 ^ auVar11;
    param_2[3] = auVar16 ^ auVar10;
  }
  else {
    auVar16 = aesenc(auStack_130,auVar11);
    auVar17 = aesenc(auStack_120,auVar11);
    auVar18 = aesenc(auStack_110,auVar11);
    auVar10 = *param_1;
    auVar20 = aesenc(auStack_100,auVar11);
    auVar22 = aesenc(auStack_f0,auVar11);
    auVar12 = param_1[1];
    auVar13 = param_1[2];
    auVar19 = aesenc(auStack_e0,auVar11);
    auVar21 = aesenc(auStack_d0,auVar11);
    FUN_14043eaca(param_4[1] + (uVar4 << 4));
    auVar11 = param_1[3];
    auVar15 = param_1[4];
    *param_2 = auVar16 ^ auVar10;
    param_2[1] = auVar17 ^ auVar12;
    param_2[2] = auVar18 ^ auVar13;
    param_2[3] = auVar20 ^ auVar11;
    param_2[4] = auVar22 ^ auVar15;
    if (5 < param_3) {
      uVar4 = *(uint *)(param_1[5] + 4);
      uVar1 = *(uint *)(param_1[5] + 8);
      uVar8 = *(uint *)(param_1[5] + 0xc);
      *(uint *)param_2[5] = auVar19._0_4_ ^ *(uint *)param_1[5];
      *(uint *)(param_2[5] + 4) = auVar19._4_4_ ^ uVar4;
      *(uint *)(param_2[5] + 8) = auVar19._8_4_ ^ uVar1;
      *(uint *)(param_2[5] + 0xc) = auVar19._12_4_ ^ uVar8;
      if (param_3 != 6) {
        uVar4 = *(uint *)(param_1[6] + 4);
        uVar1 = *(uint *)(param_1[6] + 8);
        uVar8 = *(uint *)(param_1[6] + 0xc);
        *(uint *)param_2[6] = auVar21._0_4_ ^ *(uint *)param_1[6];
        *(uint *)(param_2[6] + 4) = auVar21._4_4_ ^ uVar4;
        *(uint *)(param_2[6] + 8) = auVar21._8_4_ ^ uVar1;
        *(uint *)(param_2[6] + 0xc) = auVar21._12_4_ ^ uVar8;
      }
    }
  }
LAB_14043f302:
  *(undefined8 *)((longlong)register0x00000020 + -0xa8) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0xa0) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x98) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x90) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x88) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x80) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x78) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x70) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x68) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x60) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x58) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x50) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x48) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x40) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x38) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x30) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x28) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = 0;
  return;
}


