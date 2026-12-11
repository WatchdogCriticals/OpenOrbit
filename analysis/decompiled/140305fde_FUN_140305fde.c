// FUN_140305fde @ 140305fde size=594

void FUN_140305fde(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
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
  ulonglong uVar28;
  longlong lVar29;
  ulonglong uVar30;
  undefined1 uVar31;
  ulonglong uVar32;
  uint uVar33;
  longlong lVar34;
  byte bVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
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
  undefined1 auVar39 [16];
  undefined1 local_128 [232];
  
  uVar28 = FUN_140305ce5(param_2[4],param_2[5]);
  lVar3 = *param_2;
  uVar30 = param_2[1];
  bVar35 = (byte)(uVar28 >> 0x39);
  auVar36 = ZEXT216(CONCAT11(bVar35,bVar35));
  auVar36 = pshuflw(auVar36,auVar36,0);
  lVar29 = 0;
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
  do {
    uVar28 = uVar28 & uVar30;
    pcVar1 = (char *)(lVar3 + uVar28);
    cVar2 = *pcVar1;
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
    auVar37[0] = -(cVar2 == auVar36[0]);
    auVar37[1] = -(cVar11 == auVar36[1]);
    auVar37[2] = -(cVar12 == auVar36[2]);
    auVar37[3] = -(cVar13 == auVar36[3]);
    auVar37[4] = -(cVar14 == auVar36[4]);
    auVar37[5] = -(cVar15 == auVar36[5]);
    auVar37[6] = -(cVar16 == auVar36[6]);
    auVar37[7] = -(cVar17 == auVar36[7]);
    auVar37[8] = -(cVar18 == auVar36[0]);
    auVar37[9] = -(cVar19 == auVar36[1]);
    auVar37[10] = -(cVar20 == auVar36[2]);
    auVar37[0xb] = -(cVar21 == auVar36[3]);
    auVar37[0xc] = -(cVar22 == auVar36[4]);
    auVar37[0xd] = -(cVar23 == auVar36[5]);
    auVar37[0xe] = -(cVar24 == auVar36[6]);
    auVar37[0xf] = -(cVar25 == auVar36[7]);
    uVar27 = (ushort)(SUB161(auVar37 >> 7,0) & 1) | (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe | (ushort)(auVar37[0xf] >> 7) << 0xf;
    uVar33 = (uint)uVar27;
    if (uVar27 != 0) {
      do {
        uVar5 = 0;
        if (uVar33 != 0) {
          for (; (uVar33 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        uVar32 = uVar5 + uVar28 & uVar30;
        lVar34 = uVar32 * -0xd8;
        cVar26 = FUN_140305f95(param_3,lVar3 + lVar34 + -0xd8);
        if (cVar26 != '\0') {
          lVar34 = lVar34 + lVar3;
          lVar29 = ((longlong)(uVar32 * 0xd8) >> 3) * -0x7b425ed097b425ed;
          uVar30 = lVar29 - 0x10U & uVar30;
          pcVar1 = (char *)(lVar3 + uVar30);
          auVar36[0] = -(*pcVar1 == -1);
          auVar36[1] = -(pcVar1[1] == -1);
          auVar36[2] = -(pcVar1[2] == -1);
          auVar36[3] = -(pcVar1[3] == -1);
          auVar36[4] = -(pcVar1[4] == -1);
          auVar36[5] = -(pcVar1[5] == -1);
          auVar36[6] = -(pcVar1[6] == -1);
          auVar36[7] = -(pcVar1[7] == -1);
          auVar36[8] = -(pcVar1[8] == -1);
          auVar36[9] = -(pcVar1[9] == -1);
          auVar36[10] = -(pcVar1[10] == -1);
          auVar36[0xb] = -(pcVar1[0xb] == -1);
          auVar36[0xc] = -(pcVar1[0xc] == -1);
          auVar36[0xd] = -(pcVar1[0xd] == -1);
          auVar36[0xe] = -(pcVar1[0xe] == -1);
          auVar36[0xf] = -(pcVar1[0xf] == -1);
          uVar6 = (ushort)(SUB161(auVar36 >> 7,0) & 1) | (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar36[0xf] >> 7) << 0xf;
          pcVar1 = (char *)(lVar3 + lVar29);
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
          uVar27 = 0xf;
          if (uVar6 != 0) {
            for (; uVar6 >> uVar27 == 0; uVar27 = uVar27 - 1) {
            }
          }
          uVar33 = (ushort)((ushort)(SUB161(auVar38 >> 7,0) & 1) |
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
                           (ushort)(auVar38[0xf] >> 7) << 0xf) | 0x10000;
          iVar7 = 0;
          if (uVar33 != 0) {
            for (; (uVar33 >> iVar7 & 1) == 0; iVar7 = iVar7 + 1) {
            }
          }
          uVar31 = 0x80;
          if ((ushort)((short)iVar7 + (uVar27 ^ 0xf)) < 0x10) {
            param_2[2] = param_2[2] + 1;
            uVar31 = 0xff;
          }
          *(undefined1 *)(lVar3 + lVar29) = uVar31;
          *(undefined1 *)(lVar3 + 0x10 + uVar30) = uVar31;
          param_2[3] = param_2[3] + -1;
          cVar2 = *(char *)(lVar34 + -0xd8);
          lVar3 = *(longlong *)(lVar34 + -0xd0);
          uVar4 = *(undefined8 *)(lVar34 + -200);
          lVar29 = *(longlong *)(lVar34 + -0xb8);
          FUN_140469a10(local_128,lVar34 + -0xb0,0xb0);
          if (lVar29 != -1) {
            *param_1 = lVar29;
            FUN_140469a10(param_1 + 1,local_128,0xb0);
            if (lVar3 == -1 || cVar2 != '\0') {
              return;
            }
            FUN_1400011d8(lVar3,uVar4,1,1);
            return;
          }
          goto LAB_1403061fc;
        }
        uVar27 = (ushort)(uVar33 - 1) & (ushort)uVar33;
        uVar33 = CONCAT22((short)(uVar33 - 1 >> 0x10),uVar27);
      } while (uVar27 != 0);
    }
    auVar39[0] = -(cVar2 == (char)iVar7);
    auVar39[1] = -(cVar11 == (char)((uint)iVar7 >> 8));
    auVar39[2] = -(cVar12 == (char)((uint)iVar7 >> 0x10));
    auVar39[3] = -(cVar13 == (char)((uint)iVar7 >> 0x18));
    auVar39[4] = -(cVar14 == (char)iVar8);
    auVar39[5] = -(cVar15 == (char)((uint)iVar8 >> 8));
    auVar39[6] = -(cVar16 == (char)((uint)iVar8 >> 0x10));
    auVar39[7] = -(cVar17 == (char)((uint)iVar8 >> 0x18));
    auVar39[8] = -(cVar18 == (char)iVar9);
    auVar39[9] = -(cVar19 == (char)((uint)iVar9 >> 8));
    auVar39[10] = -(cVar20 == (char)((uint)iVar9 >> 0x10));
    auVar39[0xb] = -(cVar21 == (char)((uint)iVar9 >> 0x18));
    auVar39[0xc] = -(cVar22 == (char)iVar10);
    auVar39[0xd] = -(cVar23 == (char)((uint)iVar10 >> 8));
    auVar39[0xe] = -(cVar24 == (char)((uint)iVar10 >> 0x10));
    auVar39[0xf] = -(cVar25 == (char)((uint)iVar10 >> 0x18));
    if ((((((((((((((((SUB161(auVar39 >> 7,0) & 1) != 0 || (SUB161(auVar39 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar39 >> 0x17,0) & 1) != 0) || (SUB161(auVar39 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar39 >> 0x27,0) & 1) != 0) || (SUB161(auVar39 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar39 >> 0x37,0) & 1) != 0) || (SUB161(auVar39 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar39 >> 0x47,0) & 1) != 0) || (SUB161(auVar39 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar39 >> 0x57,0) & 1) != 0) || (SUB161(auVar39 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar39 >> 0x67,0) & 1) != 0) || (SUB161(auVar39 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar39 >> 0x77,0) & 1) != 0) || auVar39[0xf] < '\0') {
LAB_1403061fc:
      *param_1 = -1;
      return;
    }
    uVar28 = uVar28 + lVar29 + 0x10;
    lVar29 = lVar29 + 0x10;
  } while( true );
}


