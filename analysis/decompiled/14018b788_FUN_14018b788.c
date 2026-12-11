// FUN_14018b788 @ 14018b788 size=420

void FUN_14018b788(longlong *param_1,void *param_2,size_t param_3)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  char cVar10;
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
  ushort uVar25;
  int iVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 uVar29;
  longlong lVar30;
  uint uVar31;
  ulonglong uVar32;
  longlong lVar33;
  byte bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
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
  undefined1 auVar38 [16];
  
  uVar27 = FUN_140269032(param_1[4],param_1[5],param_2,param_3);
  lVar2 = *param_1;
  uVar28 = param_1[1];
  bVar34 = (byte)(uVar27 >> 0x39);
  auVar35 = ZEXT216(CONCAT11(bVar34,bVar34));
  auVar35 = pshuflw(auVar35,auVar35,0);
  lVar30 = 0;
  iVar5 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                 CONCAT13(unaff_XMM7_Bl,
                          CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                 CONCAT13(unaff_XMM7_Bp,
                          CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  do {
    uVar27 = uVar27 & uVar28;
    pcVar1 = (char *)(lVar2 + uVar27);
    cVar9 = *pcVar1;
    cVar10 = pcVar1[1];
    cVar11 = pcVar1[2];
    cVar12 = pcVar1[3];
    cVar13 = pcVar1[4];
    cVar14 = pcVar1[5];
    cVar15 = pcVar1[6];
    cVar16 = pcVar1[7];
    cVar17 = pcVar1[8];
    cVar18 = pcVar1[9];
    cVar19 = pcVar1[10];
    cVar20 = pcVar1[0xb];
    cVar21 = pcVar1[0xc];
    cVar22 = pcVar1[0xd];
    cVar23 = pcVar1[0xe];
    cVar24 = pcVar1[0xf];
    auVar36[0] = -(cVar9 == auVar35[0]);
    auVar36[1] = -(cVar10 == auVar35[1]);
    auVar36[2] = -(cVar11 == auVar35[2]);
    auVar36[3] = -(cVar12 == auVar35[3]);
    auVar36[4] = -(cVar13 == auVar35[4]);
    auVar36[5] = -(cVar14 == auVar35[5]);
    auVar36[6] = -(cVar15 == auVar35[6]);
    auVar36[7] = -(cVar16 == auVar35[7]);
    auVar36[8] = -(cVar17 == auVar35[0]);
    auVar36[9] = -(cVar18 == auVar35[1]);
    auVar36[10] = -(cVar19 == auVar35[2]);
    auVar36[0xb] = -(cVar20 == auVar35[3]);
    auVar36[0xc] = -(cVar21 == auVar35[4]);
    auVar36[0xd] = -(cVar22 == auVar35[5]);
    auVar36[0xe] = -(cVar23 == auVar35[6]);
    auVar36[0xf] = -(cVar24 == auVar35[7]);
    uVar25 = (ushort)(SUB161(auVar36 >> 7,0) & 1) | (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe | (ushort)(auVar36[0xf] >> 7) << 0xf;
    uVar31 = (uint)uVar25;
    if (uVar25 != 0) {
      do {
        uVar3 = 0;
        if (uVar31 != 0) {
          for (; (uVar31 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        uVar32 = uVar3 + uVar27 & uVar28;
        lVar33 = lVar2 + uVar32 * -0x20;
        if ((param_3 == *(size_t *)(lVar33 + -0x10)) &&
           (iVar26 = memcmp(param_2,*(void **)(lVar33 + -0x18),param_3), iVar26 == 0)) {
          uVar28 = uVar32 - 0x10 & uVar28;
          pcVar1 = (char *)(lVar2 + uVar28);
          auVar35[0] = -(*pcVar1 == -1);
          auVar35[1] = -(pcVar1[1] == -1);
          auVar35[2] = -(pcVar1[2] == -1);
          auVar35[3] = -(pcVar1[3] == -1);
          auVar35[4] = -(pcVar1[4] == -1);
          auVar35[5] = -(pcVar1[5] == -1);
          auVar35[6] = -(pcVar1[6] == -1);
          auVar35[7] = -(pcVar1[7] == -1);
          auVar35[8] = -(pcVar1[8] == -1);
          auVar35[9] = -(pcVar1[9] == -1);
          auVar35[10] = -(pcVar1[10] == -1);
          auVar35[0xb] = -(pcVar1[0xb] == -1);
          auVar35[0xc] = -(pcVar1[0xc] == -1);
          auVar35[0xd] = -(pcVar1[0xd] == -1);
          auVar35[0xe] = -(pcVar1[0xe] == -1);
          auVar35[0xf] = -(pcVar1[0xf] == -1);
          uVar4 = (ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar35[0xf] >> 7) << 0xf;
          pcVar1 = (char *)(lVar2 + uVar32);
          auVar37[0] = -(*pcVar1 == -1);
          auVar37[1] = -(pcVar1[1] == -1);
          auVar37[2] = -(pcVar1[2] == -1);
          auVar37[3] = -(pcVar1[3] == -1);
          auVar37[4] = -(pcVar1[4] == -1);
          auVar37[5] = -(pcVar1[5] == -1);
          auVar37[6] = -(pcVar1[6] == -1);
          auVar37[7] = -(pcVar1[7] == -1);
          auVar37[8] = -(pcVar1[8] == -1);
          auVar37[9] = -(pcVar1[9] == -1);
          auVar37[10] = -(pcVar1[10] == -1);
          auVar37[0xb] = -(pcVar1[0xb] == -1);
          auVar37[0xc] = -(pcVar1[0xc] == -1);
          auVar37[0xd] = -(pcVar1[0xd] == -1);
          auVar37[0xe] = -(pcVar1[0xe] == -1);
          auVar37[0xf] = -(pcVar1[0xf] == -1);
          uVar25 = 0xf;
          if (uVar4 != 0) {
            for (; uVar4 >> uVar25 == 0; uVar25 = uVar25 - 1) {
            }
          }
          uVar31 = (ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                           (ushort)(auVar37[0xf] >> 7) << 0xf) | 0x10000;
          iVar5 = 0;
          if (uVar31 != 0) {
            for (; (uVar31 >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
            }
          }
          uVar29 = 0x80;
          if ((ushort)((short)iVar5 + (uVar25 ^ 0xf)) < 0x10) {
            param_1[2] = param_1[2] + 1;
            uVar29 = 0xff;
          }
          *(undefined1 *)(lVar2 + uVar32) = uVar29;
          *(undefined1 *)(lVar2 + 0x10 + uVar28) = uVar29;
          param_1[3] = param_1[3] + -1;
          if (*(longlong *)(lVar33 + -0x20) == -1) {
            return;
          }
          FUN_1400011d8(*(longlong *)(lVar33 + -0x20),*(undefined8 *)(lVar33 + -0x18),1,1);
          return;
        }
        uVar25 = (ushort)(uVar31 - 1) & (ushort)uVar31;
        uVar31 = CONCAT22((short)(uVar31 - 1 >> 0x10),uVar25);
      } while (uVar25 != 0);
    }
    auVar38[0] = -(cVar9 == (char)iVar5);
    auVar38[1] = -(cVar10 == (char)((uint)iVar5 >> 8));
    auVar38[2] = -(cVar11 == (char)((uint)iVar5 >> 0x10));
    auVar38[3] = -(cVar12 == (char)((uint)iVar5 >> 0x18));
    auVar38[4] = -(cVar13 == (char)iVar6);
    auVar38[5] = -(cVar14 == (char)((uint)iVar6 >> 8));
    auVar38[6] = -(cVar15 == (char)((uint)iVar6 >> 0x10));
    auVar38[7] = -(cVar16 == (char)((uint)iVar6 >> 0x18));
    auVar38[8] = -(cVar17 == (char)iVar7);
    auVar38[9] = -(cVar18 == (char)((uint)iVar7 >> 8));
    auVar38[10] = -(cVar19 == (char)((uint)iVar7 >> 0x10));
    auVar38[0xb] = -(cVar20 == (char)((uint)iVar7 >> 0x18));
    auVar38[0xc] = -(cVar21 == (char)iVar8);
    auVar38[0xd] = -(cVar22 == (char)((uint)iVar8 >> 8));
    auVar38[0xe] = -(cVar23 == (char)((uint)iVar8 >> 0x10));
    auVar38[0xf] = -(cVar24 == (char)((uint)iVar8 >> 0x18));
    if ((((((((((((((((SUB161(auVar38 >> 7,0) & 1) != 0 || (SUB161(auVar38 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar38 >> 0x17,0) & 1) != 0) || (SUB161(auVar38 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar38 >> 0x27,0) & 1) != 0) || (SUB161(auVar38 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar38 >> 0x37,0) & 1) != 0) || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar38 >> 0x47,0) & 1) != 0) || (SUB161(auVar38 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar38 >> 0x57,0) & 1) != 0) || (SUB161(auVar38 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar38 >> 0x67,0) & 1) != 0) || (SUB161(auVar38 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar38 >> 0x77,0) & 1) != 0) || auVar38[0xf] < '\0') {
      return;
    }
    uVar27 = uVar27 + lVar30 + 0x10;
    lVar30 = lVar30 + 0x10;
  } while( true );
}


