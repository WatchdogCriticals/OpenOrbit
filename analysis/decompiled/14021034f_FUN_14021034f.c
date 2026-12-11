// FUN_14021034f @ 14021034f size=738

void FUN_14021034f(undefined8 *param_1,longlong *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  longlong lVar8;
  void *_Buf1;
  size_t _Size;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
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
  char cVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  ulonglong uVar35;
  longlong lVar36;
  undefined1 (*pauVar37) [16];
  longlong lVar38;
  undefined8 *puVar39;
  undefined8 *puVar40;
  longlong lVar41;
  longlong lVar42;
  longlong lVar43;
  ushort uVar44;
  byte bVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  undefined1 unaff_XMM6_Bc;
  undefined1 unaff_XMM6_Bd;
  undefined1 unaff_XMM6_Be;
  undefined1 unaff_XMM6_Bf;
  undefined1 unaff_XMM6_Bg;
  undefined1 unaff_XMM6_Bh;
  undefined1 unaff_XMM6_Bi;
  undefined1 unaff_XMM6_Bj;
  undefined1 unaff_XMM6_Bk;
  undefined1 unaff_XMM6_Bl;
  undefined1 unaff_XMM6_Bm;
  undefined1 unaff_XMM6_Bn;
  undefined1 unaff_XMM6_Bo;
  undefined1 unaff_XMM6_Bp;
  undefined1 auVar48 [16];
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8 [4];
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  
  lVar41 = param_2[4];
  if (lVar41 != 0) {
    lVar8 = param_2[5];
    uVar32 = (uint)*(ushort *)(param_2 + 3);
    lVar38 = *param_2;
    pauVar37 = (undefined1 (*) [16])param_2[1];
    iVar12 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                              CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                    CONCAT13(unaff_XMM6_Bd,
                             CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
    iVar13 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                              CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                    CONCAT13(unaff_XMM6_Bh,
                             CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
    iVar14 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                              CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                    CONCAT13(unaff_XMM6_Bl,
                             CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
    iVar15 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                              CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                    CONCAT13(unaff_XMM6_Bp,
                             CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
    do {
      if ((short)uVar32 == 0) {
        do {
          auVar46 = *pauVar37;
          lVar38 = lVar38 + -0x680;
          pauVar37 = pauVar37 + 1;
          uVar44 = ((ushort)(SUB161(auVar46 >> 7,0) & 1) |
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
                   (ushort)(byte)(auVar46[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar32 = (uint)uVar44;
        } while (uVar44 == 0);
        param_2[1] = (longlong)pauVar37;
        *param_2 = lVar38;
      }
      uVar33 = 0;
      if (uVar32 != 0) {
        for (; (uVar32 >> uVar33 & 1) == 0; uVar33 = uVar33 + 1) {
        }
      }
      uVar32 = uVar32 - 1 & uVar32;
      *(short *)(param_2 + 3) = (short)uVar32;
      lVar41 = lVar41 + -1;
      param_2[4] = lVar41;
      if (*(longlong *)(lVar38 + -0x28 + (ulonglong)uVar33 * -0x68) != 0) {
        lVar43 = (ulonglong)uVar33 * -0x68 + lVar38;
        _Buf1 = *(void **)(lVar43 + -0x48);
        _Size = *(size_t *)(lVar43 + -0x40);
        if (*(longlong *)(lVar8 + 0x178) != 0) {
          uVar35 = FUN_140269032(*(undefined8 *)(lVar8 + 0x180),*(undefined8 *)(lVar8 + 0x188),_Buf1
                                 ,_Size);
          lVar9 = *(longlong *)(lVar8 + 0x160);
          uVar10 = *(ulonglong *)(lVar8 + 0x168);
          bVar45 = (byte)(uVar35 >> 0x39);
          auVar46 = ZEXT216(CONCAT11(bVar45,bVar45));
          auVar46 = pshuflw(auVar46,auVar46,0);
          lVar42 = 0;
          while( true ) {
            uVar35 = uVar35 & uVar10;
            pcVar1 = (char *)(lVar9 + uVar35);
            cVar16 = *pcVar1;
            cVar17 = pcVar1[1];
            cVar18 = pcVar1[2];
            cVar19 = pcVar1[3];
            cVar20 = pcVar1[4];
            cVar21 = pcVar1[5];
            cVar22 = pcVar1[6];
            cVar23 = pcVar1[7];
            cVar24 = pcVar1[8];
            cVar25 = pcVar1[9];
            cVar26 = pcVar1[10];
            cVar27 = pcVar1[0xb];
            cVar28 = pcVar1[0xc];
            cVar29 = pcVar1[0xd];
            cVar30 = pcVar1[0xe];
            cVar31 = pcVar1[0xf];
            auVar47[0] = -(cVar16 == auVar46[0]);
            auVar47[1] = -(cVar17 == auVar46[1]);
            auVar47[2] = -(cVar18 == auVar46[2]);
            auVar47[3] = -(cVar19 == auVar46[3]);
            auVar47[4] = -(cVar20 == auVar46[4]);
            auVar47[5] = -(cVar21 == auVar46[5]);
            auVar47[6] = -(cVar22 == auVar46[6]);
            auVar47[7] = -(cVar23 == auVar46[7]);
            auVar47[8] = -(cVar24 == auVar46[0]);
            auVar47[9] = -(cVar25 == auVar46[1]);
            auVar47[10] = -(cVar26 == auVar46[2]);
            auVar47[0xb] = -(cVar27 == auVar46[3]);
            auVar47[0xc] = -(cVar28 == auVar46[4]);
            auVar47[0xd] = -(cVar29 == auVar46[5]);
            auVar47[0xe] = -(cVar30 == auVar46[6]);
            auVar47[0xf] = -(cVar31 == auVar46[7]);
            uVar44 = (ushort)(SUB161(auVar47 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar47[0xf] >> 7) << 0xf;
            uVar33 = (uint)uVar44;
            if (uVar44 != 0) {
              do {
                uVar11 = 0;
                if (uVar33 != 0) {
                  for (; (uVar33 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
                  }
                }
                lVar36 = (uVar11 + uVar35 & uVar10) * -0x68;
                if ((_Size == *(size_t *)(lVar9 + -0x58 + lVar36)) &&
                   (iVar34 = memcmp(_Buf1,*(void **)(lVar36 + lVar9 + -0x60),_Size), iVar34 == 0))
                goto LAB_1402104fb;
                uVar44 = (ushort)(uVar33 - 1) & (ushort)uVar33;
                uVar33 = CONCAT22((short)(uVar33 - 1 >> 0x10),uVar44);
              } while (uVar44 != 0);
            }
            auVar48[0] = -(cVar16 == (char)iVar12);
            auVar48[1] = -(cVar17 == (char)((uint)iVar12 >> 8));
            auVar48[2] = -(cVar18 == (char)((uint)iVar12 >> 0x10));
            auVar48[3] = -(cVar19 == (char)((uint)iVar12 >> 0x18));
            auVar48[4] = -(cVar20 == (char)iVar13);
            auVar48[5] = -(cVar21 == (char)((uint)iVar13 >> 8));
            auVar48[6] = -(cVar22 == (char)((uint)iVar13 >> 0x10));
            auVar48[7] = -(cVar23 == (char)((uint)iVar13 >> 0x18));
            auVar48[8] = -(cVar24 == (char)iVar14);
            auVar48[9] = -(cVar25 == (char)((uint)iVar14 >> 8));
            auVar48[10] = -(cVar26 == (char)((uint)iVar14 >> 0x10));
            auVar48[0xb] = -(cVar27 == (char)((uint)iVar14 >> 0x18));
            auVar48[0xc] = -(cVar28 == (char)iVar15);
            auVar48[0xd] = -(cVar29 == (char)((uint)iVar15 >> 8));
            auVar48[0xe] = -(cVar30 == (char)((uint)iVar15 >> 0x10));
            auVar48[0xf] = -(cVar31 == (char)((uint)iVar15 >> 0x18));
            if ((((((((((((((((SUB161(auVar48 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar48 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar48 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar48 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar48 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar48 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar48 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar48 >> 0x3f,0) & 1) != 0) || (SUB161(auVar48 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar48 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar48 >> 0x57,0) & 1) != 0) || (SUB161(auVar48 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar48 >> 0x67,0) & 1) != 0) || (SUB161(auVar48 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar48 >> 0x77,0) & 1) != 0) || auVar48[0xf] < '\0') break;
            uVar35 = uVar35 + lVar42 + 0x10;
            lVar42 = lVar42 + 0x10;
          }
        }
        FUN_140004610(&local_f8,_Buf1,_Size);
        FUN_140004610(&local_e0,*(undefined8 *)(lVar43 + -0x30),*(undefined8 *)(lVar43 + -0x28));
        uVar2 = *(undefined1 *)(lVar43 + -3);
        uVar3 = *(undefined1 *)(lVar43 + -6);
        uVar4 = *(undefined1 *)(lVar43 + -5);
        uVar5 = *(undefined1 *)(lVar43 + -4);
        uVar6 = *(undefined1 *)(lVar43 + -8);
        uVar7 = *(undefined1 *)(lVar43 + -7);
        if (*(longlong *)(lVar43 + -0x20) == -1) {
          local_110 = 0xffffffffffffffff;
        }
        else {
          FUN_140004610(&local_110,*(undefined8 *)(lVar43 + -0x18),*(undefined8 *)(lVar43 + -0x10));
        }
        local_c8[2] = local_e8;
        local_c8[0] = local_f8;
        local_c8[1] = uStack_f0;
        local_c8[3] = local_e0;
        uStack_a8 = uStack_d8;
        local_a0 = local_d0;
        local_98 = local_110;
        local_90 = local_108;
        local_88 = local_100;
        puVar39 = local_c8;
        puVar40 = param_1;
        for (lVar41 = 9; lVar41 != 0; lVar41 = lVar41 + -1) {
          *puVar40 = *puVar39;
          puVar39 = puVar39 + 1;
          puVar40 = puVar40 + 1;
        }
        *(undefined1 *)(param_1 + 9) = uVar6;
        *(undefined1 *)((longlong)param_1 + 0x49) = uVar7;
        *(undefined1 *)((longlong)param_1 + 0x4a) = uVar3;
        *(undefined1 *)((longlong)param_1 + 0x4b) = uVar4;
        *(undefined1 *)((longlong)param_1 + 0x4c) = uVar5;
        *(undefined1 *)((longlong)param_1 + 0x4d) = uVar2;
        return;
      }
LAB_1402104fb:
    } while (lVar41 != 0);
  }
  *param_1 = 0xffffffffffffffff;
  return;
}


