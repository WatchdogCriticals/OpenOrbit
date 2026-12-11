// FUN_14004b67b @ 14004b67b size=456

/* WARNING: Type propagation algorithm not settling */

bool FUN_14004b67b(char param_1,undefined1 (*param_2) [32],undefined1 (*param_3) [32])

{
  int iVar1;
  undefined1 auVar2 [16];
  ushort uVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 (*pauVar10) [32];
  ulonglong uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  
  if (param_3 <= param_2) {
    return false;
  }
  auVar13[1] = param_1;
  auVar13[0] = param_1;
  auVar13[2] = param_1;
  auVar13[3] = param_1;
  auVar13[4] = param_1;
  auVar13[5] = param_1;
  auVar13[6] = param_1;
  auVar13[7] = param_1;
  auVar13[8] = param_1;
  auVar13[9] = param_1;
  auVar13[10] = param_1;
  auVar13[0xb] = param_1;
  auVar13[0xc] = param_1;
  auVar13[0xd] = param_1;
  auVar13[0xe] = param_1;
  auVar13[0xf] = param_1;
  auVar14[0x10] = param_1;
  auVar14._0_16_ = auVar13;
  auVar14[0x11] = param_1;
  auVar14[0x12] = param_1;
  auVar14[0x13] = param_1;
  auVar14[0x14] = param_1;
  auVar14[0x15] = param_1;
  auVar14[0x16] = param_1;
  auVar14[0x17] = param_1;
  auVar14[0x18] = param_1;
  auVar14[0x19] = param_1;
  auVar14[0x1a] = param_1;
  auVar14[0x1b] = param_1;
  auVar14[0x1c] = param_1;
  auVar14[0x1d] = param_1;
  auVar14[0x1e] = param_1;
  auVar14[0x1f] = param_1;
  uVar11 = (longlong)param_3 - (longlong)param_2;
  if (uVar11 < 0x20) {
    if (uVar11 < 0x10) {
      do {
        if (param_3 <= param_2) {
          return false;
        }
        pauVar10 = param_3 + -1;
        param_3 = (undefined1 (*) [32])(param_3[-1] + 0x1f);
      } while ((*pauVar10)[0x1f] != param_1);
    }
    else {
      auVar2 = vpcmpeqb_avx(auVar13,*(undefined1 (*) [16])(param_3[-1] + 0x10));
      uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      if (uVar3 == 0) {
        param_3 = (undefined1 (*) [32])((ulonglong)param_3 & 0xfffffffffffffff0);
        do {
          if (param_3 < (undefined1 (*) [32])(*param_2 + 0x10)) {
            if (param_3 <= param_2) {
              return false;
            }
            auVar13 = vpcmpeqb_avx(auVar13,*(undefined1 (*) [16])*param_2);
            uVar12 = (uint)(ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar13[0xf] >> 7) << 0xf);
            goto LAB_14004b7c9;
          }
          auVar2 = vpcmpeqb_avx(auVar13,*(undefined1 (*) [16])(param_3[-1] + 0x10));
          param_3 = (undefined1 (*) [32])(param_3[-1] + 0x10);
          uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
        } while (uVar3 == 0);
      }
      iVar1 = 0x1f;
      if (uVar3 != 0) {
        for (; uVar3 >> iVar1 == 0; iVar1 = iVar1 + -1) {
        }
      }
    }
  }
  else {
    auVar4 = vpcmpeqb_avx2(auVar14,param_3[-1]);
    uVar12 = (uint)(SUB321(auVar4 >> 7,0) & 1) | (uint)(SUB321(auVar4 >> 0xf,0) & 1) << 1 |
             (uint)(SUB321(auVar4 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar4 >> 0x1f,0) & 1) << 3 |
             (uint)(SUB321(auVar4 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar4 >> 0x2f,0) & 1) << 5 |
             (uint)(SUB321(auVar4 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar4 >> 0x3f,0) & 1) << 7 |
             (uint)(SUB321(auVar4 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar4 >> 0x4f,0) & 1) << 9 |
             (uint)(SUB321(auVar4 >> 0x57,0) & 1) << 10 |
             (uint)(SUB321(auVar4 >> 0x5f,0) & 1) << 0xb |
             (uint)(SUB321(auVar4 >> 0x67,0) & 1) << 0xc |
             (uint)(SUB321(auVar4 >> 0x6f,0) & 1) << 0xd |
             (uint)(SUB321(auVar4 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar4 >> 0x7f,0) << 0xf |
             (uint)(SUB321(auVar4 >> 0x87,0) & 1) << 0x10 |
             (uint)(SUB321(auVar4 >> 0x8f,0) & 1) << 0x11 |
             (uint)(SUB321(auVar4 >> 0x97,0) & 1) << 0x12 |
             (uint)(SUB321(auVar4 >> 0x9f,0) & 1) << 0x13 |
             (uint)(SUB321(auVar4 >> 0xa7,0) & 1) << 0x14 |
             (uint)(SUB321(auVar4 >> 0xaf,0) & 1) << 0x15 |
             (uint)(SUB321(auVar4 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar4 >> 0xbf,0) << 0x17 |
             (uint)(SUB321(auVar4 >> 199,0) & 1) << 0x18 |
             (uint)(SUB321(auVar4 >> 0xcf,0) & 1) << 0x19 |
             (uint)(SUB321(auVar4 >> 0xd7,0) & 1) << 0x1a |
             (uint)(SUB321(auVar4 >> 0xdf,0) & 1) << 0x1b |
             (uint)(SUB321(auVar4 >> 0xe7,0) & 1) << 0x1c |
             (uint)(SUB321(auVar4 >> 0xef,0) & 1) << 0x1d |
             (uint)(SUB321(auVar4 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar4[0x1f] >> 7) << 0x1f;
    if (uVar12 == 0) {
      param_3 = (undefined1 (*) [32])((ulonglong)param_3 & 0xffffffffffffffe0);
      if (0x7f < uVar11) {
        while (param_2 + 4 <= param_3) {
          auVar4 = vpcmpeqb_avx2(auVar14,param_3[-4]);
          auVar5 = vpcmpeqb_avx2(auVar14,param_3[-3]);
          auVar6 = vpcmpeqb_avx2(auVar14,param_3[-2]);
          auVar7 = vpcmpeqb_avx2(auVar14,param_3[-1]);
          auVar8 = vpor_avx2(auVar4,auVar5);
          auVar9 = vpor_avx2(auVar6,auVar7);
          auVar8 = vpor_avx2(auVar9,auVar8);
          param_3 = param_3 + -4;
          if ((((((((((((((((((((((((((((((((SUB321(auVar8 >> 7,0) & 1) != 0 ||
                                           (SUB321(auVar8 >> 0xf,0) & 1) != 0) ||
                                          (SUB321(auVar8 >> 0x17,0) & 1) != 0) ||
                                         (SUB321(auVar8 >> 0x1f,0) & 1) != 0) ||
                                        (SUB321(auVar8 >> 0x27,0) & 1) != 0) ||
                                       (SUB321(auVar8 >> 0x2f,0) & 1) != 0) ||
                                      (SUB321(auVar8 >> 0x37,0) & 1) != 0) ||
                                     (SUB321(auVar8 >> 0x3f,0) & 1) != 0) ||
                                    (SUB321(auVar8 >> 0x47,0) & 1) != 0) ||
                                   (SUB321(auVar8 >> 0x4f,0) & 1) != 0) ||
                                  (SUB321(auVar8 >> 0x57,0) & 1) != 0) ||
                                 (SUB321(auVar8 >> 0x5f,0) & 1) != 0) ||
                                (SUB321(auVar8 >> 0x67,0) & 1) != 0) ||
                               (SUB321(auVar8 >> 0x6f,0) & 1) != 0) ||
                              (SUB321(auVar8 >> 0x77,0) & 1) != 0) ||
                             SUB321(auVar8 >> 0x7f,0) != '\0') ||
                            (SUB321(auVar8 >> 0x87,0) & 1) != 0) ||
                           (SUB321(auVar8 >> 0x8f,0) & 1) != 0) ||
                          (SUB321(auVar8 >> 0x97,0) & 1) != 0) ||
                         (SUB321(auVar8 >> 0x9f,0) & 1) != 0) || (SUB321(auVar8 >> 0xa7,0) & 1) != 0
                        ) || (SUB321(auVar8 >> 0xaf,0) & 1) != 0) ||
                      (SUB321(auVar8 >> 0xb7,0) & 1) != 0) || SUB321(auVar8 >> 0xbf,0) != '\0') ||
                    (SUB321(auVar8 >> 199,0) & 1) != 0) || (SUB321(auVar8 >> 0xcf,0) & 1) != 0) ||
                  (SUB321(auVar8 >> 0xd7,0) & 1) != 0) || (SUB321(auVar8 >> 0xdf,0) & 1) != 0) ||
                (SUB321(auVar8 >> 0xe7,0) & 1) != 0) || (SUB321(auVar8 >> 0xef,0) & 1) != 0) ||
              (SUB321(auVar8 >> 0xf7,0) & 1) != 0) || auVar8[0x1f] < '\0') {
            uVar12 = (uint)(SUB321(auVar7 >> 7,0) & 1) | (uint)(SUB321(auVar7 >> 0xf,0) & 1) << 1 |
                     (uint)(SUB321(auVar7 >> 0x17,0) & 1) << 2 |
                     (uint)(SUB321(auVar7 >> 0x1f,0) & 1) << 3 |
                     (uint)(SUB321(auVar7 >> 0x27,0) & 1) << 4 |
                     (uint)(SUB321(auVar7 >> 0x2f,0) & 1) << 5 |
                     (uint)(SUB321(auVar7 >> 0x37,0) & 1) << 6 |
                     (uint)(SUB321(auVar7 >> 0x3f,0) & 1) << 7 |
                     (uint)(SUB321(auVar7 >> 0x47,0) & 1) << 8 |
                     (uint)(SUB321(auVar7 >> 0x4f,0) & 1) << 9 |
                     (uint)(SUB321(auVar7 >> 0x57,0) & 1) << 10 |
                     (uint)(SUB321(auVar7 >> 0x5f,0) & 1) << 0xb |
                     (uint)(SUB321(auVar7 >> 0x67,0) & 1) << 0xc |
                     (uint)(SUB321(auVar7 >> 0x6f,0) & 1) << 0xd |
                     (uint)(SUB321(auVar7 >> 0x77,0) & 1) << 0xe |
                     (uint)SUB321(auVar7 >> 0x7f,0) << 0xf |
                     (uint)(SUB321(auVar7 >> 0x87,0) & 1) << 0x10 |
                     (uint)(SUB321(auVar7 >> 0x8f,0) & 1) << 0x11 |
                     (uint)(SUB321(auVar7 >> 0x97,0) & 1) << 0x12 |
                     (uint)(SUB321(auVar7 >> 0x9f,0) & 1) << 0x13 |
                     (uint)(SUB321(auVar7 >> 0xa7,0) & 1) << 0x14 |
                     (uint)(SUB321(auVar7 >> 0xaf,0) & 1) << 0x15 |
                     (uint)(SUB321(auVar7 >> 0xb7,0) & 1) << 0x16 |
                     (uint)SUB321(auVar7 >> 0xbf,0) << 0x17 |
                     (uint)(SUB321(auVar7 >> 199,0) & 1) << 0x18 |
                     (uint)(SUB321(auVar7 >> 0xcf,0) & 1) << 0x19 |
                     (uint)(SUB321(auVar7 >> 0xd7,0) & 1) << 0x1a |
                     (uint)(SUB321(auVar7 >> 0xdf,0) & 1) << 0x1b |
                     (uint)(SUB321(auVar7 >> 0xe7,0) & 1) << 0x1c |
                     (uint)(SUB321(auVar7 >> 0xef,0) & 1) << 0x1d |
                     (uint)(SUB321(auVar7 >> 0xf7,0) & 1) << 0x1e |
                     (uint)(byte)(auVar7[0x1f] >> 7) << 0x1f;
            if (uVar12 != 0) {
              iVar1 = 0x1f;
              if (uVar12 == 0) {
                return true;
              }
              for (; uVar12 >> iVar1 == 0; iVar1 = iVar1 + -1) {
              }
              return true;
            }
            uVar12 = (uint)(SUB321(auVar6 >> 7,0) & 1) | (uint)(SUB321(auVar6 >> 0xf,0) & 1) << 1 |
                     (uint)(SUB321(auVar6 >> 0x17,0) & 1) << 2 |
                     (uint)(SUB321(auVar6 >> 0x1f,0) & 1) << 3 |
                     (uint)(SUB321(auVar6 >> 0x27,0) & 1) << 4 |
                     (uint)(SUB321(auVar6 >> 0x2f,0) & 1) << 5 |
                     (uint)(SUB321(auVar6 >> 0x37,0) & 1) << 6 |
                     (uint)(SUB321(auVar6 >> 0x3f,0) & 1) << 7 |
                     (uint)(SUB321(auVar6 >> 0x47,0) & 1) << 8 |
                     (uint)(SUB321(auVar6 >> 0x4f,0) & 1) << 9 |
                     (uint)(SUB321(auVar6 >> 0x57,0) & 1) << 10 |
                     (uint)(SUB321(auVar6 >> 0x5f,0) & 1) << 0xb |
                     (uint)(SUB321(auVar6 >> 0x67,0) & 1) << 0xc |
                     (uint)(SUB321(auVar6 >> 0x6f,0) & 1) << 0xd |
                     (uint)(SUB321(auVar6 >> 0x77,0) & 1) << 0xe |
                     (uint)SUB321(auVar6 >> 0x7f,0) << 0xf |
                     (uint)(SUB321(auVar6 >> 0x87,0) & 1) << 0x10 |
                     (uint)(SUB321(auVar6 >> 0x8f,0) & 1) << 0x11 |
                     (uint)(SUB321(auVar6 >> 0x97,0) & 1) << 0x12 |
                     (uint)(SUB321(auVar6 >> 0x9f,0) & 1) << 0x13 |
                     (uint)(SUB321(auVar6 >> 0xa7,0) & 1) << 0x14 |
                     (uint)(SUB321(auVar6 >> 0xaf,0) & 1) << 0x15 |
                     (uint)(SUB321(auVar6 >> 0xb7,0) & 1) << 0x16 |
                     (uint)SUB321(auVar6 >> 0xbf,0) << 0x17 |
                     (uint)(SUB321(auVar6 >> 199,0) & 1) << 0x18 |
                     (uint)(SUB321(auVar6 >> 0xcf,0) & 1) << 0x19 |
                     (uint)(SUB321(auVar6 >> 0xd7,0) & 1) << 0x1a |
                     (uint)(SUB321(auVar6 >> 0xdf,0) & 1) << 0x1b |
                     (uint)(SUB321(auVar6 >> 0xe7,0) & 1) << 0x1c |
                     (uint)(SUB321(auVar6 >> 0xef,0) & 1) << 0x1d |
                     (uint)(SUB321(auVar6 >> 0xf7,0) & 1) << 0x1e |
                     (uint)(byte)(auVar6[0x1f] >> 7) << 0x1f;
            if (uVar12 != 0) {
              iVar1 = 0x1f;
              if (uVar12 == 0) {
                return true;
              }
              for (; uVar12 >> iVar1 == 0; iVar1 = iVar1 + -1) {
              }
              return true;
            }
            uVar12 = (uint)(SUB321(auVar5 >> 7,0) & 1) | (uint)(SUB321(auVar5 >> 0xf,0) & 1) << 1 |
                     (uint)(SUB321(auVar5 >> 0x17,0) & 1) << 2 |
                     (uint)(SUB321(auVar5 >> 0x1f,0) & 1) << 3 |
                     (uint)(SUB321(auVar5 >> 0x27,0) & 1) << 4 |
                     (uint)(SUB321(auVar5 >> 0x2f,0) & 1) << 5 |
                     (uint)(SUB321(auVar5 >> 0x37,0) & 1) << 6 |
                     (uint)(SUB321(auVar5 >> 0x3f,0) & 1) << 7 |
                     (uint)(SUB321(auVar5 >> 0x47,0) & 1) << 8 |
                     (uint)(SUB321(auVar5 >> 0x4f,0) & 1) << 9 |
                     (uint)(SUB321(auVar5 >> 0x57,0) & 1) << 10 |
                     (uint)(SUB321(auVar5 >> 0x5f,0) & 1) << 0xb |
                     (uint)(SUB321(auVar5 >> 0x67,0) & 1) << 0xc |
                     (uint)(SUB321(auVar5 >> 0x6f,0) & 1) << 0xd |
                     (uint)(SUB321(auVar5 >> 0x77,0) & 1) << 0xe |
                     (uint)SUB321(auVar5 >> 0x7f,0) << 0xf |
                     (uint)(SUB321(auVar5 >> 0x87,0) & 1) << 0x10 |
                     (uint)(SUB321(auVar5 >> 0x8f,0) & 1) << 0x11 |
                     (uint)(SUB321(auVar5 >> 0x97,0) & 1) << 0x12 |
                     (uint)(SUB321(auVar5 >> 0x9f,0) & 1) << 0x13 |
                     (uint)(SUB321(auVar5 >> 0xa7,0) & 1) << 0x14 |
                     (uint)(SUB321(auVar5 >> 0xaf,0) & 1) << 0x15 |
                     (uint)(SUB321(auVar5 >> 0xb7,0) & 1) << 0x16 |
                     (uint)SUB321(auVar5 >> 0xbf,0) << 0x17 |
                     (uint)(SUB321(auVar5 >> 199,0) & 1) << 0x18 |
                     (uint)(SUB321(auVar5 >> 0xcf,0) & 1) << 0x19 |
                     (uint)(SUB321(auVar5 >> 0xd7,0) & 1) << 0x1a |
                     (uint)(SUB321(auVar5 >> 0xdf,0) & 1) << 0x1b |
                     (uint)(SUB321(auVar5 >> 0xe7,0) & 1) << 0x1c |
                     (uint)(SUB321(auVar5 >> 0xef,0) & 1) << 0x1d |
                     (uint)(SUB321(auVar5 >> 0xf7,0) & 1) << 0x1e |
                     (uint)(byte)(auVar5[0x1f] >> 7) << 0x1f;
            if (uVar12 == 0) {
              uVar12 = (uint)(SUB321(auVar4 >> 7,0) & 1) | (uint)(SUB321(auVar4 >> 0xf,0) & 1) << 1
                       | (uint)(SUB321(auVar4 >> 0x17,0) & 1) << 2 |
                       (uint)(SUB321(auVar4 >> 0x1f,0) & 1) << 3 |
                       (uint)(SUB321(auVar4 >> 0x27,0) & 1) << 4 |
                       (uint)(SUB321(auVar4 >> 0x2f,0) & 1) << 5 |
                       (uint)(SUB321(auVar4 >> 0x37,0) & 1) << 6 |
                       (uint)(SUB321(auVar4 >> 0x3f,0) & 1) << 7 |
                       (uint)(SUB321(auVar4 >> 0x47,0) & 1) << 8 |
                       (uint)(SUB321(auVar4 >> 0x4f,0) & 1) << 9 |
                       (uint)(SUB321(auVar4 >> 0x57,0) & 1) << 10 |
                       (uint)(SUB321(auVar4 >> 0x5f,0) & 1) << 0xb |
                       (uint)(SUB321(auVar4 >> 0x67,0) & 1) << 0xc |
                       (uint)(SUB321(auVar4 >> 0x6f,0) & 1) << 0xd |
                       (uint)(SUB321(auVar4 >> 0x77,0) & 1) << 0xe |
                       (uint)SUB321(auVar4 >> 0x7f,0) << 0xf |
                       (uint)(SUB321(auVar4 >> 0x87,0) & 1) << 0x10 |
                       (uint)(SUB321(auVar4 >> 0x8f,0) & 1) << 0x11 |
                       (uint)(SUB321(auVar4 >> 0x97,0) & 1) << 0x12 |
                       (uint)(SUB321(auVar4 >> 0x9f,0) & 1) << 0x13 |
                       (uint)(SUB321(auVar4 >> 0xa7,0) & 1) << 0x14 |
                       (uint)(SUB321(auVar4 >> 0xaf,0) & 1) << 0x15 |
                       (uint)(SUB321(auVar4 >> 0xb7,0) & 1) << 0x16 |
                       (uint)SUB321(auVar4 >> 0xbf,0) << 0x17 |
                       (uint)(SUB321(auVar4 >> 199,0) & 1) << 0x18 |
                       (uint)(SUB321(auVar4 >> 0xcf,0) & 1) << 0x19 |
                       (uint)(SUB321(auVar4 >> 0xd7,0) & 1) << 0x1a |
                       (uint)(SUB321(auVar4 >> 0xdf,0) & 1) << 0x1b |
                       (uint)(SUB321(auVar4 >> 0xe7,0) & 1) << 0x1c |
                       (uint)(SUB321(auVar4 >> 0xef,0) & 1) << 0x1d |
                       (uint)(SUB321(auVar4 >> 0xf7,0) & 1) << 0x1e |
                       (uint)(byte)(auVar4[0x1f] >> 7) << 0x1f;
              iVar1 = 0x1f;
              if (uVar12 == 0) {
                return true;
              }
              for (; uVar12 >> iVar1 == 0; iVar1 = iVar1 + -1) {
              }
              return true;
            }
            iVar1 = 0x1f;
            if (uVar12 == 0) {
              return true;
            }
            for (; uVar12 >> iVar1 == 0; iVar1 = iVar1 + -1) {
            }
            return true;
          }
        }
      }
      do {
        if (param_3 < param_2 + 1) {
          if (param_3 <= param_2) {
            return false;
          }
          auVar14 = vpcmpeqb_avx2(auVar14,*param_2);
          uVar12 = (uint)(SUB321(auVar14 >> 7,0) & 1) | (uint)(SUB321(auVar14 >> 0xf,0) & 1) << 1 |
                   (uint)(SUB321(auVar14 >> 0x17,0) & 1) << 2 |
                   (uint)(SUB321(auVar14 >> 0x1f,0) & 1) << 3 |
                   (uint)(SUB321(auVar14 >> 0x27,0) & 1) << 4 |
                   (uint)(SUB321(auVar14 >> 0x2f,0) & 1) << 5 |
                   (uint)(SUB321(auVar14 >> 0x37,0) & 1) << 6 |
                   (uint)(SUB321(auVar14 >> 0x3f,0) & 1) << 7 |
                   (uint)(SUB321(auVar14 >> 0x47,0) & 1) << 8 |
                   (uint)(SUB321(auVar14 >> 0x4f,0) & 1) << 9 |
                   (uint)(SUB321(auVar14 >> 0x57,0) & 1) << 10 |
                   (uint)(SUB321(auVar14 >> 0x5f,0) & 1) << 0xb |
                   (uint)(SUB321(auVar14 >> 0x67,0) & 1) << 0xc |
                   (uint)(SUB321(auVar14 >> 0x6f,0) & 1) << 0xd |
                   (uint)(SUB321(auVar14 >> 0x77,0) & 1) << 0xe |
                   (uint)SUB321(auVar14 >> 0x7f,0) << 0xf |
                   (uint)(SUB321(auVar14 >> 0x87,0) & 1) << 0x10 |
                   (uint)(SUB321(auVar14 >> 0x8f,0) & 1) << 0x11 |
                   (uint)(SUB321(auVar14 >> 0x97,0) & 1) << 0x12 |
                   (uint)(SUB321(auVar14 >> 0x9f,0) & 1) << 0x13 |
                   (uint)(SUB321(auVar14 >> 0xa7,0) & 1) << 0x14 |
                   (uint)(SUB321(auVar14 >> 0xaf,0) & 1) << 0x15 |
                   (uint)(SUB321(auVar14 >> 0xb7,0) & 1) << 0x16 |
                   (uint)SUB321(auVar14 >> 0xbf,0) << 0x17 |
                   (uint)(SUB321(auVar14 >> 199,0) & 1) << 0x18 |
                   (uint)(SUB321(auVar14 >> 0xcf,0) & 1) << 0x19 |
                   (uint)(SUB321(auVar14 >> 0xd7,0) & 1) << 0x1a |
                   (uint)(SUB321(auVar14 >> 0xdf,0) & 1) << 0x1b |
                   (uint)(SUB321(auVar14 >> 0xe7,0) & 1) << 0x1c |
                   (uint)(SUB321(auVar14 >> 0xef,0) & 1) << 0x1d |
                   (uint)(SUB321(auVar14 >> 0xf7,0) & 1) << 0x1e |
                   (uint)(byte)(auVar14[0x1f] >> 7) << 0x1f;
LAB_14004b7c9:
          iVar1 = 0x1f;
          if (uVar12 == 0) {
            return false;
          }
          for (; uVar12 >> iVar1 == 0; iVar1 = iVar1 + -1) {
          }
          return uVar12 != 0;
        }
        auVar4 = vpcmpeqb_avx2(auVar14,param_3[-1]);
        param_3 = param_3 + -1;
        uVar12 = (uint)(SUB321(auVar4 >> 7,0) & 1) | (uint)(SUB321(auVar4 >> 0xf,0) & 1) << 1 |
                 (uint)(SUB321(auVar4 >> 0x17,0) & 1) << 2 |
                 (uint)(SUB321(auVar4 >> 0x1f,0) & 1) << 3 |
                 (uint)(SUB321(auVar4 >> 0x27,0) & 1) << 4 |
                 (uint)(SUB321(auVar4 >> 0x2f,0) & 1) << 5 |
                 (uint)(SUB321(auVar4 >> 0x37,0) & 1) << 6 |
                 (uint)(SUB321(auVar4 >> 0x3f,0) & 1) << 7 |
                 (uint)(SUB321(auVar4 >> 0x47,0) & 1) << 8 |
                 (uint)(SUB321(auVar4 >> 0x4f,0) & 1) << 9 |
                 (uint)(SUB321(auVar4 >> 0x57,0) & 1) << 10 |
                 (uint)(SUB321(auVar4 >> 0x5f,0) & 1) << 0xb |
                 (uint)(SUB321(auVar4 >> 0x67,0) & 1) << 0xc |
                 (uint)(SUB321(auVar4 >> 0x6f,0) & 1) << 0xd |
                 (uint)(SUB321(auVar4 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar4 >> 0x7f,0) << 0xf
                 | (uint)(SUB321(auVar4 >> 0x87,0) & 1) << 0x10 |
                 (uint)(SUB321(auVar4 >> 0x8f,0) & 1) << 0x11 |
                 (uint)(SUB321(auVar4 >> 0x97,0) & 1) << 0x12 |
                 (uint)(SUB321(auVar4 >> 0x9f,0) & 1) << 0x13 |
                 (uint)(SUB321(auVar4 >> 0xa7,0) & 1) << 0x14 |
                 (uint)(SUB321(auVar4 >> 0xaf,0) & 1) << 0x15 |
                 (uint)(SUB321(auVar4 >> 0xb7,0) & 1) << 0x16 |
                 (uint)SUB321(auVar4 >> 0xbf,0) << 0x17 |
                 (uint)(SUB321(auVar4 >> 199,0) & 1) << 0x18 |
                 (uint)(SUB321(auVar4 >> 0xcf,0) & 1) << 0x19 |
                 (uint)(SUB321(auVar4 >> 0xd7,0) & 1) << 0x1a |
                 (uint)(SUB321(auVar4 >> 0xdf,0) & 1) << 0x1b |
                 (uint)(SUB321(auVar4 >> 0xe7,0) & 1) << 0x1c |
                 (uint)(SUB321(auVar4 >> 0xef,0) & 1) << 0x1d |
                 (uint)(SUB321(auVar4 >> 0xf7,0) & 1) << 0x1e |
                 (uint)(byte)(auVar4[0x1f] >> 7) << 0x1f;
      } while (uVar12 == 0);
    }
    iVar1 = 0x1f;
    if (uVar12 != 0) {
      for (; uVar12 >> iVar1 == 0; iVar1 = iVar1 + -1) {
      }
    }
  }
  return true;
}


