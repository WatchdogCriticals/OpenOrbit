// FUN_1403b3d09 @ 1403b3d09 size=1077

void FUN_1403b3d09(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  char *pcVar2;
  undefined8 uVar3;
  void *_Buf2;
  size_t _Size;
  longlong lVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  ushort uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 uVar22;
  uint uVar23;
  undefined1 (*pauVar24) [16];
  longlong lVar25;
  longlong lVar26;
  bool bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  char cVar32;
  undefined1 unaff_XMM6_Bc;
  char cVar33;
  undefined1 unaff_XMM6_Bd;
  char cVar34;
  undefined1 unaff_XMM6_Be;
  undefined1 unaff_XMM6_Bf;
  char cVar35;
  undefined1 unaff_XMM6_Bg;
  char cVar36;
  undefined1 unaff_XMM6_Bh;
  char cVar37;
  undefined1 unaff_XMM6_Bi;
  undefined1 unaff_XMM6_Bj;
  char cVar38;
  undefined1 unaff_XMM6_Bk;
  char cVar39;
  undefined1 unaff_XMM6_Bl;
  char cVar40;
  undefined1 unaff_XMM6_Bm;
  undefined1 unaff_XMM6_Bn;
  char cVar41;
  undefined1 unaff_XMM6_Bo;
  char cVar42;
  undefined1 unaff_XMM6_Bp;
  char cVar43;
  longlong local_f8;
  
  LOCK();
  bVar27 = *(char *)(param_1 + 0x58) == '\0';
  if (bVar27) {
    *(char *)(param_1 + 0x58) = '\x01';
  }
  UNLOCK();
  if (!bVar27) {
    FUN_1403b3c5f(param_1);
    return;
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = FUN_14047e470();
    uVar12 = uVar12 ^ 1;
  }
  if (*(char *)(param_1 + 0x59) != '\0') {
    FUN_1403b3c5f(param_1);
    FUN_1400246e3(param_1 + 0x58,uVar12);
    return;
  }
  lVar13 = *(longlong *)(param_1 + 0x78);
  if (lVar13 != 0) {
    pauVar16 = *(undefined1 (**) [16])(param_1 + 0x60);
    auVar28 = *pauVar16;
    uVar19 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
    pauVar15 = pauVar16 + 1;
    uVar3 = *param_2;
    _Buf2 = (void *)param_2[2];
    _Size = param_2[3];
    iVar6 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                             CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                   CONCAT13(unaff_XMM6_Bd,
                            CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
    cVar32 = (char)((uint)iVar6 >> 8);
    cVar33 = (char)((uint)iVar6 >> 0x10);
    cVar34 = (char)((uint)iVar6 >> 0x18);
    iVar7 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                             CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                   CONCAT13(unaff_XMM6_Bh,
                            CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
    cVar35 = (char)((uint)iVar7 >> 8);
    cVar36 = (char)((uint)iVar7 >> 0x10);
    cVar37 = (char)((uint)iVar7 >> 0x18);
    iVar8 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                             CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                   CONCAT13(unaff_XMM6_Bl,
                            CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
    cVar38 = (char)((uint)iVar8 >> 8);
    cVar39 = (char)((uint)iVar8 >> 0x10);
    cVar40 = (char)((uint)iVar8 >> 0x18);
    iVar9 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                             CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                   CONCAT13(unaff_XMM6_Bp,
                            CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
    cVar41 = (char)((uint)iVar9 >> 8);
    cVar42 = (char)((uint)iVar9 >> 0x10);
    cVar43 = (char)((uint)iVar9 >> 0x18);
    do {
      uVar18 = (ushort)uVar19;
      while (uVar18 == 0) {
        auVar28 = *pauVar15;
        pauVar16 = pauVar16 + -0x48;
        pauVar15 = pauVar15 + 1;
        uVar18 = ((ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar19 = (uint)uVar18;
      }
      uVar10 = 0;
      if (uVar19 != 0) {
        for (; (uVar19 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
        }
      }
      uVar21 = (ulonglong)uVar10;
      lVar26 = *(longlong *)((longlong)pauVar16 + uVar21 * -0x48 + -0x18);
      if (lVar26 != 0) {
        pauVar17 = *(undefined1 (**) [16])((longlong)pauVar16 + uVar21 * -0x48 + -0x30);
        auVar28 = *pauVar17;
        uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
        pauVar24 = pauVar17 + 1;
        local_f8 = lVar26;
        do {
          uVar18 = (ushort)uVar10;
          while (uVar18 == 0) {
            auVar28 = *pauVar24;
            pauVar17 = pauVar17 + -0x38;
            pauVar24 = pauVar24 + 1;
            uVar18 = ((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) ^ 0xffff;
            uVar10 = (uint)uVar18;
          }
          uVar23 = 0;
          if (uVar10 != 0) {
            for (; (uVar10 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
            }
          }
          lVar25 = (ulonglong)uVar23 * -0x38;
          if (*(int *)((longlong)pauVar17 + lVar25 + -0x30) == (int)uVar3) {
            switch(uVar3) {
            case 1:
            case 3:
            case 4:
            case 5:
              if ((*(size_t *)((longlong)pauVar17 + lVar25 + -0x18) != _Size) ||
                 (iVar11 = memcmp(*(void **)((longlong)pauVar17 + lVar25 + -0x20),_Buf2,_Size),
                 iVar11 != 0)) goto LAB_1403b3fcf;
            }
            lVar4 = *(longlong *)((longlong)pauVar16 + uVar21 * -0x48 + -0x30);
            lVar14 = (lVar4 - ((longlong)pauVar17 + lVar25) >> 3) * 0x6db6db6db6db6db7;
            uVar20 = lVar14 - 0x10U & *(ulonglong *)((longlong)pauVar16 + uVar21 * -0x48 + -0x28);
            pcVar2 = (char *)(lVar4 + uVar20);
            auVar28[0] = -(*pcVar2 == (char)iVar6);
            auVar28[1] = -(pcVar2[1] == cVar32);
            auVar28[2] = -(pcVar2[2] == cVar33);
            auVar28[3] = -(pcVar2[3] == cVar34);
            auVar28[4] = -(pcVar2[4] == (char)iVar7);
            auVar28[5] = -(pcVar2[5] == cVar35);
            auVar28[6] = -(pcVar2[6] == cVar36);
            auVar28[7] = -(pcVar2[7] == cVar37);
            auVar28[8] = -(pcVar2[8] == (char)iVar8);
            auVar28[9] = -(pcVar2[9] == cVar38);
            auVar28[10] = -(pcVar2[10] == cVar39);
            auVar28[0xb] = -(pcVar2[0xb] == cVar40);
            auVar28[0xc] = -(pcVar2[0xc] == (char)iVar9);
            auVar28[0xd] = -(pcVar2[0xd] == cVar41);
            auVar28[0xe] = -(pcVar2[0xe] == cVar42);
            auVar28[0xf] = -(pcVar2[0xf] == cVar43);
            uVar5 = (ushort)(SUB161(auVar28 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar28[0xf] >> 7) << 0xf;
            pcVar2 = (char *)(lVar4 + lVar14);
            auVar29[0] = -(*pcVar2 == (char)iVar6);
            auVar29[1] = -(pcVar2[1] == cVar32);
            auVar29[2] = -(pcVar2[2] == cVar33);
            auVar29[3] = -(pcVar2[3] == cVar34);
            auVar29[4] = -(pcVar2[4] == (char)iVar7);
            auVar29[5] = -(pcVar2[5] == cVar35);
            auVar29[6] = -(pcVar2[6] == cVar36);
            auVar29[7] = -(pcVar2[7] == cVar37);
            auVar29[8] = -(pcVar2[8] == (char)iVar8);
            auVar29[9] = -(pcVar2[9] == cVar38);
            auVar29[10] = -(pcVar2[10] == cVar39);
            auVar29[0xb] = -(pcVar2[0xb] == cVar40);
            auVar29[0xc] = -(pcVar2[0xc] == (char)iVar9);
            auVar29[0xd] = -(pcVar2[0xd] == cVar41);
            auVar29[0xe] = -(pcVar2[0xe] == cVar42);
            auVar29[0xf] = -(pcVar2[0xf] == cVar43);
            uVar18 = 0xf;
            if (uVar5 != 0) {
              for (; uVar5 >> uVar18 == 0; uVar18 = uVar18 - 1) {
              }
            }
            uVar23 = (ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                             (ushort)(auVar29[0xf] >> 7) << 0xf) | 0x10000;
            iVar11 = 0;
            if (uVar23 != 0) {
              for (; (uVar23 >> iVar11 & 1) == 0; iVar11 = iVar11 + 1) {
              }
            }
            uVar22 = 0x80;
            if ((ushort)((short)iVar11 + (uVar18 ^ 0xf)) < 0x10) {
              plVar1 = (longlong *)((longlong)pauVar16 + uVar21 * -0x48 + -0x20);
              *plVar1 = *plVar1 + 1;
              uVar22 = 0xff;
            }
            *(undefined1 *)(lVar4 + lVar14) = uVar22;
            *(undefined1 *)(lVar4 + 0x10 + uVar20) = uVar22;
            local_f8 = local_f8 + -1;
            *(longlong *)((longlong)pauVar16 + uVar21 * -0x48 + -0x18) = local_f8;
            FUN_1403b2ca8((longlong)pauVar17 + lVar25 + -0x30);
          }
LAB_1403b3fcf:
          uVar10 = uVar10 - 1 & uVar10;
          lVar26 = lVar26 + -1;
        } while (lVar26 != 0);
      }
      uVar19 = uVar19 - 1 & uVar19;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    lVar13 = *(longlong *)(param_1 + 0x78);
    if (lVar13 != 0) {
      pauVar16 = *(undefined1 (**) [16])(param_1 + 0x60);
      auVar28 = *pauVar16;
      uVar19 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
      pauVar15 = pauVar16 + 1;
      lVar26 = lVar13;
      do {
        uVar18 = (ushort)uVar19;
        while (uVar18 == 0) {
          auVar28 = *pauVar15;
          pauVar16 = pauVar16 + -0x48;
          pauVar15 = pauVar15 + 1;
          uVar18 = ((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar19 = (uint)uVar18;
        }
        uVar10 = 0;
        if (uVar19 != 0) {
          for (; (uVar19 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
          }
        }
        if (*(longlong *)((longlong)pauVar16 + (ulonglong)uVar10 * -0x48 + -0x18) == 0) {
          lVar25 = (longlong)pauVar16 + (ulonglong)uVar10 * -0x48;
          lVar4 = *(longlong *)(param_1 + 0x60);
          lVar14 = (lVar4 - lVar25 >> 3) * -0x71c71c71c71c71c7;
          uVar21 = lVar14 - 0x10U & *(ulonglong *)(param_1 + 0x68);
          pcVar2 = (char *)(lVar4 + uVar21);
          auVar30[0] = -(*pcVar2 == -1);
          auVar30[1] = -(pcVar2[1] == -1);
          auVar30[2] = -(pcVar2[2] == -1);
          auVar30[3] = -(pcVar2[3] == -1);
          auVar30[4] = -(pcVar2[4] == -1);
          auVar30[5] = -(pcVar2[5] == -1);
          auVar30[6] = -(pcVar2[6] == -1);
          auVar30[7] = -(pcVar2[7] == -1);
          auVar30[8] = -(pcVar2[8] == -1);
          auVar30[9] = -(pcVar2[9] == -1);
          auVar30[10] = -(pcVar2[10] == -1);
          auVar30[0xb] = -(pcVar2[0xb] == -1);
          auVar30[0xc] = -(pcVar2[0xc] == -1);
          auVar30[0xd] = -(pcVar2[0xd] == -1);
          auVar30[0xe] = -(pcVar2[0xe] == -1);
          auVar30[0xf] = -(pcVar2[0xf] == -1);
          uVar5 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar30[0xf] >> 7) << 0xf;
          pcVar2 = (char *)(lVar4 + lVar14);
          auVar31[0] = -(*pcVar2 == -1);
          auVar31[1] = -(pcVar2[1] == -1);
          auVar31[2] = -(pcVar2[2] == -1);
          auVar31[3] = -(pcVar2[3] == -1);
          auVar31[4] = -(pcVar2[4] == -1);
          auVar31[5] = -(pcVar2[5] == -1);
          auVar31[6] = -(pcVar2[6] == -1);
          auVar31[7] = -(pcVar2[7] == -1);
          auVar31[8] = -(pcVar2[8] == -1);
          auVar31[9] = -(pcVar2[9] == -1);
          auVar31[10] = -(pcVar2[10] == -1);
          auVar31[0xb] = -(pcVar2[0xb] == -1);
          auVar31[0xc] = -(pcVar2[0xc] == -1);
          auVar31[0xd] = -(pcVar2[0xd] == -1);
          auVar31[0xe] = -(pcVar2[0xe] == -1);
          auVar31[0xf] = -(pcVar2[0xf] == -1);
          uVar18 = 0xf;
          if (uVar5 != 0) {
            for (; uVar5 >> uVar18 == 0; uVar18 = uVar18 - 1) {
            }
          }
          uVar10 = (ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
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
                           (ushort)(auVar31[0xf] >> 7) << 0xf) | 0x10000;
          iVar6 = 0;
          if (uVar10 != 0) {
            for (; (uVar10 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
            }
          }
          uVar22 = 0x80;
          if ((ushort)((short)iVar6 + (uVar18 ^ 0xf)) < 0x10) {
            *(longlong *)(param_1 + 0x70) = *(longlong *)(param_1 + 0x70) + 1;
            uVar22 = 0xff;
          }
          *(undefined1 *)(lVar4 + lVar14) = uVar22;
          *(undefined1 *)(lVar4 + 0x10 + uVar21) = uVar22;
          lVar13 = lVar13 + -1;
          *(longlong *)(param_1 + 0x78) = lVar13;
          FUN_1403b2bcc(lVar25 + -0x48);
        }
        uVar19 = uVar19 - 1 & uVar19;
        lVar26 = lVar26 + -1;
      } while (lVar26 != 0);
    }
  }
  FUN_1400246e3(param_1 + 0x58,uVar12);
  FUN_1403b2ce9(param_2);
  return;
}


