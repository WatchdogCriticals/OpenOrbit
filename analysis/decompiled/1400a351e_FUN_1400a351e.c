// FUN_1400a351e @ 1400a351e size=594

undefined8
FUN_1400a351e(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  void *_Buf1;
  size_t _Size;
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  ushort uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  byte bVar17;
  uint uVar18;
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
  ulonglong local_a0;
  
  _Buf1 = (void *)param_2[1];
  _Size = param_2[2];
  uVar14 = FUN_140269032(param_1[4],param_1[5],_Buf1,_Size);
  if (param_1[2] == 0) {
    FUN_140470ca5(param_1);
  }
  pauVar3 = (undefined1 (*) [16])*param_1;
  uVar4 = param_1[1];
  bVar17 = (byte)(uVar14 >> 0x38);
  bVar19 = bVar17 >> 1;
  auVar20 = ZEXT216(CONCAT11(bVar19,bVar19));
  auVar20 = pshuflw(auVar20,auVar20,0);
  bVar11 = false;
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
  lVar16 = 0;
  do {
    uVar14 = uVar14 & uVar4;
    auVar2 = *(undefined1 (*) [16])(*pauVar3 + uVar14);
    auVar21[0] = -(auVar2[0] == auVar20[0]);
    auVar21[1] = -(auVar2[1] == auVar20[1]);
    auVar21[2] = -(auVar2[2] == auVar20[2]);
    auVar21[3] = -(auVar2[3] == auVar20[3]);
    auVar21[4] = -(auVar2[4] == auVar20[4]);
    auVar21[5] = -(auVar2[5] == auVar20[5]);
    auVar21[6] = -(auVar2[6] == auVar20[6]);
    auVar21[7] = -(auVar2[7] == auVar20[7]);
    auVar21[8] = -(auVar2[8] == auVar20[0]);
    auVar21[9] = -(auVar2[9] == auVar20[1]);
    auVar21[10] = -(auVar2[10] == auVar20[2]);
    auVar21[0xb] = -(auVar2[0xb] == auVar20[3]);
    auVar21[0xc] = -(auVar2[0xc] == auVar20[4]);
    auVar21[0xd] = -(auVar2[0xd] == auVar20[5]);
    bVar19 = auVar2[0xf];
    auVar21[0xe] = -(auVar2[0xe] == auVar20[6]);
    auVar21[0xf] = -(bVar19 == auVar20[7]);
    uVar12 = (ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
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
    uVar18 = (uint)uVar12;
    if (uVar12 != 0) {
      do {
        uVar6 = 0;
        if (uVar18 != 0) {
          for (; (uVar18 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar15 = uVar6 + uVar14 & uVar4;
        if ((_Size == *(size_t *)((longlong)pauVar3 + uVar15 * -0x28 + -0x18)) &&
           (iVar13 = memcmp(_Buf1,*(void **)((longlong)pauVar3 + uVar15 * -0x28 + -0x20),_Size),
           iVar13 == 0)) {
          uVar5 = *(undefined8 *)((longlong)pauVar3 + uVar15 * -0x28 + -0x10);
          *(undefined8 *)((longlong)pauVar3 + uVar15 * -0x28 + -0x10) = param_3;
          *(undefined8 *)((longlong)pauVar3 + uVar15 * -0x28 + -8) = param_4;
          FUN_1400011d8(*param_2,_Buf1,1,1);
          return uVar5;
        }
        uVar12 = (ushort)(uVar18 - 1) & (ushort)uVar18;
        uVar18 = CONCAT22((short)(uVar18 - 1 >> 0x10),uVar12);
      } while (uVar12 != 0);
    }
    if (bVar11) {
LAB_1400a365b:
      auVar22[0] = -(auVar2[0] == (char)iVar7);
      auVar22[1] = -(auVar2[1] == (char)((uint)iVar7 >> 8));
      auVar22[2] = -(auVar2[2] == (char)((uint)iVar7 >> 0x10));
      auVar22[3] = -(auVar2[3] == (char)((uint)iVar7 >> 0x18));
      auVar22[4] = -(auVar2[4] == (char)iVar8);
      auVar22[5] = -(auVar2[5] == (char)((uint)iVar8 >> 8));
      auVar22[6] = -(auVar2[6] == (char)((uint)iVar8 >> 0x10));
      auVar22[7] = -(auVar2[7] == (byte)((uint)iVar8 >> 0x18));
      auVar22[8] = -(auVar2[8] == (char)iVar9);
      auVar22[9] = -(auVar2[9] == (char)((uint)iVar9 >> 8));
      auVar22[10] = -(auVar2[10] == (char)((uint)iVar9 >> 0x10));
      auVar22[0xb] = -(auVar2[0xb] == (char)((uint)iVar9 >> 0x18));
      auVar22[0xc] = -(auVar2[0xc] == (char)iVar10);
      auVar22[0xd] = -(auVar2[0xd] == (char)((uint)iVar10 >> 8));
      auVar22[0xe] = -(auVar2[0xe] == (char)((uint)iVar10 >> 0x10));
      auVar22[0xf] = -(bVar19 == (byte)((uint)iVar10 >> 0x18));
      if ((((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar22 >> 0x17,0) & 1) != 0) || (SUB161(auVar22 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar22 >> 0x3f,0) & 1) != 0) || (SUB161(auVar22 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar22 >> 0x4f,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || (SUB161(auVar22 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar22 >> 0x6f,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0) ||
          auVar22[0xf] < '\0') {
        bVar19 = (*pauVar3)[local_a0];
        if (-1 < (char)bVar19) {
          auVar20 = *pauVar3;
          uVar12 = (ushort)(SUB161(auVar20 >> 7,0) & 1) |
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
          uVar18 = 0;
          if (uVar12 != 0) {
            for (; (uVar12 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
            }
          }
          local_a0 = (ulonglong)uVar18;
          bVar19 = (*pauVar3)[local_a0];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar19 & 1);
        bVar17 = bVar17 >> 1;
        (*pauVar3)[local_a0] = bVar17;
        pauVar3[1][uVar4 & local_a0 - 0x10] = bVar17;
        param_1[3] = param_1[3] + 1;
        *(undefined8 *)((longlong)pauVar3 + local_a0 * -0x28 + -0x18) = param_2[2];
        uVar5 = param_2[1];
        puVar1 = (undefined8 *)((longlong)pauVar3 + local_a0 * -0x28 + -0x28);
        *puVar1 = *param_2;
        puVar1[1] = uVar5;
        *(undefined8 *)((longlong)pauVar3 + local_a0 * -0x28 + -0x10) = param_3;
        *(undefined8 *)((longlong)pauVar3 + local_a0 * -0x28 + -8) = param_4;
        return 0;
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
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar19 >> 7) << 0xf;
      if (uVar12 != 0) {
        uVar18 = 0;
        if (uVar12 != 0) {
          for (; (uVar12 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
          }
        }
        local_a0 = uVar18 + uVar14 & uVar4;
        goto LAB_1400a365b;
      }
      bVar11 = false;
    }
    uVar14 = uVar14 + lVar16 + 0x10;
    lVar16 = lVar16 + 0x10;
  } while( true );
}


