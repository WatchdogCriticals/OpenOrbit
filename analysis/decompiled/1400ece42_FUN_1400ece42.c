// FUN_1400ece42 @ 1400ece42 size=862

void FUN_1400ece42(longlong param_1,ulonglong param_2)

{
  char *pcVar1;
  void *_Buf1;
  size_t _Size;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  ushort uVar5;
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
  int iVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined1 uVar32;
  longlong lVar33;
  undefined1 uVar34;
  undefined1 (*pauVar35) [16];
  ulonglong uVar36;
  undefined7 uVar37;
  ushort uVar38;
  uint uVar39;
  uint uVar40;
  ulonglong uVar41;
  undefined1 (*pauVar42) [16];
  byte bVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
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
  undefined1 auVar47 [16];
  longlong *local_80 [8];
  
  if (param_2 == 0) {
    return;
  }
  uVar31 = param_2;
  lVar27 = FUN_140085138(param_1 + 0x1338);
  uVar31 = uVar31 & 0xffffffffffffff01;
  uVar34 = (undefined1)uVar31;
  pauVar42 = *(undefined1 (**) [16])(lVar27 + 8);
  auVar44 = *pauVar42;
  pauVar35 = pauVar42 + 1;
  uVar39 = ~(uint)(ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar44[0xf] >> 7) << 0xf);
  _Buf1 = *(void **)(param_2 + 8);
  _Size = *(size_t *)(param_2 + 0x10);
  lVar29 = *(longlong *)(lVar27 + 0x20);
  do {
    while( true ) {
      lVar33 = lVar29;
      if (lVar33 == 0) goto LAB_1400ecf6c;
      uVar38 = (ushort)uVar39;
      uVar40 = uVar39;
      while (uVar38 == 0) {
        auVar44 = *pauVar35;
        pauVar42 = pauVar42 + -0x230;
        pauVar35 = pauVar35 + 1;
        uVar38 = ((ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar44[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar40 = (uint)uVar38;
      }
      uVar39 = uVar40 - 1 & uVar40;
      uVar4 = 0;
      if (uVar40 != 0) {
        for (; (uVar40 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      lVar28 = FUN_1400e6bc0(*(undefined8 *)pauVar42[(ulonglong)uVar4 * -0x23 + -1]);
      lVar29 = lVar33 + -1;
      if ((*(char *)(lVar28 + 0x10) != '\x02') &&
         (lVar2 = *(longlong *)(*(longlong *)(lVar28 + 8) + 0xa8),
         _Size == *(size_t *)(lVar2 + 0x20))) break;
      uVar31 = uVar31 & 0xffffff01;
      FUN_1400246e3(lVar28,uVar31);
    }
    iVar25 = memcmp(_Buf1,*(void **)(lVar2 + 0x18),_Size);
    uVar31 = uVar31 & 0xffffff01;
    FUN_1400246e3(lVar28,uVar31);
  } while (iVar25 != 0);
LAB_1400ecf6c:
  uVar39 = (uint)CONCAT71((int7)(uVar31 >> 8),uVar34);
  FUN_1400246e3(lVar27);
  lVar29 = FUN_140097e70((undefined8 *)(param_1 + 0x1430));
  if ((*(longlong *)(lVar29 + 8) == 0) ||
     (lVar27 = *(longlong *)(*(longlong *)(lVar29 + 8) + 0xa8), _Size != *(size_t *)(lVar27 + 0x20))
     ) {
    uVar39 = uVar39 & 0xffffff01;
    FUN_1400246e3(lVar29);
    if (lVar33 != 0) {
      return;
    }
  }
  else {
    iVar25 = memcmp(_Buf1,*(void **)(lVar27 + 0x18),_Size);
    uVar39 = uVar39 & 0xffffff01;
    FUN_1400246e3(lVar29);
    if (lVar33 != 0) {
      return;
    }
    if (iVar25 == 0) {
      return;
    }
  }
  lVar27 = FUN_140097bea(*(undefined8 *)(param_1 + 0x1430));
  uVar36 = (ulonglong)uVar39 & 0xffffffffffffff01;
  uVar30 = FUN_140269032(*(undefined8 *)(lVar27 + 0x28),*(undefined8 *)(lVar27 + 0x30),_Buf1,_Size);
  lVar29 = *(longlong *)(lVar27 + 8);
  uVar31 = *(ulonglong *)(lVar27 + 0x10);
  bVar43 = (byte)(uVar30 >> 0x39);
  auVar44 = ZEXT216(CONCAT11(bVar43,bVar43));
  auVar44 = pshuflw(auVar44,auVar44,0);
  lVar33 = 0;
  iVar25 = -(uint)(CONCAT13(unaff_XMM7_Bd,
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
  do {
    uVar30 = uVar30 & uVar31;
    pcVar1 = (char *)(lVar29 + uVar30);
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
    auVar45[0] = -(cVar9 == auVar44[0]);
    auVar45[1] = -(cVar10 == auVar44[1]);
    auVar45[2] = -(cVar11 == auVar44[2]);
    auVar45[3] = -(cVar12 == auVar44[3]);
    auVar45[4] = -(cVar13 == auVar44[4]);
    auVar45[5] = -(cVar14 == auVar44[5]);
    auVar45[6] = -(cVar15 == auVar44[6]);
    auVar45[7] = -(cVar16 == auVar44[7]);
    auVar45[8] = -(cVar17 == auVar44[0]);
    auVar45[9] = -(cVar18 == auVar44[1]);
    auVar45[10] = -(cVar19 == auVar44[2]);
    auVar45[0xb] = -(cVar20 == auVar44[3]);
    auVar45[0xc] = -(cVar21 == auVar44[4]);
    auVar45[0xd] = -(cVar22 == auVar44[5]);
    auVar45[0xe] = -(cVar23 == auVar44[6]);
    auVar45[0xf] = -(cVar24 == auVar44[7]);
    uVar38 = (ushort)(SUB161(auVar45 >> 7,0) & 1) | (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe | (ushort)(auVar45[0xf] >> 7) << 0xf;
    uVar39 = (uint)uVar38;
    if (uVar38 != 0) {
      uVar34 = (undefined1)uVar36;
      do {
        uVar40 = 0;
        if (uVar39 != 0) {
          for (; (uVar39 >> uVar40 & 1) == 0; uVar40 = uVar40 + 1) {
          }
        }
        uVar41 = uVar40 + uVar30 & uVar31;
        lVar28 = lVar29 + uVar41 * -0x20;
        uVar37 = (undefined7)(_Size >> 8);
        if ((_Size == *(size_t *)(lVar28 + -0x10)) &&
           (iVar26 = memcmp(_Buf1,*(void **)(lVar28 + -0x18),_Size), iVar26 == 0)) {
          uVar31 = uVar41 - 0x10 & uVar31;
          pcVar1 = (char *)(lVar29 + uVar31);
          auVar44[0] = -(*pcVar1 == -1);
          auVar44[1] = -(pcVar1[1] == -1);
          auVar44[2] = -(pcVar1[2] == -1);
          auVar44[3] = -(pcVar1[3] == -1);
          auVar44[4] = -(pcVar1[4] == -1);
          auVar44[5] = -(pcVar1[5] == -1);
          auVar44[6] = -(pcVar1[6] == -1);
          auVar44[7] = -(pcVar1[7] == -1);
          auVar44[8] = -(pcVar1[8] == -1);
          auVar44[9] = -(pcVar1[9] == -1);
          auVar44[10] = -(pcVar1[10] == -1);
          auVar44[0xb] = -(pcVar1[0xb] == -1);
          auVar44[0xc] = -(pcVar1[0xc] == -1);
          auVar44[0xd] = -(pcVar1[0xd] == -1);
          auVar44[0xe] = -(pcVar1[0xe] == -1);
          auVar44[0xf] = -(pcVar1[0xf] == -1);
          uVar5 = (ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar44[0xf] >> 7) << 0xf;
          pcVar1 = (char *)(lVar29 + uVar41);
          auVar46[0] = -(*pcVar1 == -1);
          auVar46[1] = -(pcVar1[1] == -1);
          auVar46[2] = -(pcVar1[2] == -1);
          auVar46[3] = -(pcVar1[3] == -1);
          auVar46[4] = -(pcVar1[4] == -1);
          auVar46[5] = -(pcVar1[5] == -1);
          auVar46[6] = -(pcVar1[6] == -1);
          auVar46[7] = -(pcVar1[7] == -1);
          auVar46[8] = -(pcVar1[8] == -1);
          auVar46[9] = -(pcVar1[9] == -1);
          auVar46[10] = -(pcVar1[10] == -1);
          auVar46[0xb] = -(pcVar1[0xb] == -1);
          auVar46[0xc] = -(pcVar1[0xc] == -1);
          auVar46[0xd] = -(pcVar1[0xd] == -1);
          auVar46[0xe] = -(pcVar1[0xe] == -1);
          auVar46[0xf] = -(pcVar1[0xf] == -1);
          uVar38 = 0xf;
          if (uVar5 != 0) {
            for (; uVar5 >> uVar38 == 0; uVar38 = uVar38 - 1) {
            }
          }
          uVar39 = (ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                           (ushort)(auVar46[0xf] >> 7) << 0xf) | 0x10000;
          iVar25 = 0;
          if (uVar39 != 0) {
            for (; (uVar39 >> iVar25 & 1) == 0; iVar25 = iVar25 + 1) {
            }
          }
          uVar32 = 0x80;
          uVar36 = CONCAT71(uVar37,uVar34);
          if ((ushort)((short)iVar25 + (uVar38 ^ 0xf)) < 0x10) {
            *(longlong *)(lVar27 + 0x18) = *(longlong *)(lVar27 + 0x18) + 1;
            uVar32 = 0xff;
          }
          *(undefined1 *)(lVar29 + uVar41) = uVar32;
          *(undefined1 *)(lVar29 + 0x10 + uVar31) = uVar32;
          *(longlong *)(lVar27 + 0x20) = *(longlong *)(lVar27 + 0x20) + -1;
          if (*(longlong *)(lVar28 + -0x20) != -1) {
            plVar3 = *(longlong **)(lVar28 + -8);
            FUN_1400011d8(*(longlong *)(lVar28 + -0x20),*(undefined8 *)(lVar28 + -0x18),1,1);
            LOCK();
            *plVar3 = *plVar3 + -1;
            UNLOCK();
            local_80[0] = plVar3;
            if (*plVar3 == 0) {
              FUN_1403b7b0d(local_80);
            }
          }
          goto LAB_1400ed172;
        }
        uVar38 = (ushort)(uVar39 - 1) & (ushort)uVar39;
        uVar39 = CONCAT22((short)(uVar39 - 1 >> 0x10),uVar38);
        uVar36 = CONCAT71(uVar37,uVar34);
      } while (uVar38 != 0);
    }
    auVar47[0] = -(cVar9 == (char)iVar25);
    auVar47[1] = -(cVar10 == (char)((uint)iVar25 >> 8));
    auVar47[2] = -(cVar11 == (char)((uint)iVar25 >> 0x10));
    auVar47[3] = -(cVar12 == (char)((uint)iVar25 >> 0x18));
    auVar47[4] = -(cVar13 == (char)iVar6);
    auVar47[5] = -(cVar14 == (char)((uint)iVar6 >> 8));
    auVar47[6] = -(cVar15 == (char)((uint)iVar6 >> 0x10));
    auVar47[7] = -(cVar16 == (char)((uint)iVar6 >> 0x18));
    auVar47[8] = -(cVar17 == (char)iVar7);
    auVar47[9] = -(cVar18 == (char)((uint)iVar7 >> 8));
    auVar47[10] = -(cVar19 == (char)((uint)iVar7 >> 0x10));
    auVar47[0xb] = -(cVar20 == (char)((uint)iVar7 >> 0x18));
    auVar47[0xc] = -(cVar21 == (char)iVar8);
    auVar47[0xd] = -(cVar22 == (char)((uint)iVar8 >> 8));
    auVar47[0xe] = -(cVar23 == (char)((uint)iVar8 >> 0x10));
    auVar47[0xf] = -(cVar24 == (char)((uint)iVar8 >> 0x18));
    if ((((((((((((((((SUB161(auVar47 >> 7,0) & 1) != 0 || (SUB161(auVar47 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar47 >> 0x17,0) & 1) != 0) || (SUB161(auVar47 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar47 >> 0x27,0) & 1) != 0) || (SUB161(auVar47 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar47 >> 0x37,0) & 1) != 0) || (SUB161(auVar47 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar47 >> 0x47,0) & 1) != 0) || (SUB161(auVar47 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar47 >> 0x57,0) & 1) != 0) || (SUB161(auVar47 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar47 >> 0x67,0) & 1) != 0) || (SUB161(auVar47 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar47 >> 0x77,0) & 1) != 0) || auVar47[0xf] < '\0') {
LAB_1400ed172:
      FUN_1400246e3(lVar27,uVar36 & 0xffffffff);
      return;
    }
    uVar30 = uVar30 + lVar33 + 0x10;
    lVar33 = lVar33 + 0x10;
  } while( true );
}


