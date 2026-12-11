// FUN_1402096b0 @ 1402096b0 size=492

void FUN_1402096b0(undefined8 *param_1,longlong *param_2,void *param_3,size_t param_4)

{
  char *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  char cVar25;
  ushort uVar26;
  int iVar27;
  ulonglong uVar28;
  longlong lVar29;
  ulonglong uVar30;
  undefined1 uVar31;
  longlong lVar32;
  undefined8 *puVar33;
  uint uVar34;
  ulonglong uVar35;
  byte bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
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
  undefined1 auVar40 [16];
  
  uVar28 = FUN_140269032(param_2[4],param_2[5]);
  lVar2 = *param_2;
  uVar30 = param_2[1];
  bVar36 = (byte)(uVar28 >> 0x39);
  auVar37 = ZEXT216(CONCAT11(bVar36,bVar36));
  auVar37 = pshuflw(auVar37,auVar37,0);
  lVar29 = 0;
  iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                 CONCAT13(unaff_XMM7_Bl,
                          CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                 CONCAT13(unaff_XMM7_Bp,
                          CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  while( true ) {
    uVar28 = uVar28 & uVar30;
    pcVar1 = (char *)(lVar2 + uVar28);
    cVar10 = *pcVar1;
    cVar11 = pcVar1[1];
    cVar12 = pcVar1[2];
    cVar13 = pcVar1[3];
    cVar14 = pcVar1[4];
    cVar15 = pcVar1[5];
    cVar16 = pcVar1[6];
    cVar17 = pcVar1[7];
    cVar18 = pcVar1[8];
    cVar19 = pcVar1[9];
    cVar20 = pcVar1[10];
    cVar21 = pcVar1[0xb];
    cVar22 = pcVar1[0xc];
    cVar23 = pcVar1[0xd];
    cVar24 = pcVar1[0xe];
    cVar25 = pcVar1[0xf];
    auVar38[0] = -(cVar10 == auVar37[0]);
    auVar38[1] = -(cVar11 == auVar37[1]);
    auVar38[2] = -(cVar12 == auVar37[2]);
    auVar38[3] = -(cVar13 == auVar37[3]);
    auVar38[4] = -(cVar14 == auVar37[4]);
    auVar38[5] = -(cVar15 == auVar37[5]);
    auVar38[6] = -(cVar16 == auVar37[6]);
    auVar38[7] = -(cVar17 == auVar37[7]);
    auVar38[8] = -(cVar18 == auVar37[0]);
    auVar38[9] = -(cVar19 == auVar37[1]);
    auVar38[10] = -(cVar20 == auVar37[2]);
    auVar38[0xb] = -(cVar21 == auVar37[3]);
    auVar38[0xc] = -(cVar22 == auVar37[4]);
    auVar38[0xd] = -(cVar23 == auVar37[5]);
    auVar38[0xe] = -(cVar24 == auVar37[6]);
    auVar38[0xf] = -(cVar25 == auVar37[7]);
    uVar26 = (ushort)(SUB161(auVar38 >> 7,0) & 1) | (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe | (ushort)(auVar38[0xf] >> 7) << 0xf;
    uVar34 = (uint)uVar26;
    if (uVar26 != 0) {
      do {
        uVar4 = 0;
        if (uVar34 != 0) {
          for (; (uVar34 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar35 = uVar4 + uVar28 & uVar30;
        lVar32 = uVar35 * -0x68;
        if (param_4 == *(size_t *)(lVar2 + -0x58 + lVar32)) {
          lVar32 = lVar32 + lVar2;
          iVar27 = memcmp(param_3,*(void **)(lVar32 + -0x60),param_4);
          if (iVar27 == 0) {
            lVar29 = ((longlong)(uVar35 * 0x68) >> 3) * 0x4ec4ec4ec4ec4ec5;
            uVar30 = lVar29 - 0x10U & uVar30;
            pcVar1 = (char *)(lVar2 + uVar30);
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
            uVar5 = (ushort)(SUB161(auVar37 >> 7,0) & 1) |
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
                    (ushort)(auVar37[0xf] >> 7) << 0xf;
            pcVar1 = (char *)(lVar2 + lVar29);
            auVar39[0] = -(*pcVar1 == -1);
            auVar39[1] = -(pcVar1[1] == -1);
            auVar39[2] = -(pcVar1[2] == -1);
            auVar39[3] = -(pcVar1[3] == -1);
            auVar39[4] = -(pcVar1[4] == -1);
            auVar39[5] = -(pcVar1[5] == -1);
            auVar39[6] = -(pcVar1[6] == -1);
            auVar39[7] = -(pcVar1[7] == -1);
            auVar39[8] = -(pcVar1[8] == -1);
            auVar39[9] = -(pcVar1[9] == -1);
            auVar39[10] = -(pcVar1[10] == -1);
            auVar39[0xb] = -(pcVar1[0xb] == -1);
            auVar39[0xc] = -(pcVar1[0xc] == -1);
            auVar39[0xd] = -(pcVar1[0xd] == -1);
            auVar39[0xe] = -(pcVar1[0xe] == -1);
            auVar39[0xf] = -(pcVar1[0xf] == -1);
            uVar26 = 0xf;
            if (uVar5 != 0) {
              for (; uVar5 >> uVar26 == 0; uVar26 = uVar26 - 1) {
              }
            }
            uVar34 = (ushort)((ushort)(SUB161(auVar39 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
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
                              (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe |
                             (ushort)(auVar39[0xf] >> 7) << 0xf) | 0x10000;
            iVar6 = 0;
            if (uVar34 != 0) {
              for (; (uVar34 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
              }
            }
            uVar31 = 0x80;
            if ((ushort)((short)iVar6 + (uVar26 ^ 0xf)) < 0x10) {
              param_2[2] = param_2[2] + 1;
              uVar31 = 0xff;
            }
            *(undefined1 *)(lVar2 + lVar29) = uVar31;
            *(undefined1 *)(lVar2 + 0x10 + uVar30) = uVar31;
            param_2[3] = param_2[3] + -1;
            lVar2 = *(longlong *)(lVar32 + -0x68);
            if (lVar2 != -1) {
              uVar3 = *(undefined8 *)(lVar32 + -0x60);
              puVar33 = (undefined8 *)(lVar32 + -0x50);
              for (lVar29 = 10; lVar29 != 0; lVar29 = lVar29 + -1) {
                *param_1 = *puVar33;
                puVar33 = puVar33 + 1;
                param_1 = param_1 + 1;
              }
              FUN_1400011d8(lVar2,uVar3,1,1);
              return;
            }
            goto LAB_140209874;
          }
        }
        uVar26 = (ushort)(uVar34 - 1) & (ushort)uVar34;
        uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar26);
      } while (uVar26 != 0);
    }
    auVar40[0] = -(cVar10 == (char)iVar6);
    auVar40[1] = -(cVar11 == (char)((uint)iVar6 >> 8));
    auVar40[2] = -(cVar12 == (char)((uint)iVar6 >> 0x10));
    auVar40[3] = -(cVar13 == (char)((uint)iVar6 >> 0x18));
    auVar40[4] = -(cVar14 == (char)iVar7);
    auVar40[5] = -(cVar15 == (char)((uint)iVar7 >> 8));
    auVar40[6] = -(cVar16 == (char)((uint)iVar7 >> 0x10));
    auVar40[7] = -(cVar17 == (char)((uint)iVar7 >> 0x18));
    auVar40[8] = -(cVar18 == (char)iVar8);
    auVar40[9] = -(cVar19 == (char)((uint)iVar8 >> 8));
    auVar40[10] = -(cVar20 == (char)((uint)iVar8 >> 0x10));
    auVar40[0xb] = -(cVar21 == (char)((uint)iVar8 >> 0x18));
    auVar40[0xc] = -(cVar22 == (char)iVar9);
    auVar40[0xd] = -(cVar23 == (char)((uint)iVar9 >> 8));
    auVar40[0xe] = -(cVar24 == (char)((uint)iVar9 >> 0x10));
    auVar40[0xf] = -(cVar25 == (char)((uint)iVar9 >> 0x18));
    if ((((((((((((((((SUB161(auVar40 >> 7,0) & 1) != 0 || (SUB161(auVar40 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar40 >> 0x17,0) & 1) != 0) || (SUB161(auVar40 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar40 >> 0x27,0) & 1) != 0) || (SUB161(auVar40 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar40 >> 0x37,0) & 1) != 0) || (SUB161(auVar40 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar40 >> 0x47,0) & 1) != 0) || (SUB161(auVar40 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar40 >> 0x57,0) & 1) != 0) || (SUB161(auVar40 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar40 >> 0x67,0) & 1) != 0) || (SUB161(auVar40 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar40 >> 0x77,0) & 1) != 0) || auVar40[0xf] < '\0') break;
    uVar28 = uVar28 + lVar29 + 0x10;
    lVar29 = lVar29 + 0x10;
  }
LAB_140209874:
  *param_1 = 0xffffffffffffffff;
  return;
}


