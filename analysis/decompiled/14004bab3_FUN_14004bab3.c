// FUN_14004bab3 @ 14004bab3 size=664

longlong FUN_14004bab3(char param_1,undefined1 (*param_2) [32],undefined1 (*param_3) [32])

{
  undefined1 auVar1 [16];
  ushort uVar2;
  undefined1 auVar3 [32];
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  undefined1 (*pauVar25) [32];
  uint uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  
  if (param_2 < param_3) {
    auVar27[1] = param_1;
    auVar27[0] = param_1;
    auVar27[2] = param_1;
    auVar27[3] = param_1;
    auVar27[4] = param_1;
    auVar27[5] = param_1;
    auVar27[6] = param_1;
    auVar27[7] = param_1;
    auVar27[8] = param_1;
    auVar27[9] = param_1;
    auVar27[10] = param_1;
    auVar27[0xb] = param_1;
    auVar27[0xc] = param_1;
    auVar27[0xd] = param_1;
    auVar27[0xe] = param_1;
    auVar27[0xf] = param_1;
    auVar28[0x10] = param_1;
    auVar28._0_16_ = auVar27;
    auVar28[0x11] = param_1;
    auVar28[0x12] = param_1;
    auVar28[0x13] = param_1;
    auVar28[0x14] = param_1;
    auVar28[0x15] = param_1;
    auVar28[0x16] = param_1;
    auVar28[0x17] = param_1;
    auVar28[0x18] = param_1;
    auVar28[0x19] = param_1;
    auVar28[0x1a] = param_1;
    auVar28[0x1b] = param_1;
    auVar28[0x1c] = param_1;
    auVar28[0x1d] = param_1;
    auVar28[0x1e] = param_1;
    auVar28[0x1f] = param_1;
    uVar19 = (longlong)param_3 - (longlong)param_2;
    if (uVar19 < 0x20) {
      if (uVar19 < 0x10) {
        lVar20 = 0;
        do {
          lVar20 = lVar20 + (ulonglong)((*param_2)[0] == param_1);
          param_2 = (undefined1 (*) [32])(*param_2 + 1);
        } while (param_2 != param_3);
      }
      else {
        pauVar25 = (undefined1 (*) [32])(((ulonglong)param_2 & 0xfffffffffffffff0) + 0x10);
        lVar24 = 0;
        do {
          lVar24 = lVar24 + (ulonglong)((*param_2)[0] == param_1);
          param_2 = (undefined1 (*) [32])(*param_2 + 1);
        } while (param_2 < pauVar25);
        for (; pauVar25 <= (undefined1 (*) [32])(param_3[-1] + 0x10);
            pauVar25 = (undefined1 (*) [32])(*pauVar25 + 0x10)) {
          auVar1 = vpcmpeqb_avx(auVar27,*(undefined1 (*) [16])*pauVar25);
          uVar2 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
          uVar26 = (uint)uVar2 - (uVar2 >> 1 & 0x5555);
          uVar26 = (uVar26 >> 2 & 0x3333) + (uVar26 & 0x3333);
          uVar26 = (uVar26 >> 4) + uVar26 & 0xf0f;
          lVar24 = lVar24 + (ulonglong)((uVar26 >> 8) + uVar26 & 0xff);
        }
        lVar20 = 0;
        if (pauVar25 < param_3) {
          do {
            lVar20 = lVar20 + (ulonglong)((*pauVar25)[0] == param_1);
            pauVar25 = (undefined1 (*) [32])(*pauVar25 + 1);
          } while (pauVar25 != param_3);
        }
        lVar20 = lVar20 + lVar24;
      }
    }
    else {
      pauVar25 = (undefined1 (*) [32])(((ulonglong)param_2 & 0xffffffffffffffe0) + 0x20);
      lVar24 = 0;
      do {
        lVar24 = lVar24 + (ulonglong)((*param_2)[0] == param_1);
        param_2 = (undefined1 (*) [32])(*param_2 + 1);
      } while (param_2 < pauVar25);
      if (0x7f < uVar19) {
        for (; pauVar25 <= param_3 + -4; pauVar25 = pauVar25 + 4) {
          auVar3 = vpcmpeqb_avx2(auVar28,*pauVar25);
          uVar26 = (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1;
          uVar4 = (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3;
          uVar5 = (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5;
          uVar6 = (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7;
          uVar7 = (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9;
          uVar8 = (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb;
          uVar9 = (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd;
          uVar10 = (uint)SUB321(auVar3 >> 0x7f,0) << 0xf;
          uVar11 = (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11;
          uVar12 = (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13;
          uVar13 = (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15;
          uVar14 = (uint)SUB321(auVar3 >> 0xbf,0) << 0x17;
          uVar15 = (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19;
          uVar16 = (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b;
          uVar17 = (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d;
          uVar18 = (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f;
          uVar26 = (SUB321(auVar3 >> 7,0) & 1 | uVar26 | (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 |
                    uVar4 | (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 | uVar5 |
                    (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 | uVar6 |
                    (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 | uVar7 |
                    (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 | uVar8 |
                    (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc | uVar9 |
                    (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe | uVar10 |
                    (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 | uVar11 |
                    (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 | uVar12 |
                    (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 | uVar13 |
                    (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 | uVar14 |
                    (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 | uVar15 |
                    (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a | uVar16 |
                    (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c | uVar17 |
                    (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e | uVar18) -
                   ((uVar26 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
                     uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18) >> 1);
          uVar21 = (uVar26 >> 2 & 0x33333333) + (uVar26 & 0x33333333);
          auVar3 = vpcmpeqb_avx2(auVar28,pauVar25[1]);
          uVar26 = (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1;
          uVar4 = (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3;
          uVar5 = (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5;
          uVar6 = (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7;
          uVar7 = (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9;
          uVar8 = (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb;
          uVar9 = (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd;
          uVar10 = (uint)SUB321(auVar3 >> 0x7f,0) << 0xf;
          uVar11 = (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11;
          uVar12 = (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13;
          uVar13 = (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15;
          uVar14 = (uint)SUB321(auVar3 >> 0xbf,0) << 0x17;
          uVar15 = (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19;
          uVar16 = (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b;
          uVar17 = (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d;
          uVar18 = (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f;
          uVar26 = (SUB321(auVar3 >> 7,0) & 1 | uVar26 | (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 |
                    uVar4 | (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 | uVar5 |
                    (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 | uVar6 |
                    (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 | uVar7 |
                    (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 | uVar8 |
                    (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc | uVar9 |
                    (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe | uVar10 |
                    (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 | uVar11 |
                    (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 | uVar12 |
                    (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 | uVar13 |
                    (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 | uVar14 |
                    (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 | uVar15 |
                    (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a | uVar16 |
                    (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c | uVar17 |
                    (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e | uVar18) -
                   ((uVar26 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
                     uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18) >> 1);
          uVar22 = (uVar26 >> 2 & 0x33333333) + (uVar26 & 0x33333333);
          auVar3 = vpcmpeqb_avx2(auVar28,pauVar25[2]);
          uVar26 = (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1;
          uVar4 = (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3;
          uVar5 = (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5;
          uVar6 = (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7;
          uVar7 = (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9;
          uVar8 = (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb;
          uVar9 = (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd;
          uVar10 = (uint)SUB321(auVar3 >> 0x7f,0) << 0xf;
          uVar11 = (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11;
          uVar12 = (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13;
          uVar13 = (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15;
          uVar14 = (uint)SUB321(auVar3 >> 0xbf,0) << 0x17;
          uVar15 = (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19;
          uVar16 = (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b;
          uVar17 = (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d;
          uVar18 = (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f;
          uVar26 = (SUB321(auVar3 >> 7,0) & 1 | uVar26 | (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 |
                    uVar4 | (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 | uVar5 |
                    (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 | uVar6 |
                    (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 | uVar7 |
                    (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 | uVar8 |
                    (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc | uVar9 |
                    (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe | uVar10 |
                    (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 | uVar11 |
                    (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 | uVar12 |
                    (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 | uVar13 |
                    (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 | uVar14 |
                    (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 | uVar15 |
                    (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a | uVar16 |
                    (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c | uVar17 |
                    (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e | uVar18) -
                   ((uVar26 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
                     uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18) >> 1);
          uVar23 = (uVar26 >> 2 & 0x33333333) + (uVar26 & 0x33333333);
          auVar3 = vpcmpeqb_avx2(auVar28,pauVar25[3]);
          uVar26 = (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1;
          uVar4 = (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3;
          uVar5 = (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5;
          uVar6 = (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7;
          uVar7 = (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9;
          uVar8 = (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb;
          uVar9 = (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd;
          uVar10 = (uint)SUB321(auVar3 >> 0x7f,0) << 0xf;
          uVar11 = (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11;
          uVar12 = (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13;
          uVar13 = (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15;
          uVar14 = (uint)SUB321(auVar3 >> 0xbf,0) << 0x17;
          uVar15 = (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19;
          uVar16 = (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b;
          uVar17 = (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d;
          uVar18 = (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f;
          uVar26 = (SUB321(auVar3 >> 7,0) & 1 | uVar26 | (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 |
                    uVar4 | (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 | uVar5 |
                    (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 | uVar6 |
                    (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 | uVar7 |
                    (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 | uVar8 |
                    (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc | uVar9 |
                    (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe | uVar10 |
                    (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 | uVar11 |
                    (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 | uVar12 |
                    (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 | uVar13 |
                    (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 | uVar14 |
                    (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 | uVar15 |
                    (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a | uVar16 |
                    (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c | uVar17 |
                    (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e | uVar18) -
                   ((uVar26 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
                     uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18) >> 1);
          uVar26 = (uVar26 >> 2 & 0x33333333) + (uVar26 & 0x33333333);
          lVar24 = (ulonglong)(((uVar26 >> 4) + uVar26 & 0xf0f0f0f) * 0x1010101 >> 0x18) +
                   (ulonglong)(((uVar23 >> 4) + uVar23 & 0xf0f0f0f) * 0x1010101 >> 0x18) +
                   (ulonglong)(((uVar22 >> 4) + uVar22 & 0xf0f0f0f) * 0x1010101 >> 0x18) +
                   lVar24 + (ulonglong)(((uVar21 >> 4) + uVar21 & 0xf0f0f0f) * 0x1010101 >> 0x18);
        }
      }
      for (; pauVar25 <= param_3 + -1; pauVar25 = pauVar25 + 1) {
        auVar3 = vpcmpeqb_avx2(auVar28,*pauVar25);
        uVar26 = (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1;
        uVar4 = (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3;
        uVar5 = (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5;
        uVar6 = (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7;
        uVar7 = (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9;
        uVar8 = (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb;
        uVar9 = (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd;
        uVar10 = (uint)SUB321(auVar3 >> 0x7f,0) << 0xf;
        uVar11 = (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11;
        uVar12 = (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13;
        uVar13 = (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15;
        uVar14 = (uint)SUB321(auVar3 >> 0xbf,0) << 0x17;
        uVar15 = (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19;
        uVar16 = (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b;
        uVar17 = (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d;
        uVar18 = (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f;
        uVar26 = (SUB321(auVar3 >> 7,0) & 1 | uVar26 | (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 |
                  uVar4 | (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 | uVar5 |
                  (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 | uVar6 |
                  (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 | uVar7 |
                  (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 | uVar8 |
                  (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc | uVar9 |
                  (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe | uVar10 |
                  (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 | uVar11 |
                  (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 | uVar12 |
                  (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 | uVar13 |
                  (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 | uVar14 |
                  (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 | uVar15 |
                  (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a | uVar16 |
                  (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c | uVar17 |
                  (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e | uVar18) -
                 ((uVar26 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12
                   | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18) >> 1);
        uVar26 = (uVar26 >> 2 & 0x33333333) + (uVar26 & 0x33333333);
        lVar24 = lVar24 + (ulonglong)(((uVar26 >> 4) + uVar26 & 0xf0f0f0f) * 0x1010101 >> 0x18);
      }
      lVar20 = 0;
      if (pauVar25 < param_3) {
        do {
          lVar20 = lVar20 + (ulonglong)((*pauVar25)[0] == param_1);
          pauVar25 = (undefined1 (*) [32])(*pauVar25 + 1);
        } while (pauVar25 != param_3);
      }
      lVar20 = lVar20 + lVar24;
    }
  }
  else {
    lVar20 = 0;
  }
  return lVar20;
}


