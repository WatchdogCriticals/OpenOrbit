// FUN_1402c4a8c @ 1402c4a8c size=297

longlong FUN_1402c4a8c(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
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
  ulonglong uVar26;
  longlong lVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  byte bVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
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
  undefined1 auVar34 [16];
  
  if (param_1[3] == 0) {
    lVar27 = 0;
  }
  else {
    uVar26 = FUN_1402c55fb(param_1[4],param_1[5],param_2);
    lVar27 = *param_1;
    uVar2 = param_1[1];
    bVar31 = (byte)(uVar26 >> 0x39);
    auVar32 = ZEXT216(CONCAT11(bVar31,bVar31));
    auVar32 = pshuflw(auVar32,auVar32,0);
    iVar4 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                             CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                   CONCAT13(unaff_XMM7_Bd,
                            CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
    iVar5 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                             CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                   CONCAT13(unaff_XMM7_Bh,
                            CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
    iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                             CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                   CONCAT13(unaff_XMM7_Bl,
                            CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
    iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                             CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                   CONCAT13(unaff_XMM7_Bp,
                            CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
    lVar30 = 0;
    while( true ) {
      uVar26 = uVar26 & uVar2;
      pcVar1 = (char *)(lVar27 + uVar26);
      cVar8 = *pcVar1;
      cVar9 = pcVar1[1];
      cVar10 = pcVar1[2];
      cVar11 = pcVar1[3];
      cVar12 = pcVar1[4];
      cVar13 = pcVar1[5];
      cVar14 = pcVar1[6];
      cVar15 = pcVar1[7];
      cVar16 = pcVar1[8];
      cVar17 = pcVar1[9];
      cVar18 = pcVar1[10];
      cVar19 = pcVar1[0xb];
      cVar20 = pcVar1[0xc];
      cVar21 = pcVar1[0xd];
      cVar22 = pcVar1[0xe];
      cVar23 = pcVar1[0xf];
      auVar33[0] = -(cVar8 == auVar32[0]);
      auVar33[1] = -(cVar9 == auVar32[1]);
      auVar33[2] = -(cVar10 == auVar32[2]);
      auVar33[3] = -(cVar11 == auVar32[3]);
      auVar33[4] = -(cVar12 == auVar32[4]);
      auVar33[5] = -(cVar13 == auVar32[5]);
      auVar33[6] = -(cVar14 == auVar32[6]);
      auVar33[7] = -(cVar15 == auVar32[7]);
      auVar33[8] = -(cVar16 == auVar32[0]);
      auVar33[9] = -(cVar17 == auVar32[1]);
      auVar33[10] = -(cVar18 == auVar32[2]);
      auVar33[0xb] = -(cVar19 == auVar32[3]);
      auVar33[0xc] = -(cVar20 == auVar32[4]);
      auVar33[0xd] = -(cVar21 == auVar32[5]);
      auVar33[0xe] = -(cVar22 == auVar32[6]);
      auVar33[0xf] = -(cVar23 == auVar32[7]);
      uVar25 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe | (ushort)(auVar33[0xf] >> 7) << 0xf;
      uVar28 = (uint)uVar25;
      while (uVar25 != 0) {
        uVar3 = 0;
        if (uVar28 != 0) {
          for (; (uVar28 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        lVar29 = (uVar3 + uVar26 & uVar2) * -0x50;
        cVar24 = FUN_14002ebaf(param_2,lVar27 + lVar29 + -0x50);
        if (cVar24 != '\0') {
          lVar29 = lVar29 + lVar27;
          cVar24 = FUN_14002e811(*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),
                                 *(undefined8 *)(lVar29 + -0x38),*(undefined8 *)(lVar29 + -0x30));
          if (cVar24 != '\0') goto LAB_1402c4b8a;
        }
        uVar25 = (ushort)(uVar28 - 1) & (ushort)uVar28;
        uVar28 = CONCAT22((short)(uVar28 - 1 >> 0x10),uVar25);
      }
      auVar34[0] = -(cVar8 == (char)iVar4);
      auVar34[1] = -(cVar9 == (char)((uint)iVar4 >> 8));
      auVar34[2] = -(cVar10 == (char)((uint)iVar4 >> 0x10));
      auVar34[3] = -(cVar11 == (char)((uint)iVar4 >> 0x18));
      auVar34[4] = -(cVar12 == (char)iVar5);
      auVar34[5] = -(cVar13 == (char)((uint)iVar5 >> 8));
      auVar34[6] = -(cVar14 == (char)((uint)iVar5 >> 0x10));
      auVar34[7] = -(cVar15 == (char)((uint)iVar5 >> 0x18));
      auVar34[8] = -(cVar16 == (char)iVar6);
      auVar34[9] = -(cVar17 == (char)((uint)iVar6 >> 8));
      auVar34[10] = -(cVar18 == (char)((uint)iVar6 >> 0x10));
      auVar34[0xb] = -(cVar19 == (char)((uint)iVar6 >> 0x18));
      auVar34[0xc] = -(cVar20 == (char)iVar7);
      auVar34[0xd] = -(cVar21 == (char)((uint)iVar7 >> 8));
      auVar34[0xe] = -(cVar22 == (char)((uint)iVar7 >> 0x10));
      auVar34[0xf] = -(cVar23 == (char)((uint)iVar7 >> 0x18));
      if ((((((((((((((((SUB161(auVar34 >> 7,0) & 1) != 0 || (SUB161(auVar34 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar34 >> 0x17,0) & 1) != 0) || (SUB161(auVar34 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar34 >> 0x27,0) & 1) != 0) || (SUB161(auVar34 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar34 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar34 >> 0x3f,0) & 1) != 0) || (SUB161(auVar34 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar34 >> 0x4f,0) & 1) != 0) || (SUB161(auVar34 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar34 >> 0x5f,0) & 1) != 0) || (SUB161(auVar34 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar34 >> 0x6f,0) & 1) != 0) || (SUB161(auVar34 >> 0x77,0) & 1) != 0) ||
          auVar34[0xf] < '\0') break;
      uVar26 = uVar26 + lVar30 + 0x10;
      lVar30 = lVar30 + 0x10;
    }
    lVar29 = 0;
LAB_1402c4b8a:
    lVar27 = lVar29 + -0x20;
    if (lVar29 == 0) {
      lVar27 = 0;
    }
  }
  return lVar27;
}


