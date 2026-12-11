// FUN_1402089b6 @ 1402089b6 size=661

void FUN_1402089b6(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  void *_Buf1;
  size_t _Size;
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  ushort uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  byte bVar18;
  byte bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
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
  undefined1 auVar22 [16];
  ulonglong local_110;
  undefined8 local_e8 [21];
  
  _Buf1 = (void *)param_3[1];
  _Size = param_3[2];
  uVar12 = FUN_140269032(param_2[4],param_2[5],_Buf1,_Size);
  if (param_2[2] == 0) {
    FUN_140477a19(param_2,param_2 + 4);
  }
  pauVar2 = (undefined1 (*) [16])*param_2;
  uVar3 = param_2[1];
  bVar18 = (byte)(uVar12 >> 0x38);
  bVar19 = bVar18 >> 1;
  auVar20 = ZEXT216(CONCAT11(bVar19,bVar19));
  auVar20 = pshuflw(auVar20,auVar20,0);
  bVar9 = false;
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
  lVar13 = 0;
  do {
    uVar12 = uVar12 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar12);
    auVar21[0] = -(auVar1[0] == auVar20[0]);
    auVar21[1] = -(auVar1[1] == auVar20[1]);
    auVar21[2] = -(auVar1[2] == auVar20[2]);
    auVar21[3] = -(auVar1[3] == auVar20[3]);
    auVar21[4] = -(auVar1[4] == auVar20[4]);
    auVar21[5] = -(auVar1[5] == auVar20[5]);
    auVar21[6] = -(auVar1[6] == auVar20[6]);
    auVar21[7] = -(auVar1[7] == auVar20[7]);
    auVar21[8] = -(auVar1[8] == auVar20[0]);
    auVar21[9] = -(auVar1[9] == auVar20[1]);
    auVar21[10] = -(auVar1[10] == auVar20[2]);
    auVar21[0xb] = -(auVar1[0xb] == auVar20[3]);
    auVar21[0xc] = -(auVar1[0xc] == auVar20[4]);
    auVar21[0xd] = -(auVar1[0xd] == auVar20[5]);
    bVar19 = auVar1[0xf];
    auVar21[0xe] = -(auVar1[0xe] == auVar20[6]);
    auVar21[0xf] = -(bVar19 == auVar20[7]);
    uVar10 = (ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe | (ushort)(auVar21[0xf] >> 7) << 0xf;
    uVar16 = (uint)uVar10;
    if (uVar10 != 0) {
      do {
        uVar4 = 0;
        if (uVar16 != 0) {
          for (; (uVar16 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        lVar14 = (uVar4 + uVar12 & uVar3) * -0x68;
        if ((_Size == *(size_t *)((longlong)pauVar2 + lVar14 + -0x58)) &&
           (iVar11 = memcmp(_Buf1,*(void **)((longlong)pauVar2 + lVar14 + -0x60),_Size), iVar11 == 0
           )) {
          puVar15 = (undefined8 *)((longlong)pauVar2 + lVar14 + -0x50);
          puVar17 = puVar15;
          for (lVar13 = 10; lVar13 != 0; lVar13 = lVar13 + -1) {
            *param_1 = *puVar17;
            puVar17 = puVar17 + 1;
            param_1 = param_1 + 1;
          }
          for (lVar13 = 10; lVar13 != 0; lVar13 = lVar13 + -1) {
            *puVar15 = *param_4;
            param_4 = param_4 + 1;
            puVar15 = puVar15 + 1;
          }
          FUN_1400011d8(*param_3,_Buf1,1,1);
          return;
        }
        uVar10 = (ushort)(uVar16 - 1) & (ushort)uVar16;
        uVar16 = CONCAT22((short)(uVar16 - 1 >> 0x10),uVar10);
      } while (uVar10 != 0);
    }
    if (bVar9) {
LAB_140208ae7:
      auVar22[0] = -(auVar1[0] == (char)iVar5);
      auVar22[1] = -(auVar1[1] == (char)((uint)iVar5 >> 8));
      auVar22[2] = -(auVar1[2] == (char)((uint)iVar5 >> 0x10));
      auVar22[3] = -(auVar1[3] == (char)((uint)iVar5 >> 0x18));
      auVar22[4] = -(auVar1[4] == (char)iVar6);
      auVar22[5] = -(auVar1[5] == (char)((uint)iVar6 >> 8));
      auVar22[6] = -(auVar1[6] == (char)((uint)iVar6 >> 0x10));
      auVar22[7] = -(auVar1[7] == (byte)((uint)iVar6 >> 0x18));
      auVar22[8] = -(auVar1[8] == (char)iVar7);
      auVar22[9] = -(auVar1[9] == (char)((uint)iVar7 >> 8));
      auVar22[10] = -(auVar1[10] == (char)((uint)iVar7 >> 0x10));
      auVar22[0xb] = -(auVar1[0xb] == (char)((uint)iVar7 >> 0x18));
      auVar22[0xc] = -(auVar1[0xc] == (char)iVar8);
      auVar22[0xd] = -(auVar1[0xd] == (char)((uint)iVar8 >> 8));
      auVar22[0xe] = -(auVar1[0xe] == (char)((uint)iVar8 >> 0x10));
      auVar22[0xf] = -(bVar19 == (byte)((uint)iVar8 >> 0x18));
      if ((((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar22 >> 0x17,0) & 1) != 0) || (SUB161(auVar22 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar22 >> 0x3f,0) & 1) != 0) || (SUB161(auVar22 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar22 >> 0x4f,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || (SUB161(auVar22 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar22 >> 0x6f,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0) ||
          auVar22[0xf] < '\0') {
        bVar19 = (*pauVar2)[local_110];
        if (-1 < (char)bVar19) {
          auVar20 = *pauVar2;
          uVar10 = (ushort)(SUB161(auVar20 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar20[0xf] >> 7) << 0xf;
          uVar16 = 0;
          if (uVar10 != 0) {
            for (; (uVar10 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
            }
          }
          local_110 = (ulonglong)uVar16;
          bVar19 = (*pauVar2)[local_110];
        }
        local_e8[2] = param_3[2];
        local_e8[0] = *param_3;
        local_e8[1] = param_3[1];
        puVar17 = local_e8 + 3;
        for (lVar13 = 10; lVar13 != 0; lVar13 = lVar13 + -1) {
          *puVar17 = *param_4;
          param_4 = param_4 + 1;
          puVar17 = puVar17 + 1;
        }
        param_2[2] = param_2[2] - (ulonglong)(bVar19 & 1);
        bVar18 = bVar18 >> 1;
        (*pauVar2)[local_110] = bVar18;
        pauVar2[1][uVar3 & local_110 - 0x10] = bVar18;
        param_2[3] = param_2[3] + 1;
        puVar17 = local_e8;
        puVar15 = (undefined8 *)((longlong)pauVar2 + local_110 * -0x68 + -0x68);
        for (lVar13 = 0xd; lVar13 != 0; lVar13 = lVar13 + -1) {
          *puVar15 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar15 = puVar15 + 1;
        }
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar9 = true;
    }
    else {
      uVar10 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar19 >> 7) << 0xf;
      if (uVar10 != 0) {
        uVar16 = 0;
        if (uVar10 != 0) {
          for (; (uVar10 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
          }
        }
        local_110 = uVar16 + uVar12 & uVar3;
        goto LAB_140208ae7;
      }
      bVar9 = false;
    }
    uVar12 = uVar12 + lVar13 + 0x10;
    lVar13 = lVar13 + 0x10;
  } while( true );
}


