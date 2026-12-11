// FUN_1403e5721 @ 1403e5721 size=537

void FUN_1403e5721(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  void *_Buf1;
  size_t _Size;
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  bool bVar11;
  ushort uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  void *pvVar17;
  byte bVar18;
  uint uVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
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
  undefined1 auVar23 [16];
  
  _Buf1 = (void *)param_2[1];
  _Size = param_2[2];
  uVar14 = FUN_140269032(param_1[4],param_1[5],_Buf1,_Size);
  if (param_1[2] == 0) {
    FUN_140488572(param_1,1,param_1 + 4);
  }
  pauVar3 = (undefined1 (*) [16])*param_1;
  uVar4 = param_1[1];
  bVar18 = (byte)(uVar14 >> 0x38);
  bVar20 = bVar18 >> 1;
  auVar21 = ZEXT216(CONCAT11(bVar20,bVar20));
  auVar21 = pshuflw(auVar21,auVar21,0);
  bVar11 = false;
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
  lVar16 = 0;
  pvVar17 = _Buf1;
  do {
    uVar14 = uVar14 & uVar4;
    auVar2 = *(undefined1 (*) [16])(*pauVar3 + uVar14);
    auVar22[0] = -(auVar2[0] == auVar21[0]);
    auVar22[1] = -(auVar2[1] == auVar21[1]);
    auVar22[2] = -(auVar2[2] == auVar21[2]);
    auVar22[3] = -(auVar2[3] == auVar21[3]);
    auVar22[4] = -(auVar2[4] == auVar21[4]);
    auVar22[5] = -(auVar2[5] == auVar21[5]);
    auVar22[6] = -(auVar2[6] == auVar21[6]);
    auVar22[7] = -(auVar2[7] == auVar21[7]);
    auVar22[8] = -(auVar2[8] == auVar21[0]);
    auVar22[9] = -(auVar2[9] == auVar21[1]);
    auVar22[10] = -(auVar2[10] == auVar21[2]);
    auVar22[0xb] = -(auVar2[0xb] == auVar21[3]);
    auVar22[0xc] = -(auVar2[0xc] == auVar21[4]);
    auVar22[0xd] = -(auVar2[0xd] == auVar21[5]);
    bVar20 = auVar2[0xf];
    auVar22[0xe] = -(auVar2[0xe] == auVar21[6]);
    auVar22[0xf] = -(bVar20 == auVar21[7]);
    uVar12 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf;
    uVar19 = (uint)uVar12;
    if (uVar12 != 0) {
      do {
        uVar5 = 0;
        if (uVar19 != 0) {
          for (; (uVar19 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        uVar15 = uVar5 + uVar14 & uVar4;
        if ((_Size == *(size_t *)((longlong)pauVar3 + uVar15 * -0x18 + -8)) &&
           (iVar13 = memcmp(_Buf1,*(void **)((longlong)pauVar3 + uVar15 * -0x18 + -0x10),_Size),
           iVar13 == 0)) {
          FUN_1400011d8(*param_2,_Buf1,1,1);
          return;
        }
        uVar12 = (ushort)(uVar19 - 1) & (ushort)uVar19;
        uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar12);
      } while (uVar12 != 0);
    }
    if (bVar11) {
LAB_1403e5846:
      auVar23[0] = -(auVar2[0] == (char)iVar6);
      auVar23[1] = -(auVar2[1] == (char)((uint)iVar6 >> 8));
      auVar23[2] = -(auVar2[2] == (char)((uint)iVar6 >> 0x10));
      auVar23[3] = -(auVar2[3] == (char)((uint)iVar6 >> 0x18));
      auVar23[4] = -(auVar2[4] == (char)iVar7);
      auVar23[5] = -(auVar2[5] == (char)((uint)iVar7 >> 8));
      auVar23[6] = -(auVar2[6] == (char)((uint)iVar7 >> 0x10));
      auVar23[7] = -(auVar2[7] == (byte)((uint)iVar7 >> 0x18));
      auVar23[8] = -(auVar2[8] == (char)iVar8);
      auVar23[9] = -(auVar2[9] == (char)((uint)iVar8 >> 8));
      auVar23[10] = -(auVar2[10] == (char)((uint)iVar8 >> 0x10));
      auVar23[0xb] = -(auVar2[0xb] == (char)((uint)iVar8 >> 0x18));
      auVar23[0xc] = -(auVar2[0xc] == (char)iVar9);
      auVar23[0xd] = -(auVar2[0xd] == (char)((uint)iVar9 >> 8));
      auVar23[0xe] = -(auVar2[0xe] == (char)((uint)iVar9 >> 0x10));
      auVar23[0xf] = -(bVar20 == (byte)((uint)iVar9 >> 0x18));
      if ((((((((((((((((SUB161(auVar23 >> 7,0) & 1) != 0 || (SUB161(auVar23 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar23 >> 0x17,0) & 1) != 0) || (SUB161(auVar23 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar23 >> 0x27,0) & 1) != 0) || (SUB161(auVar23 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar23 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar23 >> 0x3f,0) & 1) != 0) || (SUB161(auVar23 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar23 >> 0x4f,0) & 1) != 0) || (SUB161(auVar23 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar23 >> 0x5f,0) & 1) != 0) || (SUB161(auVar23 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar23 >> 0x6f,0) & 1) != 0) || (SUB161(auVar23 >> 0x77,0) & 1) != 0) ||
          auVar23[0xf] < '\0') {
        bVar20 = (*pauVar3)[(longlong)pvVar17];
        if (-1 < (char)bVar20) {
          auVar21 = *pauVar3;
          uVar12 = (ushort)(SUB161(auVar21 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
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
                   (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar21[0xf] >> 7) << 0xf;
          uVar19 = 0;
          if (uVar12 != 0) {
            for (; (uVar12 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
            }
          }
          pvVar17 = (void *)(ulonglong)uVar19;
          bVar20 = (*pauVar3)[(longlong)pvVar17];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar20 & 1);
        bVar18 = bVar18 >> 1;
        (*pauVar3)[(longlong)pvVar17] = bVar18;
        pauVar3[1][(longlong)pvVar17 - 0x10U & uVar4] = bVar18;
        param_1[3] = param_1[3] + 1;
        *(undefined8 *)((longlong)pauVar3 + (longlong)pvVar17 * -0x18 + -8) = param_2[2];
        uVar10 = param_2[1];
        puVar1 = (undefined8 *)((longlong)pauVar3 + (longlong)pvVar17 * -0x18 + -0x18);
        *puVar1 = *param_2;
        puVar1[1] = uVar10;
        return;
      }
      bVar11 = true;
    }
    else {
      uVar12 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar20 >> 7) << 0xf;
      if (uVar12 != 0) {
        uVar19 = 0;
        if (uVar12 != 0) {
          for (; (uVar12 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
          }
        }
        pvVar17 = (void *)(uVar19 + uVar14 & uVar4);
        goto LAB_1403e5846;
      }
      bVar11 = false;
    }
    uVar14 = uVar14 + lVar16 + 0x10;
    lVar16 = lVar16 + 0x10;
  } while( true );
}


