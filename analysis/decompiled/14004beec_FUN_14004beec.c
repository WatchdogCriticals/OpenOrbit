// FUN_14004beec @ 14004beec size=942

undefined8
FUN_14004beec(undefined1 (*param_1) [32],ulonglong param_2,ulonglong param_3,int *param_4,
             ulonglong param_5)

{
  ulonglong uVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ushort uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  byte bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  ulonglong local_68;
  undefined1 (*local_60) [32];
  code *local_58;
  ulonglong *local_50;
  code *local_48;
  
  uVar1 = *(ulonglong *)param_1[2];
  if (param_3 < uVar1) {
    uVar1 = *(ulonglong *)param_1[4];
    if (param_3 < uVar1) {
      local_60 = param_1 + 4;
      local_50 = &local_68;
      local_58 = FUN_140021740;
      local_48 = FUN_140021740;
      local_68 = param_3;
      FUN_14046bfb0(&DAT_1404df913,&local_60,&PTR_s____cargo_registry_src_index_crat_1404df948);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    param_3 = param_3 + param_2;
    uVar11 = param_3 - uVar1;
    do {
      auVar4 = vpcmpeqb_avx(*(undefined1 (*) [16])param_1[3],
                            *(undefined1 (*) [16])(param_2 + (byte)param_1[4][8]));
      auVar5 = vpcmpeqb_avx(*(undefined1 (*) [16])(param_1[3] + 0x10),
                            *(undefined1 (*) [16])(param_2 + (byte)param_1[4][9]));
      auVar4 = vpand_avx(auVar4,auVar5);
      uVar6 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
      if (uVar6 != 0) {
        uVar12 = (uint)uVar6;
        do {
          uVar2 = 0;
          if (uVar12 != 0) {
            for (; (uVar12 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
            }
          }
          piVar13 = (int *)(param_2 + uVar2);
          piVar14 = param_4;
          uVar10 = param_5;
          if (param_3 - (longlong)piVar13 < param_5) break;
          for (; 3 < uVar10; uVar10 = uVar10 - 4) {
            if (*piVar14 != *piVar13) goto LAB_14004bfe1;
            piVar13 = piVar13 + 1;
            piVar14 = piVar14 + 1;
          }
          if (uVar10 < 2) {
LAB_14004bfca:
            if ((uVar10 == 0) || ((char)*piVar14 == (char)*piVar13)) {
              return 1;
            }
          }
          else if ((short)*piVar14 == (short)*piVar13) {
            piVar14 = (int *)((longlong)piVar14 + 2);
            piVar13 = (int *)((longlong)piVar13 + 2);
            uVar10 = uVar10 - 2;
            goto LAB_14004bfca;
          }
LAB_14004bfe1:
          uVar12 = uVar12 - 1 & uVar12;
        } while (uVar12 != 0);
      }
      param_2 = param_2 + 0x10;
    } while (param_2 <= uVar11);
    if ((param_2 < param_3) && (param_5 <= param_3 - param_2)) {
      auVar4 = vpcmpeqb_avx(*(undefined1 (*) [16])param_1[3],
                            *(undefined1 (*) [16])(uVar11 + (byte)param_1[4][8]));
      auVar5 = vpcmpeqb_avx(*(undefined1 (*) [16])(param_1[3] + 0x10),
                            *(undefined1 (*) [16])(uVar11 + (byte)param_1[4][9]));
      bVar9 = (char)param_2 - (char)uVar11;
      auVar4 = vpand_avx(auVar4,auVar5);
      for (uVar12 = (uint)((ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) >> (bVar9 & 0x1f)) <<
                    (bVar9 & 0x1f); uVar12 != 0; uVar12 = uVar12 - 1 & uVar12) {
        uVar2 = 0;
        if (uVar12 != 0) {
          for (; (uVar12 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        if (uVar1 - uVar2 < param_5) {
          return 0;
        }
        piVar13 = (int *)(uVar11 + uVar2);
        piVar14 = param_4;
        for (uVar10 = param_5; 3 < uVar10; uVar10 = uVar10 - 4) {
          if (*piVar14 != *piVar13) goto LAB_14004c0a7;
          piVar14 = piVar14 + 1;
          piVar13 = piVar13 + 1;
        }
        if (uVar10 < 2) {
LAB_14004c092:
          if ((uVar10 == 0) || ((char)*piVar14 == (char)*piVar13)) {
            return 1;
          }
        }
        else if ((short)*piVar14 == (short)*piVar13) {
          piVar14 = (int *)((longlong)piVar14 + 2);
          piVar13 = (int *)((longlong)piVar13 + 2);
          uVar10 = uVar10 - 2;
          goto LAB_14004c092;
        }
LAB_14004c0a7:
      }
    }
  }
  else {
    param_3 = param_3 + param_2;
    uVar11 = param_3 - uVar1;
    do {
      auVar7 = vpcmpeqb_avx2(*param_1,*(undefined1 (*) [32])(param_2 + (byte)param_1[2][8]));
      auVar8 = vpcmpeqb_avx2(param_1[1],*(undefined1 (*) [32])(param_2 + (byte)param_1[2][9]));
      auVar7 = vpand_avx2(auVar7,auVar8);
      for (uVar12 = (uint)(SUB321(auVar7 >> 7,0) & 1) | (uint)(SUB321(auVar7 >> 0xf,0) & 1) << 1 |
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
                    (uint)(byte)(auVar7[0x1f] >> 7) << 0x1f; uVar12 != 0;
          uVar12 = uVar12 - 1 & uVar12) {
        uVar2 = 0;
        if (uVar12 != 0) {
          for (; (uVar12 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        piVar13 = (int *)(param_2 + uVar2);
        piVar14 = param_4;
        uVar10 = param_5;
        if (param_3 - (longlong)piVar13 < param_5) break;
        for (; 3 < uVar10; uVar10 = uVar10 - 4) {
          if (*piVar14 != *piVar13) goto LAB_14004c162;
          piVar13 = piVar13 + 1;
          piVar14 = piVar14 + 1;
        }
        if (uVar10 < 2) {
LAB_14004c14b:
          if (uVar10 == 0) {
            return 1;
          }
          if ((char)*piVar14 == (char)*piVar13) {
            return 1;
          }
        }
        else if ((short)*piVar14 == (short)*piVar13) {
          piVar14 = (int *)((longlong)piVar14 + 2);
          piVar13 = (int *)((longlong)piVar13 + 2);
          uVar10 = uVar10 - 2;
          goto LAB_14004c14b;
        }
LAB_14004c162:
      }
      param_2 = param_2 + 0x20;
    } while (param_2 <= uVar11);
    if ((param_2 < param_3) && (param_5 <= param_3 - param_2)) {
      auVar7 = vpcmpeqb_avx2(*param_1,*(undefined1 (*) [32])(uVar11 + (byte)param_1[2][8]));
      auVar8 = vpcmpeqb_avx2(param_1[1],*(undefined1 (*) [32])(uVar11 + (byte)param_1[2][9]));
      bVar9 = (char)param_2 - (char)uVar11;
      auVar7 = vpand_avx2(auVar7,auVar8);
      for (uVar12 = (((uint)(SUB321(auVar7 >> 7,0) & 1) | (uint)(SUB321(auVar7 >> 0xf,0) & 1) << 1 |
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
                     (uint)(byte)(auVar7[0x1f] >> 7) << 0x1f) >> (bVar9 & 0x1f)) << (bVar9 & 0x1f);
          uVar12 != 0; uVar12 = uVar12 - 1 & uVar12) {
        uVar2 = 0;
        if (uVar12 != 0) {
          for (; (uVar12 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        if (uVar1 - uVar2 < param_5) {
          return 0;
        }
        piVar13 = (int *)(uVar11 + uVar2);
        piVar14 = param_4;
        for (uVar10 = param_5; 3 < uVar10; uVar10 = uVar10 - 4) {
          if (*piVar14 != *piVar13) goto LAB_14004c220;
          piVar14 = piVar14 + 1;
          piVar13 = piVar13 + 1;
        }
        if (uVar10 < 2) {
LAB_14004c213:
          if (uVar10 == 0) {
            return 1;
          }
          if ((char)*piVar14 == (char)*piVar13) {
            return 1;
          }
        }
        else if ((short)*piVar14 == (short)*piVar13) {
          piVar14 = (int *)((longlong)piVar14 + 2);
          piVar13 = (int *)((longlong)piVar13 + 2);
          uVar10 = uVar10 - 2;
          goto LAB_14004c213;
        }
LAB_14004c220:
      }
    }
  }
  return 0;
}


