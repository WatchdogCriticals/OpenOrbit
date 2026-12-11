// FUN_1400b5ecf @ 1400b5ecf size=760

void FUN_1400b5ecf(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  char cVar3;
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  void *_Buf1;
  size_t _Size;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  bool bVar17;
  char cVar18;
  ushort uVar19;
  int iVar20;
  ulonglong uVar21;
  longlong lVar22;
  byte bVar23;
  longlong lVar24;
  undefined8 *puVar25;
  longlong lVar26;
  uint uVar27;
  longlong lVar28;
  longlong lVar29;
  byte bVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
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
  undefined1 auVar33 [16];
  
  puVar25 = param_2;
  uVar21 = FUN_1400b61c7(param_1[4],param_1[5]);
  if (param_1[2] == 0) {
    FUN_140473245(param_1,param_1 + 4);
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar5 = param_1[1];
  bVar23 = (byte)(uVar21 >> 0x38);
  bVar30 = bVar23 >> 1;
  auVar31 = ZEXT216(CONCAT11(bVar30,bVar30));
  auVar31 = pshuflw(auVar31,auVar31,0);
  cVar2 = *(char *)(param_2 + 6);
  cVar3 = *(char *)((longlong)param_2 + 0x31);
  _Buf1 = (void *)param_2[1];
  _Size = param_2[2];
  lVar22 = param_2[5];
  lVar6 = param_2[4];
  bVar17 = false;
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                            CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                  CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                            CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                  CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  lVar26 = 0;
  do {
    uVar21 = uVar21 & uVar5;
    auVar1 = *(undefined1 (*) [16])(*pauVar4 + uVar21);
    auVar32[0] = -(auVar1[0] == auVar31[0]);
    auVar32[1] = -(auVar1[1] == auVar31[1]);
    auVar32[2] = -(auVar1[2] == auVar31[2]);
    auVar32[3] = -(auVar1[3] == auVar31[3]);
    auVar32[4] = -(auVar1[4] == auVar31[4]);
    auVar32[5] = -(auVar1[5] == auVar31[5]);
    auVar32[6] = -(auVar1[6] == auVar31[6]);
    auVar32[7] = -(auVar1[7] == auVar31[7]);
    auVar32[8] = -(auVar1[8] == auVar31[0]);
    auVar32[9] = -(auVar1[9] == auVar31[1]);
    auVar32[10] = -(auVar1[10] == auVar31[2]);
    auVar32[0xb] = -(auVar1[0xb] == auVar31[3]);
    auVar32[0xc] = -(auVar1[0xc] == auVar31[4]);
    auVar32[0xd] = -(auVar1[0xd] == auVar31[5]);
    bVar30 = auVar1[0xf];
    auVar32[0xe] = -(auVar1[0xe] == auVar31[6]);
    auVar32[0xf] = -(bVar30 == auVar31[7]);
    uVar19 = (ushort)(SUB161(auVar32 >> 7,0) & 1) | (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe | (ushort)(auVar32[0xf] >> 7) << 0xf;
    uVar27 = (uint)uVar19;
    if (uVar19 != 0) {
      do {
        uVar7 = 0;
        if (uVar27 != 0) {
          for (; (uVar27 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        lVar29 = (uVar7 + uVar21 & uVar5) * -0x38;
        if ((((cVar2 == *(char *)((longlong)pauVar4 + lVar29 + -8)) &&
             (cVar3 == *(char *)((longlong)pauVar4 + lVar29 + -7))) &&
            (_Size == *(size_t *)((longlong)pauVar4 + lVar29 + -0x28))) &&
           ((iVar20 = memcmp(_Buf1,*(void **)((longlong)pauVar4 + lVar29 + -0x30),_Size),
            iVar20 == 0 && (lVar22 == *(longlong *)((longlong)pauVar4 + lVar29 + -0x10))))) {
          if (lVar22 == 0) {
LAB_1400b60ee:
            FUN_1400b6447(param_2);
            return;
          }
          lVar29 = *(longlong *)((longlong)pauVar4 + lVar29 + -0x18);
          lVar24 = 0x18;
          lVar28 = lVar22;
          while (iVar20 = *(int *)(lVar6 + -0x18 + lVar24),
                iVar20 == *(int *)(lVar29 + -0x18 + lVar24)) {
            if (iVar20 == 0) {
              if (*(int *)(lVar6 + -0x14 + lVar24) != *(int *)(lVar29 + -0x14 + lVar24)) break;
            }
            else if (((iVar20 == 5) || (iVar20 == 4)) &&
                    ((*(longlong *)(lVar6 + lVar24) != *(longlong *)(lVar29 + lVar24) ||
                     (cVar18 = FUN_1400242d4(*(undefined8 *)(lVar6 + -8 + lVar24),
                                             *(undefined8 *)(lVar29 + -8 + lVar24)), cVar18 == '\0')
                     ))) break;
            lVar24 = lVar24 + 0x20;
            lVar28 = lVar28 + -1;
            if (lVar28 == 0) goto LAB_1400b60ee;
          }
        }
        uVar19 = (ushort)(uVar27 - 1) & (ushort)uVar27;
        uVar27 = CONCAT22((short)(uVar27 - 1 >> 0x10),uVar19);
      } while (uVar19 != 0);
    }
    if (bVar17) {
LAB_1400b60c7:
      auVar33[0] = -(auVar1[0] == (char)iVar8);
      auVar33[1] = -(auVar1[1] == (char)((uint)iVar8 >> 8));
      auVar33[2] = -(auVar1[2] == (char)((uint)iVar8 >> 0x10));
      auVar33[3] = -(auVar1[3] == (char)((uint)iVar8 >> 0x18));
      auVar33[4] = -(auVar1[4] == (char)iVar9);
      auVar33[5] = -(auVar1[5] == (char)((uint)iVar9 >> 8));
      auVar33[6] = -(auVar1[6] == (char)((uint)iVar9 >> 0x10));
      auVar33[7] = -(auVar1[7] == (byte)((uint)iVar9 >> 0x18));
      auVar33[8] = -(auVar1[8] == (char)iVar10);
      auVar33[9] = -(auVar1[9] == (char)((uint)iVar10 >> 8));
      auVar33[10] = -(auVar1[10] == (char)((uint)iVar10 >> 0x10));
      auVar33[0xb] = -(auVar1[0xb] == (char)((uint)iVar10 >> 0x18));
      auVar33[0xc] = -(auVar1[0xc] == (char)iVar11);
      auVar33[0xd] = -(auVar1[0xd] == (char)((uint)iVar11 >> 8));
      auVar33[0xe] = -(auVar1[0xe] == (char)((uint)iVar11 >> 0x10));
      auVar33[0xf] = -(bVar30 == (byte)((uint)iVar11 >> 0x18));
      if ((((((((((((((((SUB161(auVar33 >> 7,0) & 1) != 0 || (SUB161(auVar33 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar33 >> 0x17,0) & 1) != 0) || (SUB161(auVar33 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar33 >> 0x27,0) & 1) != 0) || (SUB161(auVar33 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar33 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar33 >> 0x3f,0) & 1) != 0) || (SUB161(auVar33 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar33 >> 0x4f,0) & 1) != 0) || (SUB161(auVar33 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar33 >> 0x5f,0) & 1) != 0) || (SUB161(auVar33 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar33 >> 0x6f,0) & 1) != 0) || (SUB161(auVar33 >> 0x77,0) & 1) != 0) ||
          auVar33[0xf] < '\0') {
        bVar30 = (*pauVar4)[(longlong)puVar25];
        if (-1 < (char)bVar30) {
          auVar31 = *pauVar4;
          uVar19 = (ushort)(SUB161(auVar31 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar31[0xf] >> 7) << 0xf;
          uVar27 = 0;
          if (uVar19 != 0) {
            for (; (uVar19 >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
            }
          }
          puVar25 = (undefined8 *)(ulonglong)uVar27;
          bVar30 = (*pauVar4)[(longlong)puVar25];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar30 & 1);
        bVar23 = bVar23 >> 1;
        (*pauVar4)[(longlong)puVar25] = bVar23;
        pauVar4[1][uVar5 & (ulonglong)(puVar25 + -2)] = bVar23;
        param_1[3] = param_1[3] + 1;
        lVar22 = (longlong)puVar25 * -0x38;
        *(undefined8 *)((longlong)pauVar4 + lVar22 + -8) = param_2[6];
        uVar12 = *param_2;
        uVar13 = param_2[1];
        uVar14 = param_2[2];
        uVar15 = param_2[3];
        uVar16 = param_2[5];
        puVar25 = (undefined8 *)((longlong)pauVar4 + lVar22 + -0x18);
        *puVar25 = param_2[4];
        puVar25[1] = uVar16;
        puVar25 = (undefined8 *)((longlong)pauVar4 + lVar22 + -0x28);
        *puVar25 = uVar14;
        puVar25[1] = uVar15;
        puVar25 = (undefined8 *)((longlong)pauVar4 + lVar22 + -0x38);
        *puVar25 = uVar12;
        puVar25[1] = uVar13;
        return;
      }
      bVar17 = true;
    }
    else {
      uVar19 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar30 >> 7) << 0xf;
      if (uVar19 != 0) {
        uVar27 = 0;
        if (uVar19 != 0) {
          for (; (uVar19 >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
          }
        }
        puVar25 = (undefined8 *)(uVar27 + uVar21 & uVar5);
        goto LAB_1400b60c7;
      }
      bVar17 = false;
    }
    uVar21 = uVar21 + lVar26 + 0x10;
    lVar26 = lVar26 + 0x10;
  } while( true );
}


