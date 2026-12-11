// FUN_14030f59d @ 14030f59d size=617

void FUN_14030f59d(undefined8 *param_1,longlong *param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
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
  char cVar29;
  char cVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  char cVar34;
  ushort uVar35;
  ulonglong uVar36;
  longlong lVar37;
  uint uVar38;
  longlong lVar39;
  ulonglong uVar40;
  byte bVar41;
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
  
  uVar36 = FUN_140305ce5(param_2[4],param_2[5]);
  lVar5 = *param_2;
  uVar6 = param_2[1];
  bVar41 = (byte)(uVar36 >> 0x39);
  auVar42 = ZEXT216(CONCAT11(bVar41,bVar41));
  auVar42 = pshuflw(auVar42,auVar42,0);
  cVar2 = *param_3;
  cVar3 = param_3[1];
  iVar4 = *(int *)(param_3 + 2);
  lVar7 = *(longlong *)(param_3 + 10);
  lVar8 = *(longlong *)(param_3 + 2);
  lVar9 = *(longlong *)(param_3 + 8);
  lVar37 = 0;
  iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                            CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                  CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar12 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                            CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                  CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar13 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                            CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                  CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar14 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                            CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                  CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  uVar40 = uVar36;
  do {
    uVar40 = uVar40 & uVar6;
    pcVar1 = (char *)(lVar5 + uVar40);
    cVar15 = *pcVar1;
    cVar16 = pcVar1[1];
    cVar17 = pcVar1[2];
    cVar18 = pcVar1[3];
    cVar19 = pcVar1[4];
    cVar20 = pcVar1[5];
    cVar21 = pcVar1[6];
    cVar22 = pcVar1[7];
    cVar23 = pcVar1[8];
    cVar24 = pcVar1[9];
    cVar25 = pcVar1[10];
    cVar26 = pcVar1[0xb];
    cVar27 = pcVar1[0xc];
    cVar28 = pcVar1[0xd];
    cVar29 = pcVar1[0xe];
    cVar30 = pcVar1[0xf];
    auVar43[0] = -(cVar15 == auVar42[0]);
    auVar43[1] = -(cVar16 == auVar42[1]);
    auVar43[2] = -(cVar17 == auVar42[2]);
    auVar43[3] = -(cVar18 == auVar42[3]);
    auVar43[4] = -(cVar19 == auVar42[4]);
    auVar43[5] = -(cVar20 == auVar42[5]);
    auVar43[6] = -(cVar21 == auVar42[6]);
    auVar43[7] = -(cVar22 == auVar42[7]);
    auVar43[8] = -(cVar23 == auVar42[0]);
    auVar43[9] = -(cVar24 == auVar42[1]);
    auVar43[10] = -(cVar25 == auVar42[2]);
    auVar43[0xb] = -(cVar26 == auVar42[3]);
    auVar43[0xc] = -(cVar27 == auVar42[4]);
    auVar43[0xd] = -(cVar28 == auVar42[5]);
    auVar43[0xe] = -(cVar29 == auVar42[6]);
    auVar43[0xf] = -(cVar30 == auVar42[7]);
    uVar35 = (ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe | (ushort)(auVar43[0xf] >> 7) << 0xf;
    uVar38 = (uint)uVar35;
    while (uVar35 != 0) {
      uVar10 = 0;
      if (uVar38 != 0) {
        for (; (uVar38 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
        }
      }
      lVar39 = (uVar10 + uVar40 & uVar6) * -0xd8;
      if (*(char *)(lVar5 + -0xd8 + lVar39) == cVar2) {
        lVar39 = lVar39 + lVar5;
        if (cVar2 == '\0') {
          cVar34 = FUN_14034a235(lVar39 + -0xd0,param_3 + 8);
          if (cVar34 != '\0') {
            param_1[1] = lVar39;
            param_1[2] = param_2;
            *(undefined1 *)param_1 = 2;
            if (lVar9 == -1) {
              return;
            }
            FUN_1400011d8(lVar9,*(undefined8 *)(param_3 + 0x10),1,1);
            return;
          }
        }
        else if (*(char *)(lVar39 + -0xd7) == cVar3) {
          if (cVar3 == '\0') {
            if (*(int *)(lVar39 + -0xd6) == iVar4) goto LAB_14030f7c4;
          }
          else if (*(longlong *)(lVar39 + -0xce) == lVar7 && *(longlong *)(lVar39 + -0xd6) == lVar8)
          {
LAB_14030f7c4:
            param_1[1] = lVar39;
            param_1[2] = param_2;
            *(undefined1 *)param_1 = 2;
            return;
          }
        }
      }
      uVar35 = (ushort)(uVar38 - 1) & (ushort)uVar38;
      uVar38 = CONCAT22((short)(uVar38 - 1 >> 0x10),uVar35);
    }
    auVar44[0] = -(cVar15 == (char)iVar11);
    auVar44[1] = -(cVar16 == (char)((uint)iVar11 >> 8));
    auVar44[2] = -(cVar17 == (char)((uint)iVar11 >> 0x10));
    auVar44[3] = -(cVar18 == (char)((uint)iVar11 >> 0x18));
    auVar44[4] = -(cVar19 == (char)iVar12);
    auVar44[5] = -(cVar20 == (char)((uint)iVar12 >> 8));
    auVar44[6] = -(cVar21 == (char)((uint)iVar12 >> 0x10));
    auVar44[7] = -(cVar22 == (char)((uint)iVar12 >> 0x18));
    auVar44[8] = -(cVar23 == (char)iVar13);
    auVar44[9] = -(cVar24 == (char)((uint)iVar13 >> 8));
    auVar44[10] = -(cVar25 == (char)((uint)iVar13 >> 0x10));
    auVar44[0xb] = -(cVar26 == (char)((uint)iVar13 >> 0x18));
    auVar44[0xc] = -(cVar27 == (char)iVar14);
    auVar44[0xd] = -(cVar28 == (char)((uint)iVar14 >> 8));
    auVar44[0xe] = -(cVar29 == (char)((uint)iVar14 >> 0x10));
    auVar44[0xf] = -(cVar30 == (char)((uint)iVar14 >> 0x18));
    if ((((((((((((((((SUB161(auVar44 >> 7,0) & 1) != 0 || (SUB161(auVar44 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar44 >> 0x17,0) & 1) != 0) || (SUB161(auVar44 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar44 >> 0x27,0) & 1) != 0) || (SUB161(auVar44 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar44 >> 0x37,0) & 1) != 0) || (SUB161(auVar44 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar44 >> 0x47,0) & 1) != 0) || (SUB161(auVar44 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar44 >> 0x57,0) & 1) != 0) || (SUB161(auVar44 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar44 >> 0x67,0) & 1) != 0) || (SUB161(auVar44 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar44 >> 0x77,0) & 1) != 0) || auVar44[0xf] < '\0') {
      if (param_2[2] == 0) {
        FUN_14047cb36(param_2,param_2 + 4);
      }
      uVar31 = *(undefined8 *)param_3;
      uVar32 = *(undefined8 *)(param_3 + 8);
      uVar33 = *(undefined8 *)(param_3 + 0x18);
      param_1[2] = *(undefined8 *)(param_3 + 0x10);
      param_1[3] = uVar33;
      *param_1 = uVar31;
      param_1[1] = uVar32;
      param_1[4] = param_2;
      param_1[5] = uVar36;
      return;
    }
    uVar40 = uVar40 + lVar37 + 0x10;
    lVar37 = lVar37 + 0x10;
  } while( true );
}


