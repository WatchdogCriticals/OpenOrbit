// FUN_140389477 @ 140389477 size=912

void FUN_140389477(int *param_1,longlong *param_2,undefined4 param_3,char param_4,short param_5,
                  ushort param_6,undefined1 param_7)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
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
  ulonglong uVar24;
  ulonglong uVar25;
  ushort uVar26;
  longlong lVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  byte bVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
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
  
  if ((param_5 == 0x12) ||
     (FUN_140389a04(param_1,param_5,(ulonglong)param_6 * 0x10000 + 1,param_2[0x12],
                    (char)param_2[0x13]), *param_1 == 1)) {
    if (param_4 == '\0') {
      if (param_2[9] != 0) {
        uVar24 = FUN_140383512(param_2[10],param_2[0xb],param_5);
        bVar31 = (byte)(uVar24 >> 0x39);
        auVar32 = ZEXT216(CONCAT11(bVar31,bVar31));
        auVar32 = pshuflw(auVar32,auVar32,0);
        lVar29 = 0;
        while( true ) {
          uVar24 = uVar24 & param_2[7];
          pcVar1 = (char *)(param_2[6] + uVar24);
          auVar38[0] = -(*pcVar1 == auVar32[0]);
          auVar38[1] = -(pcVar1[1] == auVar32[1]);
          auVar38[2] = -(pcVar1[2] == auVar32[2]);
          auVar38[3] = -(pcVar1[3] == auVar32[3]);
          auVar38[4] = -(pcVar1[4] == auVar32[4]);
          auVar38[5] = -(pcVar1[5] == auVar32[5]);
          auVar38[6] = -(pcVar1[6] == auVar32[6]);
          auVar38[7] = -(pcVar1[7] == auVar32[7]);
          auVar38[8] = -(pcVar1[8] == auVar32[0]);
          auVar38[9] = -(pcVar1[9] == auVar32[1]);
          auVar38[10] = -(pcVar1[10] == auVar32[2]);
          auVar38[0xb] = -(pcVar1[0xb] == auVar32[3]);
          auVar38[0xc] = -(pcVar1[0xc] == auVar32[4]);
          auVar38[0xd] = -(pcVar1[0xd] == auVar32[5]);
          auVar38[0xe] = -(pcVar1[0xe] == auVar32[6]);
          auVar38[0xf] = -(pcVar1[0xf] == auVar32[7]);
          uVar26 = (ushort)(SUB161(auVar38 >> 7,0) & 1) |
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
                   (ushort)(auVar38[0xf] >> 7) << 0xf;
          uVar28 = (uint)uVar26;
          while (uVar26 != 0) {
            uVar2 = 0;
            if (uVar28 != 0) {
              for (; (uVar28 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
              }
            }
            lVar27 = param_2[6] + (uVar2 + uVar24 & param_2[7]) * -0x20;
            if (param_5 == *(short *)(lVar27 + -0x20)) goto LAB_1403896e7;
            uVar26 = (ushort)(uVar28 - 1) & (ushort)uVar28;
            uVar28 = CONCAT22((short)(uVar28 - 1 >> 0x10),uVar26);
          }
          auVar35[0] = -(*pcVar1 == -1);
          auVar35[1] = -(pcVar1[1] == -1);
          auVar35[2] = -(pcVar1[2] == -1);
          auVar35[3] = -(pcVar1[3] == -1);
          auVar35[4] = -(pcVar1[4] == -1);
          auVar35[5] = -(pcVar1[5] == -1);
          auVar35[6] = -(pcVar1[6] == -1);
          auVar35[7] = -(pcVar1[7] == -1);
          auVar35[8] = -(pcVar1[8] == -1);
          auVar35[9] = -(pcVar1[9] == -1);
          auVar35[10] = -(pcVar1[10] == -1);
          auVar35[0xb] = -(pcVar1[0xb] == -1);
          auVar35[0xc] = -(pcVar1[0xc] == -1);
          auVar35[0xd] = -(pcVar1[0xd] == -1);
          auVar35[0xe] = -(pcVar1[0xe] == -1);
          auVar35[0xf] = -(pcVar1[0xf] == -1);
          if ((((((((((((((((SUB161(auVar35 >> 7,0) & 1) != 0 || (SUB161(auVar35 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar35 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar35 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar35 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar35 >> 0x2f,0) & 1) != 0) || (SUB161(auVar35 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar35 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar35 >> 0x47,0) & 1) != 0) || (SUB161(auVar35 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar35 >> 0x57,0) & 1) != 0) || (SUB161(auVar35 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar35 >> 0x67,0) & 1) != 0) || (SUB161(auVar35 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar35 >> 0x77,0) & 1) != 0) || auVar35[0xf] < '\0') break;
          uVar24 = uVar24 + lVar29 + 0x10;
          lVar29 = lVar29 + 0x10;
        }
      }
    }
    else if (param_2[3] != 0) {
      uVar24 = FUN_140383512(param_2[4],param_2[5],param_5);
      bVar31 = (byte)(uVar24 >> 0x39);
      auVar32 = ZEXT216(CONCAT11(bVar31,bVar31));
      auVar32 = pshuflw(auVar32,auVar32,0);
      lVar29 = 0;
      while( true ) {
        uVar24 = uVar24 & param_2[1];
        pcVar1 = (char *)(*param_2 + uVar24);
        auVar37[0] = -(*pcVar1 == auVar32[0]);
        auVar37[1] = -(pcVar1[1] == auVar32[1]);
        auVar37[2] = -(pcVar1[2] == auVar32[2]);
        auVar37[3] = -(pcVar1[3] == auVar32[3]);
        auVar37[4] = -(pcVar1[4] == auVar32[4]);
        auVar37[5] = -(pcVar1[5] == auVar32[5]);
        auVar37[6] = -(pcVar1[6] == auVar32[6]);
        auVar37[7] = -(pcVar1[7] == auVar32[7]);
        auVar37[8] = -(pcVar1[8] == auVar32[0]);
        auVar37[9] = -(pcVar1[9] == auVar32[1]);
        auVar37[10] = -(pcVar1[10] == auVar32[2]);
        auVar37[0xb] = -(pcVar1[0xb] == auVar32[3]);
        auVar37[0xc] = -(pcVar1[0xc] == auVar32[4]);
        auVar37[0xd] = -(pcVar1[0xd] == auVar32[5]);
        auVar37[0xe] = -(pcVar1[0xe] == auVar32[6]);
        auVar37[0xf] = -(pcVar1[0xf] == auVar32[7]);
        uVar26 = (ushort)(SUB161(auVar37 >> 7,0) & 1) | (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe | (ushort)(auVar37[0xf] >> 7) << 0xf
        ;
        uVar28 = (uint)uVar26;
        while (uVar26 != 0) {
          uVar2 = 0;
          if (uVar28 != 0) {
            for (; (uVar28 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
            }
          }
          lVar27 = *param_2 + (uVar2 + uVar24 & param_2[1]) * -0x20;
          if (param_5 == *(short *)(lVar27 + -0x20)) goto LAB_1403896e7;
          uVar26 = (ushort)(uVar28 - 1) & (ushort)uVar28;
          uVar28 = CONCAT22((short)(uVar28 - 1 >> 0x10),uVar26);
        }
        auVar34[0] = -(*pcVar1 == -1);
        auVar34[1] = -(pcVar1[1] == -1);
        auVar34[2] = -(pcVar1[2] == -1);
        auVar34[3] = -(pcVar1[3] == -1);
        auVar34[4] = -(pcVar1[4] == -1);
        auVar34[5] = -(pcVar1[5] == -1);
        auVar34[6] = -(pcVar1[6] == -1);
        auVar34[7] = -(pcVar1[7] == -1);
        auVar34[8] = -(pcVar1[8] == -1);
        auVar34[9] = -(pcVar1[9] == -1);
        auVar34[10] = -(pcVar1[10] == -1);
        auVar34[0xb] = -(pcVar1[0xb] == -1);
        auVar34[0xc] = -(pcVar1[0xc] == -1);
        auVar34[0xd] = -(pcVar1[0xd] == -1);
        auVar34[0xe] = -(pcVar1[0xe] == -1);
        auVar34[0xf] = -(pcVar1[0xf] == -1);
        if ((((((((((((((((SUB161(auVar34 >> 7,0) & 1) != 0 || (SUB161(auVar34 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar34 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar34 >> 0x1f,0) & 1) != 0) || (SUB161(auVar34 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar34 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar34 >> 0x37,0) & 1) != 0) || (SUB161(auVar34 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar34 >> 0x47,0) & 1) != 0) || (SUB161(auVar34 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar34 >> 0x57,0) & 1) != 0) || (SUB161(auVar34 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar34 >> 0x67,0) & 1) != 0) || (SUB161(auVar34 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar34 >> 0x77,0) & 1) != 0) || auVar34[0xf] < '\0') break;
        uVar24 = uVar24 + lVar29 + 0x10;
        lVar29 = lVar29 + 0x10;
      }
    }
    if (param_2[0xf] != 0) {
      uVar24 = FUN_1403833ab(param_2[0x10],param_2[0x11],param_3);
      lVar29 = param_2[0xc];
      bVar31 = (byte)(uVar24 >> 0x39);
      auVar32 = ZEXT216(CONCAT11(bVar31,bVar31));
      auVar32 = pshuflw(auVar32,auVar32,0);
      lVar27 = 0;
      while( true ) {
        uVar24 = uVar24 & param_2[0xd];
        auVar38 = *(undefined1 (*) [16])(lVar29 + uVar24);
        auVar39[0] = -(auVar38[0] == auVar32[0]);
        auVar39[1] = -(auVar38[1] == auVar32[1]);
        auVar39[2] = -(auVar38[2] == auVar32[2]);
        auVar39[3] = -(auVar38[3] == auVar32[3]);
        auVar39[4] = -(auVar38[4] == auVar32[4]);
        auVar39[5] = -(auVar38[5] == auVar32[5]);
        auVar39[6] = -(auVar38[6] == auVar32[6]);
        auVar39[7] = -(auVar38[7] == auVar32[7]);
        auVar39[8] = -(auVar38[8] == auVar32[0]);
        auVar39[9] = -(auVar38[9] == auVar32[1]);
        auVar39[10] = -(auVar38[10] == auVar32[2]);
        auVar39[0xb] = -(auVar38[0xb] == auVar32[3]);
        auVar39[0xc] = -(auVar38[0xc] == auVar32[4]);
        auVar39[0xd] = -(auVar38[0xd] == auVar32[5]);
        auVar39[0xe] = -(auVar38[0xe] == auVar32[6]);
        auVar39[0xf] = -(auVar38[0xf] == auVar32[7]);
        uVar26 = (ushort)(SUB161(auVar39 >> 7,0) & 1) | (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe | (ushort)(auVar39[0xf] >> 7) << 0xf
        ;
        uVar28 = (uint)uVar26;
        while (uVar26 != 0) {
          uVar2 = 0;
          if (uVar28 != 0) {
            for (; (uVar28 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
            }
          }
          lVar30 = (uVar2 + uVar24 & param_2[0xd]) * -0x38;
          if ((char)param_3 == *(char *)(lVar29 + -0x38 + lVar30)) {
            lVar29 = lVar29 + lVar30;
            if (*(longlong *)(lVar29 + -0x18) == 0) goto LAB_1403897c6;
            uVar25 = FUN_14038315d(*(undefined8 *)(lVar29 + -0x10),*(undefined8 *)(lVar29 + -8),
                                   &param_7);
            lVar30 = *(longlong *)(lVar29 + -0x30);
            uVar24 = *(ulonglong *)(lVar29 + -0x28);
            bVar31 = (byte)(uVar25 >> 0x39);
            auVar32 = ZEXT216(CONCAT11(bVar31,bVar31));
            auVar32 = pshuflw(auVar32,auVar32,0);
            lVar29 = 0;
            iVar3 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                     CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)))
                           == CONCAT13(unaff_XMM7_Bd,
                                       CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))
                                      ));
            iVar4 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                     CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)))
                           == CONCAT13(unaff_XMM7_Bh,
                                       CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))
                                      ));
            iVar5 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                     CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi)))
                           == CONCAT13(unaff_XMM7_Bl,
                                       CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))
                                      ));
            iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                     CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm)))
                           == CONCAT13(unaff_XMM7_Bp,
                                       CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))
                                      ));
            goto LAB_140389759;
          }
          uVar26 = (ushort)(uVar28 - 1) & (ushort)uVar28;
          uVar28 = CONCAT22((short)(uVar28 - 1 >> 0x10),uVar26);
        }
        auVar36[0] = -(auVar38[0] == -1);
        auVar36[1] = -(auVar38[1] == -1);
        auVar36[2] = -(auVar38[2] == -1);
        auVar36[3] = -(auVar38[3] == -1);
        auVar36[4] = -(auVar38[4] == -1);
        auVar36[5] = -(auVar38[5] == -1);
        auVar36[6] = -(auVar38[6] == -1);
        auVar36[7] = -(auVar38[7] == -1);
        auVar36[8] = -(auVar38[8] == -1);
        auVar36[9] = -(auVar38[9] == -1);
        auVar36[10] = -(auVar38[10] == -1);
        auVar36[0xb] = -(auVar38[0xb] == -1);
        auVar36[0xc] = -(auVar38[0xc] == -1);
        auVar36[0xd] = -(auVar38[0xd] == -1);
        auVar36[0xe] = -(auVar38[0xe] == -1);
        auVar36[0xf] = -(auVar38[0xf] == -1);
        if ((((((((((((((((SUB161(auVar36 >> 7,0) & 1) != 0 || (SUB161(auVar36 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar36 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar36 >> 0x1f,0) & 1) != 0) || (SUB161(auVar36 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar36 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar36 >> 0x37,0) & 1) != 0) || (SUB161(auVar36 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar36 >> 0x47,0) & 1) != 0) || (SUB161(auVar36 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar36 >> 0x57,0) & 1) != 0) || (SUB161(auVar36 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar36 >> 0x67,0) & 1) != 0) || (SUB161(auVar36 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar36 >> 0x77,0) & 1) != 0) || auVar36[0xf] < '\0') break;
        uVar24 = uVar24 + lVar27 + 0x10;
        lVar27 = lVar27 + 0x10;
      }
    }
LAB_1403897c6:
    *(undefined2 *)(param_1 + 1) = 1;
    *(ushort *)((longlong)param_1 + 6) = param_6;
    *param_1 = 1;
  }
  return;
LAB_140389759:
  uVar25 = uVar25 & uVar24;
  pcVar1 = (char *)(lVar30 + uVar25);
  cVar7 = *pcVar1;
  cVar8 = pcVar1[1];
  cVar9 = pcVar1[2];
  cVar10 = pcVar1[3];
  cVar11 = pcVar1[4];
  cVar12 = pcVar1[5];
  cVar13 = pcVar1[6];
  cVar14 = pcVar1[7];
  cVar15 = pcVar1[8];
  cVar16 = pcVar1[9];
  cVar17 = pcVar1[10];
  cVar18 = pcVar1[0xb];
  cVar19 = pcVar1[0xc];
  cVar20 = pcVar1[0xd];
  cVar21 = pcVar1[0xe];
  cVar22 = pcVar1[0xf];
  auVar33[0] = -(cVar7 == auVar32[0]);
  auVar33[1] = -(cVar8 == auVar32[1]);
  auVar33[2] = -(cVar9 == auVar32[2]);
  auVar33[3] = -(cVar10 == auVar32[3]);
  auVar33[4] = -(cVar11 == auVar32[4]);
  auVar33[5] = -(cVar12 == auVar32[5]);
  auVar33[6] = -(cVar13 == auVar32[6]);
  auVar33[7] = -(cVar14 == auVar32[7]);
  auVar33[8] = -(cVar15 == auVar32[0]);
  auVar33[9] = -(cVar16 == auVar32[1]);
  auVar33[10] = -(cVar17 == auVar32[2]);
  auVar33[0xb] = -(cVar18 == auVar32[3]);
  auVar33[0xc] = -(cVar19 == auVar32[4]);
  auVar33[0xd] = -(cVar20 == auVar32[5]);
  auVar33[0xe] = -(cVar21 == auVar32[6]);
  auVar33[0xf] = -(cVar22 == auVar32[7]);
  uVar26 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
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
  uVar28 = (uint)uVar26;
  if (uVar26 != 0) {
    do {
      uVar2 = 0;
      if (uVar28 != 0) {
        for (; (uVar28 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
        }
      }
      lVar27 = lVar30 + (uVar2 + uVar25 & uVar24) * -0x20;
      cVar23 = FUN_140383340(&param_7,lVar27 + -0x20);
      if (cVar23 != '\0') {
LAB_1403896e7:
        FUN_140386018(param_1,lVar27 + -0x18);
        return;
      }
      uVar26 = (ushort)(uVar28 - 1) & (ushort)uVar28;
      uVar28 = CONCAT22((short)(uVar28 - 1 >> 0x10),uVar26);
    } while (uVar26 != 0);
  }
  auVar40[0] = -(cVar7 == (char)iVar3);
  auVar40[1] = -(cVar8 == (char)((uint)iVar3 >> 8));
  auVar40[2] = -(cVar9 == (char)((uint)iVar3 >> 0x10));
  auVar40[3] = -(cVar10 == (char)((uint)iVar3 >> 0x18));
  auVar40[4] = -(cVar11 == (char)iVar4);
  auVar40[5] = -(cVar12 == (char)((uint)iVar4 >> 8));
  auVar40[6] = -(cVar13 == (char)((uint)iVar4 >> 0x10));
  auVar40[7] = -(cVar14 == (char)((uint)iVar4 >> 0x18));
  auVar40[8] = -(cVar15 == (char)iVar5);
  auVar40[9] = -(cVar16 == (char)((uint)iVar5 >> 8));
  auVar40[10] = -(cVar17 == (char)((uint)iVar5 >> 0x10));
  auVar40[0xb] = -(cVar18 == (char)((uint)iVar5 >> 0x18));
  auVar40[0xc] = -(cVar19 == (char)iVar6);
  auVar40[0xd] = -(cVar20 == (char)((uint)iVar6 >> 8));
  auVar40[0xe] = -(cVar21 == (char)((uint)iVar6 >> 0x10));
  auVar40[0xf] = -(cVar22 == (char)((uint)iVar6 >> 0x18));
  if ((((((((((((((((SUB161(auVar40 >> 7,0) & 1) != 0 || (SUB161(auVar40 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar40 >> 0x17,0) & 1) != 0) || (SUB161(auVar40 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar40 >> 0x27,0) & 1) != 0) || (SUB161(auVar40 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar40 >> 0x37,0) & 1) != 0) || (SUB161(auVar40 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar40 >> 0x47,0) & 1) != 0) || (SUB161(auVar40 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar40 >> 0x57,0) & 1) != 0) || (SUB161(auVar40 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar40 >> 0x67,0) & 1) != 0) || (SUB161(auVar40 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar40 >> 0x77,0) & 1) != 0) || auVar40[0xf] < '\0') goto LAB_1403897c6;
  uVar25 = uVar25 + lVar29 + 0x10;
  lVar29 = lVar29 + 0x10;
  goto LAB_140389759;
}


