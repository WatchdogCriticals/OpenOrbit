// FUN_1400a07b3 @ 1400a07b3 size=433

void FUN_1400a07b3(undefined8 *param_1,longlong *param_2,undefined8 *param_3)

{
  char *pcVar1;
  void *_Buf2;
  size_t _Size;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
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
  undefined8 uVar25;
  ushort uVar26;
  int iVar27;
  ulonglong uVar28;
  longlong lVar29;
  ulonglong uVar30;
  uint uVar31;
  longlong lVar32;
  byte bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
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
  undefined1 auVar36 [16];
  
  _Buf2 = (void *)param_3[1];
  _Size = param_3[2];
  uVar28 = FUN_140269032(param_2[4],param_2[5]);
  lVar2 = *param_2;
  uVar3 = param_2[1];
  bVar33 = (byte)(uVar28 >> 0x39);
  auVar34 = ZEXT216(CONCAT11(bVar33,bVar33));
  auVar34 = pshuflw(auVar34,auVar34,0);
  lVar29 = 0;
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
  uVar30 = uVar28;
  while( true ) {
    uVar30 = uVar30 & uVar3;
    pcVar1 = (char *)(lVar2 + uVar30);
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
    auVar35[0] = -(cVar9 == auVar34[0]);
    auVar35[1] = -(cVar10 == auVar34[1]);
    auVar35[2] = -(cVar11 == auVar34[2]);
    auVar35[3] = -(cVar12 == auVar34[3]);
    auVar35[4] = -(cVar13 == auVar34[4]);
    auVar35[5] = -(cVar14 == auVar34[5]);
    auVar35[6] = -(cVar15 == auVar34[6]);
    auVar35[7] = -(cVar16 == auVar34[7]);
    auVar35[8] = -(cVar17 == auVar34[0]);
    auVar35[9] = -(cVar18 == auVar34[1]);
    auVar35[10] = -(cVar19 == auVar34[2]);
    auVar35[0xb] = -(cVar20 == auVar34[3]);
    auVar35[0xc] = -(cVar21 == auVar34[4]);
    auVar35[0xd] = -(cVar22 == auVar34[5]);
    auVar35[0xe] = -(cVar23 == auVar34[6]);
    auVar35[0xf] = -(cVar24 == auVar34[7]);
    uVar26 = (ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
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
             (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe | (ushort)(auVar35[0xf] >> 7) << 0xf;
    uVar31 = (uint)uVar26;
    if (uVar26 != 0) {
      do {
        uVar4 = 0;
        if (uVar31 != 0) {
          for (; (uVar31 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        lVar32 = (uVar4 + uVar30 & uVar3) * -0x50;
        if (*(size_t *)(lVar2 + -0x40 + lVar32) == _Size) {
          lVar32 = lVar32 + lVar2;
          iVar27 = memcmp(*(void **)(lVar32 + -0x48),_Buf2,_Size);
          if (iVar27 == 0) {
            param_1[1] = lVar32;
            param_1[2] = param_2;
            *param_1 = 0xffffffffffffffff;
            FUN_1400011d8(*param_3,_Buf2,1,1);
            return;
          }
        }
        uVar26 = (ushort)(uVar31 - 1) & (ushort)uVar31;
        uVar31 = CONCAT22((short)(uVar31 - 1 >> 0x10),uVar26);
      } while (uVar26 != 0);
    }
    auVar36[0] = -(cVar9 == (char)iVar5);
    auVar36[1] = -(cVar10 == (char)((uint)iVar5 >> 8));
    auVar36[2] = -(cVar11 == (char)((uint)iVar5 >> 0x10));
    auVar36[3] = -(cVar12 == (char)((uint)iVar5 >> 0x18));
    auVar36[4] = -(cVar13 == (char)iVar6);
    auVar36[5] = -(cVar14 == (char)((uint)iVar6 >> 8));
    auVar36[6] = -(cVar15 == (char)((uint)iVar6 >> 0x10));
    auVar36[7] = -(cVar16 == (char)((uint)iVar6 >> 0x18));
    auVar36[8] = -(cVar17 == (char)iVar7);
    auVar36[9] = -(cVar18 == (char)((uint)iVar7 >> 8));
    auVar36[10] = -(cVar19 == (char)((uint)iVar7 >> 0x10));
    auVar36[0xb] = -(cVar20 == (char)((uint)iVar7 >> 0x18));
    auVar36[0xc] = -(cVar21 == (char)iVar8);
    auVar36[0xd] = -(cVar22 == (char)((uint)iVar8 >> 8));
    auVar36[0xe] = -(cVar23 == (char)((uint)iVar8 >> 0x10));
    auVar36[0xf] = -(cVar24 == (char)((uint)iVar8 >> 0x18));
    if ((((((((((((((((SUB161(auVar36 >> 7,0) & 1) != 0 || (SUB161(auVar36 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar36 >> 0x17,0) & 1) != 0) || (SUB161(auVar36 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar36 >> 0x27,0) & 1) != 0) || (SUB161(auVar36 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar36 >> 0x37,0) & 1) != 0) || (SUB161(auVar36 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar36 >> 0x47,0) & 1) != 0) || (SUB161(auVar36 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar36 >> 0x57,0) & 1) != 0) || (SUB161(auVar36 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar36 >> 0x67,0) & 1) != 0) || (SUB161(auVar36 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar36 >> 0x77,0) & 1) != 0) || auVar36[0xf] < '\0') break;
    uVar30 = uVar30 + lVar29 + 0x10;
    lVar29 = lVar29 + 0x10;
  }
  if (param_2[2] == 0) {
    FUN_140475709(param_2,param_2 + 4);
  }
  param_1[2] = param_3[2];
  uVar25 = param_3[1];
  *param_1 = *param_3;
  param_1[1] = uVar25;
  param_1[3] = param_2;
  param_1[4] = uVar28;
  return;
}


