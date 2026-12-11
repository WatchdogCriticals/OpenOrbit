// FUN_1401699b8 @ 1401699b8 size=557

void FUN_1401699b8(longlong *param_1,longlong *param_2,void *param_3,size_t param_4)

{
  char *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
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
  char cVar26;
  ushort uVar27;
  int iVar28;
  ulonglong uVar29;
  longlong lVar30;
  ulonglong uVar31;
  undefined1 uVar32;
  longlong lVar33;
  uint uVar34;
  longlong lVar35;
  ulonglong uVar36;
  byte bVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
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
  undefined1 auVar41 [16];
  undefined1 local_1d8 [408];
  
  uVar29 = FUN_140269032(param_2[4],param_2[5]);
  lVar2 = *param_2;
  uVar31 = param_2[1];
  bVar37 = (byte)(uVar29 >> 0x39);
  auVar38 = ZEXT216(CONCAT11(bVar37,bVar37));
  auVar38 = pshuflw(auVar38,auVar38,0);
  lVar30 = 0;
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                 CONCAT13(unaff_XMM7_Bl,
                          CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                            CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                  CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  while( true ) {
    uVar29 = uVar29 & uVar31;
    pcVar1 = (char *)(lVar2 + uVar29);
    cVar11 = *pcVar1;
    cVar12 = pcVar1[1];
    cVar13 = pcVar1[2];
    cVar14 = pcVar1[3];
    cVar15 = pcVar1[4];
    cVar16 = pcVar1[5];
    cVar17 = pcVar1[6];
    cVar18 = pcVar1[7];
    cVar19 = pcVar1[8];
    cVar20 = pcVar1[9];
    cVar21 = pcVar1[10];
    cVar22 = pcVar1[0xb];
    cVar23 = pcVar1[0xc];
    cVar24 = pcVar1[0xd];
    cVar25 = pcVar1[0xe];
    cVar26 = pcVar1[0xf];
    auVar39[0] = -(cVar11 == auVar38[0]);
    auVar39[1] = -(cVar12 == auVar38[1]);
    auVar39[2] = -(cVar13 == auVar38[2]);
    auVar39[3] = -(cVar14 == auVar38[3]);
    auVar39[4] = -(cVar15 == auVar38[4]);
    auVar39[5] = -(cVar16 == auVar38[5]);
    auVar39[6] = -(cVar17 == auVar38[6]);
    auVar39[7] = -(cVar18 == auVar38[7]);
    auVar39[8] = -(cVar19 == auVar38[0]);
    auVar39[9] = -(cVar20 == auVar38[1]);
    auVar39[10] = -(cVar21 == auVar38[2]);
    auVar39[0xb] = -(cVar22 == auVar38[3]);
    auVar39[0xc] = -(cVar23 == auVar38[4]);
    auVar39[0xd] = -(cVar24 == auVar38[5]);
    auVar39[0xe] = -(cVar25 == auVar38[6]);
    auVar39[0xf] = -(cVar26 == auVar38[7]);
    uVar27 = (ushort)(SUB161(auVar39 >> 7,0) & 1) | (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe | (ushort)(auVar39[0xf] >> 7) << 0xf;
    uVar34 = (uint)uVar27;
    if (uVar27 != 0) {
      do {
        uVar5 = 0;
        if (uVar34 != 0) {
          for (; (uVar34 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        uVar36 = uVar5 + uVar29 & uVar31;
        lVar35 = uVar36 * -0x180;
        if (param_4 == *(size_t *)(lVar2 + -0x170 + lVar35)) {
          lVar35 = lVar35 + lVar2;
          iVar28 = memcmp(param_3,*(void **)(lVar35 + -0x178),param_4);
          if (iVar28 == 0) {
            lVar30 = ((longlong)(uVar36 * 0x180) >> 7) * -0x5555555555555555;
            uVar31 = lVar30 - 0x10U & uVar31;
            pcVar1 = (char *)(lVar2 + uVar31);
            auVar38[0] = -(*pcVar1 == -1);
            auVar38[1] = -(pcVar1[1] == -1);
            auVar38[2] = -(pcVar1[2] == -1);
            auVar38[3] = -(pcVar1[3] == -1);
            auVar38[4] = -(pcVar1[4] == -1);
            auVar38[5] = -(pcVar1[5] == -1);
            auVar38[6] = -(pcVar1[6] == -1);
            auVar38[7] = -(pcVar1[7] == -1);
            auVar38[8] = -(pcVar1[8] == -1);
            auVar38[9] = -(pcVar1[9] == -1);
            auVar38[10] = -(pcVar1[10] == -1);
            auVar38[0xb] = -(pcVar1[0xb] == -1);
            auVar38[0xc] = -(pcVar1[0xc] == -1);
            auVar38[0xd] = -(pcVar1[0xd] == -1);
            auVar38[0xe] = -(pcVar1[0xe] == -1);
            auVar38[0xf] = -(pcVar1[0xf] == -1);
            uVar6 = (ushort)(SUB161(auVar38 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar38[0xf] >> 7) << 0xf;
            pcVar1 = (char *)(lVar2 + lVar30);
            auVar40[0] = -(*pcVar1 == -1);
            auVar40[1] = -(pcVar1[1] == -1);
            auVar40[2] = -(pcVar1[2] == -1);
            auVar40[3] = -(pcVar1[3] == -1);
            auVar40[4] = -(pcVar1[4] == -1);
            auVar40[5] = -(pcVar1[5] == -1);
            auVar40[6] = -(pcVar1[6] == -1);
            auVar40[7] = -(pcVar1[7] == -1);
            auVar40[8] = -(pcVar1[8] == -1);
            auVar40[9] = -(pcVar1[9] == -1);
            auVar40[10] = -(pcVar1[10] == -1);
            auVar40[0xb] = -(pcVar1[0xb] == -1);
            auVar40[0xc] = -(pcVar1[0xc] == -1);
            auVar40[0xd] = -(pcVar1[0xd] == -1);
            auVar40[0xe] = -(pcVar1[0xe] == -1);
            auVar40[0xf] = -(pcVar1[0xf] == -1);
            uVar27 = 0xf;
            if (uVar6 != 0) {
              for (; uVar6 >> uVar27 == 0; uVar27 = uVar27 - 1) {
              }
            }
            uVar34 = (ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                             (ushort)(auVar40[0xf] >> 7) << 0xf) | 0x10000;
            iVar7 = 0;
            if (uVar34 != 0) {
              for (; (uVar34 >> iVar7 & 1) == 0; iVar7 = iVar7 + 1) {
              }
            }
            uVar32 = 0x80;
            if ((ushort)((short)iVar7 + (uVar27 ^ 0xf)) < 0x10) {
              param_2[2] = param_2[2] + 1;
              uVar32 = 0xff;
            }
            *(undefined1 *)(lVar2 + lVar30) = uVar32;
            *(undefined1 *)(lVar2 + 0x10 + uVar31) = uVar32;
            param_2[3] = param_2[3] + -1;
            uVar3 = *(undefined8 *)(lVar35 + -0x180);
            uVar4 = *(undefined8 *)(lVar35 + -0x178);
            lVar33 = *(longlong *)(lVar35 + -0x168);
            FUN_140469a10(local_1d8,lVar35 + -0x160,0x160);
            if (lVar33 == -1) {
              lVar33 = -1;
            }
            else {
              FUN_140469a10(param_1 + 1,local_1d8,0x160);
              FUN_1400011d8(uVar3,uVar4,1,1);
            }
            goto LAB_140169bb5;
          }
        }
        uVar27 = (ushort)(uVar34 - 1) & (ushort)uVar34;
        uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar27);
      } while (uVar27 != 0);
    }
    auVar41[0] = -(cVar11 == (char)iVar7);
    auVar41[1] = -(cVar12 == (char)((uint)iVar7 >> 8));
    auVar41[2] = -(cVar13 == (char)((uint)iVar7 >> 0x10));
    auVar41[3] = -(cVar14 == (char)((uint)iVar7 >> 0x18));
    auVar41[4] = -(cVar15 == (char)iVar8);
    auVar41[5] = -(cVar16 == (char)((uint)iVar8 >> 8));
    auVar41[6] = -(cVar17 == (char)((uint)iVar8 >> 0x10));
    auVar41[7] = -(cVar18 == (char)((uint)iVar8 >> 0x18));
    auVar41[8] = -(cVar19 == (char)iVar9);
    auVar41[9] = -(cVar20 == (char)((uint)iVar9 >> 8));
    auVar41[10] = -(cVar21 == (char)((uint)iVar9 >> 0x10));
    auVar41[0xb] = -(cVar22 == (char)((uint)iVar9 >> 0x18));
    auVar41[0xc] = -(cVar23 == (char)iVar10);
    auVar41[0xd] = -(cVar24 == (char)((uint)iVar10 >> 8));
    auVar41[0xe] = -(cVar25 == (char)((uint)iVar10 >> 0x10));
    auVar41[0xf] = -(cVar26 == (char)((uint)iVar10 >> 0x18));
    lVar33 = -1;
    if ((((((((((((((((SUB161(auVar41 >> 7,0) & 1) != 0 || (SUB161(auVar41 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x17,0) & 1) != 0) || (SUB161(auVar41 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x27,0) & 1) != 0) || (SUB161(auVar41 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar41 >> 0x37,0) & 1) != 0) || (SUB161(auVar41 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar41 >> 0x47,0) & 1) != 0) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar41 >> 0x57,0) & 1) != 0) || (SUB161(auVar41 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar41 >> 0x67,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar41 >> 0x77,0) & 1) != 0) || auVar41[0xf] < '\0') break;
    uVar29 = uVar29 + lVar30 + 0x10;
    lVar30 = lVar30 + 0x10;
  }
LAB_140169bb5:
  *param_1 = lVar33;
  return;
}


