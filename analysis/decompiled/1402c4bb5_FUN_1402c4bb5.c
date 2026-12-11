// FUN_1402c4bb5 @ 1402c4bb5 size=540

void FUN_1402c4bb5(longlong *param_1,longlong *param_2,longlong param_3)

{
  char *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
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
  char cVar27;
  char cVar28;
  longlong lVar29;
  char cVar30;
  ushort uVar31;
  ulonglong uVar32;
  longlong lVar33;
  ulonglong uVar34;
  undefined1 uVar35;
  ulonglong uVar36;
  longlong lVar37;
  uint uVar38;
  longlong lVar39;
  byte bVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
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
  undefined1 auVar44 [16];
  
  uVar32 = FUN_1402c55fb(param_2[4],param_2[5]);
  lVar2 = *param_2;
  uVar34 = param_2[1];
  bVar40 = (byte)(uVar32 >> 0x39);
  auVar41 = ZEXT216(CONCAT11(bVar40,bVar40));
  auVar41 = pshuflw(auVar41,auVar41,0);
  lVar33 = 0;
  iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                            CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                  CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                            CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                  CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar12 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                            CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                  CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  while( true ) {
    uVar32 = uVar32 & uVar34;
    pcVar1 = (char *)(lVar2 + uVar32);
    cVar13 = *pcVar1;
    cVar14 = pcVar1[1];
    cVar15 = pcVar1[2];
    cVar16 = pcVar1[3];
    cVar17 = pcVar1[4];
    cVar18 = pcVar1[5];
    cVar19 = pcVar1[6];
    cVar20 = pcVar1[7];
    cVar21 = pcVar1[8];
    cVar22 = pcVar1[9];
    cVar23 = pcVar1[10];
    cVar24 = pcVar1[0xb];
    cVar25 = pcVar1[0xc];
    cVar26 = pcVar1[0xd];
    cVar27 = pcVar1[0xe];
    cVar28 = pcVar1[0xf];
    auVar42[0] = -(cVar13 == auVar41[0]);
    auVar42[1] = -(cVar14 == auVar41[1]);
    auVar42[2] = -(cVar15 == auVar41[2]);
    auVar42[3] = -(cVar16 == auVar41[3]);
    auVar42[4] = -(cVar17 == auVar41[4]);
    auVar42[5] = -(cVar18 == auVar41[5]);
    auVar42[6] = -(cVar19 == auVar41[6]);
    auVar42[7] = -(cVar20 == auVar41[7]);
    auVar42[8] = -(cVar21 == auVar41[0]);
    auVar42[9] = -(cVar22 == auVar41[1]);
    auVar42[10] = -(cVar23 == auVar41[2]);
    auVar42[0xb] = -(cVar24 == auVar41[3]);
    auVar42[0xc] = -(cVar25 == auVar41[4]);
    auVar42[0xd] = -(cVar26 == auVar41[5]);
    auVar42[0xe] = -(cVar27 == auVar41[6]);
    auVar42[0xf] = -(cVar28 == auVar41[7]);
    uVar31 = (ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe | (ushort)(auVar42[0xf] >> 7) << 0xf;
    uVar38 = (uint)uVar31;
    if (uVar31 != 0) {
      do {
        uVar7 = 0;
        if (uVar38 != 0) {
          for (; (uVar38 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        uVar36 = uVar7 + uVar32 & uVar34;
        lVar39 = uVar36 * -0x50;
        cVar30 = FUN_14002ebaf(param_3,lVar2 + lVar39 + -0x50);
        if (cVar30 != '\0') {
          lVar39 = lVar39 + lVar2;
          cVar30 = FUN_14002e811(*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x20),
                                 *(undefined8 *)(lVar39 + -0x38),*(undefined8 *)(lVar39 + -0x30));
          if (cVar30 != '\0') {
            lVar33 = ((longlong)(uVar36 * 0x50) >> 4) * -0x3333333333333333;
            uVar34 = lVar33 - 0x10U & uVar34;
            pcVar1 = (char *)(lVar2 + uVar34);
            auVar41[0] = -(*pcVar1 == -1);
            auVar41[1] = -(pcVar1[1] == -1);
            auVar41[2] = -(pcVar1[2] == -1);
            auVar41[3] = -(pcVar1[3] == -1);
            auVar41[4] = -(pcVar1[4] == -1);
            auVar41[5] = -(pcVar1[5] == -1);
            auVar41[6] = -(pcVar1[6] == -1);
            auVar41[7] = -(pcVar1[7] == -1);
            auVar41[8] = -(pcVar1[8] == -1);
            auVar41[9] = -(pcVar1[9] == -1);
            auVar41[10] = -(pcVar1[10] == -1);
            auVar41[0xb] = -(pcVar1[0xb] == -1);
            auVar41[0xc] = -(pcVar1[0xc] == -1);
            auVar41[0xd] = -(pcVar1[0xd] == -1);
            auVar41[0xe] = -(pcVar1[0xe] == -1);
            auVar41[0xf] = -(pcVar1[0xf] == -1);
            uVar8 = (ushort)(SUB161(auVar41 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar41[0xf] >> 7) << 0xf;
            pcVar1 = (char *)(lVar2 + lVar33);
            auVar43[0] = -(*pcVar1 == -1);
            auVar43[1] = -(pcVar1[1] == -1);
            auVar43[2] = -(pcVar1[2] == -1);
            auVar43[3] = -(pcVar1[3] == -1);
            auVar43[4] = -(pcVar1[4] == -1);
            auVar43[5] = -(pcVar1[5] == -1);
            auVar43[6] = -(pcVar1[6] == -1);
            auVar43[7] = -(pcVar1[7] == -1);
            auVar43[8] = -(pcVar1[8] == -1);
            auVar43[9] = -(pcVar1[9] == -1);
            auVar43[10] = -(pcVar1[10] == -1);
            auVar43[0xb] = -(pcVar1[0xb] == -1);
            auVar43[0xc] = -(pcVar1[0xc] == -1);
            auVar43[0xd] = -(pcVar1[0xd] == -1);
            auVar43[0xe] = -(pcVar1[0xe] == -1);
            auVar43[0xf] = -(pcVar1[0xf] == -1);
            uVar31 = 0xf;
            if (uVar8 != 0) {
              for (; uVar8 >> uVar31 == 0; uVar31 = uVar31 - 1) {
              }
            }
            uVar38 = (ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                             (ushort)(auVar43[0xf] >> 7) << 0xf) | 0x10000;
            iVar9 = 0;
            if (uVar38 != 0) {
              for (; (uVar38 >> iVar9 & 1) == 0; iVar9 = iVar9 + 1) {
              }
            }
            uVar35 = 0x80;
            if ((ushort)((short)iVar9 + (uVar31 ^ 0xf)) < 0x10) {
              param_2[2] = param_2[2] + 1;
              uVar35 = 0xff;
            }
            *(undefined1 *)(lVar2 + lVar33) = uVar35;
            *(undefined1 *)(lVar2 + 0x10 + uVar34) = uVar35;
            param_2[3] = param_2[3] + -1;
            uVar35 = *(undefined1 *)(lVar39 + -0x50);
            uVar3 = *(undefined8 *)(lVar39 + -0x48);
            lVar2 = *(longlong *)(lVar39 + -0x40);
            uVar4 = *(undefined8 *)(lVar39 + -0x38);
            uVar5 = *(undefined8 *)(lVar39 + -0x30);
            uVar6 = *(undefined8 *)(lVar39 + -0x28);
            lVar37 = *(longlong *)(lVar39 + -0x20);
            lVar33 = *(longlong *)(lVar39 + -0x18);
            lVar29 = *(longlong *)(lVar39 + -0x10);
            if (lVar37 == -1) {
              lVar37 = -1;
            }
            else {
              param_1[3] = *(longlong *)(lVar39 + -8);
              param_1[1] = lVar33;
              param_1[2] = lVar29;
              FUN_14002a189(CONCAT71((int7)(uVar34 >> 8),uVar35),uVar3);
              (**(code **)(lVar2 + 0x20))(uVar6,uVar4,uVar5);
            }
            goto LAB_1402c4da9;
          }
        }
        uVar31 = (ushort)(uVar38 - 1) & (ushort)uVar38;
        uVar38 = CONCAT22((short)(uVar38 - 1 >> 0x10),uVar31);
      } while (uVar31 != 0);
    }
    auVar44[0] = -(cVar13 == (char)iVar9);
    auVar44[1] = -(cVar14 == (char)((uint)iVar9 >> 8));
    auVar44[2] = -(cVar15 == (char)((uint)iVar9 >> 0x10));
    auVar44[3] = -(cVar16 == (char)((uint)iVar9 >> 0x18));
    auVar44[4] = -(cVar17 == (char)iVar10);
    auVar44[5] = -(cVar18 == (char)((uint)iVar10 >> 8));
    auVar44[6] = -(cVar19 == (char)((uint)iVar10 >> 0x10));
    auVar44[7] = -(cVar20 == (char)((uint)iVar10 >> 0x18));
    auVar44[8] = -(cVar21 == (char)iVar11);
    auVar44[9] = -(cVar22 == (char)((uint)iVar11 >> 8));
    auVar44[10] = -(cVar23 == (char)((uint)iVar11 >> 0x10));
    auVar44[0xb] = -(cVar24 == (char)((uint)iVar11 >> 0x18));
    auVar44[0xc] = -(cVar25 == (char)iVar12);
    auVar44[0xd] = -(cVar26 == (char)((uint)iVar12 >> 8));
    auVar44[0xe] = -(cVar27 == (char)((uint)iVar12 >> 0x10));
    auVar44[0xf] = -(cVar28 == (char)((uint)iVar12 >> 0x18));
    lVar37 = -1;
    if ((((((((((((((((SUB161(auVar44 >> 7,0) & 1) != 0 || (SUB161(auVar44 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar44 >> 0x17,0) & 1) != 0) || (SUB161(auVar44 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar44 >> 0x27,0) & 1) != 0) || (SUB161(auVar44 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar44 >> 0x37,0) & 1) != 0) || (SUB161(auVar44 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar44 >> 0x47,0) & 1) != 0) || (SUB161(auVar44 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar44 >> 0x57,0) & 1) != 0) || (SUB161(auVar44 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar44 >> 0x67,0) & 1) != 0) || (SUB161(auVar44 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar44 >> 0x77,0) & 1) != 0) || auVar44[0xf] < '\0') break;
    uVar32 = uVar32 + lVar33 + 0x10;
    lVar33 = lVar33 + 0x10;
  }
LAB_1402c4da9:
  *param_1 = lVar37;
  return;
}


