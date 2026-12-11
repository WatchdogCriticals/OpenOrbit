// FUN_1402c5b77 @ 1402c5b77 size=674

void FUN_1402c5b77(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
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
  char cVar25;
  char cVar26;
  char cVar27;
  ushort uVar28;
  longlong *plVar29;
  ulonglong uVar30;
  longlong lVar31;
  longlong lVar32;
  longlong *plVar33;
  undefined7 uVar36;
  ulonglong uVar34;
  longlong lVar35;
  longlong lVar37;
  longlong lVar38;
  undefined1 uVar39;
  uint uVar40;
  byte bVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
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
  undefined1 auVar45 [16];
  char local_b0 [8];
  longlong local_a8;
  undefined1 local_a0;
  undefined1 local_98 [88];
  
  if (*(longlong *)(param_1 + 0x30) == 0) {
    return;
  }
  plVar29 = (longlong *)FUN_1402c44b6();
  if (plVar29 == (longlong *)0x0) {
    return;
  }
  plVar33 = plVar29 + 2;
  FUN_140193de0(local_b0,plVar33);
  uVar36 = (undefined7)((ulonglong)plVar33 >> 8);
  if (local_b0[0] == '\0') {
    uVar30 = FUN_1402c55fb(*(undefined8 *)(local_a8 + 0x38),*(undefined8 *)(local_a8 + 0x40),param_1
                          );
    lVar35 = *(longlong *)(local_a8 + 0x18);
    uVar34 = *(ulonglong *)(local_a8 + 0x20);
    bVar41 = (byte)(uVar30 >> 0x39);
    auVar42 = ZEXT216(CONCAT11(bVar41,bVar41));
    auVar42 = pshuflw(auVar42,auVar42,0);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    lVar31 = 0;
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
    do {
      uVar30 = uVar30 & uVar34;
      pcVar1 = (char *)(lVar35 + uVar30);
      cVar2 = *pcVar1;
      cVar12 = pcVar1[1];
      cVar13 = pcVar1[2];
      cVar14 = pcVar1[3];
      cVar15 = pcVar1[4];
      cVar16 = pcVar1[5];
      cVar17 = pcVar1[6];
      cVar18 = pcVar1[7];
      cVar19 = pcVar1[8];
      cVar20 = pcVar1[9];
      cVar21 = pcVar1[10];
      cVar22 = pcVar1[0xb];
      cVar23 = pcVar1[0xc];
      cVar24 = pcVar1[0xd];
      cVar25 = pcVar1[0xe];
      cVar26 = pcVar1[0xf];
      auVar43[0] = -(cVar2 == auVar42[0]);
      auVar43[1] = -(cVar12 == auVar42[1]);
      auVar43[2] = -(cVar13 == auVar42[2]);
      auVar43[3] = -(cVar14 == auVar42[3]);
      auVar43[4] = -(cVar15 == auVar42[4]);
      auVar43[5] = -(cVar16 == auVar42[5]);
      auVar43[6] = -(cVar17 == auVar42[6]);
      auVar43[7] = -(cVar18 == auVar42[7]);
      auVar43[8] = -(cVar19 == auVar42[0]);
      auVar43[9] = -(cVar20 == auVar42[1]);
      auVar43[10] = -(cVar21 == auVar42[2]);
      auVar43[0xb] = -(cVar22 == auVar42[3]);
      auVar43[0xc] = -(cVar23 == auVar42[4]);
      auVar43[0xd] = -(cVar24 == auVar42[5]);
      auVar43[0xe] = -(cVar25 == auVar42[6]);
      auVar43[0xf] = -(cVar26 == auVar42[7]);
      uVar28 = (ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe | (ushort)(auVar43[0xf] >> 7) << 0xf;
      uVar40 = (uint)uVar28;
      if (uVar28 != 0) {
LAB_1402c5c5b:
        uVar6 = 0;
        if (uVar40 != 0) {
          for (; (uVar40 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        lVar37 = (uVar6 + uVar30 & uVar34) * -0x30;
        cVar27 = FUN_14002ebaf(param_1);
        if (cVar27 == '\0') goto LAB_1402c5ca7;
        lVar38 = lVar37 + lVar35;
        cVar27 = FUN_14002e811(uVar3,uVar4,*(undefined8 *)(lVar38 + -0x18),
                               *(undefined8 *)(lVar38 + -0x10));
        if (cVar27 == '\0') goto LAB_1402c5ca7;
        lVar31 = *(longlong *)(local_a8 + 0x18);
        lVar32 = (lVar31 - lVar38 >> 4) * -0x5555555555555555;
        uVar34 = lVar32 - 0x10U & uVar34;
        pcVar1 = (char *)(lVar31 + uVar34);
        auVar42[0] = -(*pcVar1 == -1);
        auVar42[1] = -(pcVar1[1] == -1);
        auVar42[2] = -(pcVar1[2] == -1);
        auVar42[3] = -(pcVar1[3] == -1);
        auVar42[4] = -(pcVar1[4] == -1);
        auVar42[5] = -(pcVar1[5] == -1);
        auVar42[6] = -(pcVar1[6] == -1);
        auVar42[7] = -(pcVar1[7] == -1);
        auVar42[8] = -(pcVar1[8] == -1);
        auVar42[9] = -(pcVar1[9] == -1);
        auVar42[10] = -(pcVar1[10] == -1);
        auVar42[0xb] = -(pcVar1[0xb] == -1);
        auVar42[0xc] = -(pcVar1[0xc] == -1);
        auVar42[0xd] = -(pcVar1[0xd] == -1);
        auVar42[0xe] = -(pcVar1[0xe] == -1);
        auVar42[0xf] = -(pcVar1[0xf] == -1);
        uVar7 = (ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe | (ushort)(auVar42[0xf] >> 7) << 0xf;
        pcVar1 = (char *)(lVar31 + lVar32);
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
        uVar28 = 0xf;
        if (uVar7 != 0) {
          for (; uVar7 >> uVar28 == 0; uVar28 = uVar28 - 1) {
          }
        }
        uVar40 = (ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) |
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
                         (ushort)(auVar44[0xf] >> 7) << 0xf) | 0x10000;
        iVar8 = 0;
        if (uVar40 != 0) {
          for (; (uVar40 >> iVar8 & 1) == 0; iVar8 = iVar8 + 1) {
          }
        }
        uVar39 = 0x80;
        if ((ushort)((short)iVar8 + (uVar28 ^ 0xf)) < 0x10) {
          *(longlong *)(local_a8 + 0x28) = *(longlong *)(local_a8 + 0x28) + 1;
          uVar39 = 0xff;
        }
        *(undefined1 *)(lVar31 + lVar32) = uVar39;
        *(undefined1 *)(lVar31 + 0x10 + uVar34) = uVar39;
        *(longlong *)(local_a8 + 0x30) = *(longlong *)(local_a8 + 0x30) + -1;
        cVar2 = *(char *)(lVar35 + lVar37 + -0x30);
        if (cVar2 != -1) {
          uVar3 = *(undefined8 *)(lVar38 + -8);
          uVar4 = *(undefined8 *)(lVar38 + -0x10);
          uVar5 = *(undefined8 *)(lVar38 + -0x18);
          lVar35 = *(longlong *)(lVar38 + -0x20);
          FUN_14002a189(CONCAT71((int7)((ulonglong)lVar32 >> 8),cVar2),
                        *(undefined8 *)(lVar38 + -0x28));
          (**(code **)(lVar35 + 0x20))(uVar3,uVar5,uVar4);
        }
        goto LAB_1402c5d8a;
      }
LAB_1402c5cb9:
      auVar45[0] = -(cVar2 == (char)iVar8);
      auVar45[1] = -(cVar12 == (char)((uint)iVar8 >> 8));
      auVar45[2] = -(cVar13 == (char)((uint)iVar8 >> 0x10));
      auVar45[3] = -(cVar14 == (char)((uint)iVar8 >> 0x18));
      auVar45[4] = -(cVar15 == (char)iVar9);
      auVar45[5] = -(cVar16 == (char)((uint)iVar9 >> 8));
      auVar45[6] = -(cVar17 == (char)((uint)iVar9 >> 0x10));
      auVar45[7] = -(cVar18 == (char)((uint)iVar9 >> 0x18));
      auVar45[8] = -(cVar19 == (char)iVar10);
      auVar45[9] = -(cVar20 == (char)((uint)iVar10 >> 8));
      auVar45[10] = -(cVar21 == (char)((uint)iVar10 >> 0x10));
      auVar45[0xb] = -(cVar22 == (char)((uint)iVar10 >> 0x18));
      auVar45[0xc] = -(cVar23 == (char)iVar11);
      auVar45[0xd] = -(cVar24 == (char)((uint)iVar11 >> 8));
      auVar45[0xe] = -(cVar25 == (char)((uint)iVar11 >> 0x10));
      auVar45[0xf] = -(cVar26 == (char)((uint)iVar11 >> 0x18));
      if ((((((((((((((((SUB161(auVar45 >> 7,0) & 1) != 0 || (SUB161(auVar45 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar45 >> 0x17,0) & 1) != 0) || (SUB161(auVar45 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar45 >> 0x27,0) & 1) != 0) || (SUB161(auVar45 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar45 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar45 >> 0x3f,0) & 1) != 0) || (SUB161(auVar45 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar45 >> 0x4f,0) & 1) != 0) || (SUB161(auVar45 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar45 >> 0x5f,0) & 1) != 0) || (SUB161(auVar45 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar45 >> 0x6f,0) & 1) != 0) || (SUB161(auVar45 >> 0x77,0) & 1) != 0) ||
          auVar45[0xf] < '\0') goto LAB_1402c5d8a;
      uVar30 = uVar30 + lVar31 + 0x10;
      lVar31 = lVar31 + 0x10;
    } while( true );
  }
LAB_1402c5daa:
  FUN_1400246e3(local_a8,CONCAT71(uVar36,local_a0));
  LOCK();
  *plVar29 = *plVar29 + -1;
  UNLOCK();
  if (*plVar29 == 0) {
    FUN_1402c44ef(plVar29);
    return;
  }
  return;
LAB_1402c5ca7:
  uVar28 = (ushort)(uVar40 - 1) & (ushort)uVar40;
  uVar40 = CONCAT22((short)(uVar40 - 1 >> 0x10),uVar28);
  if (uVar28 == 0) goto LAB_1402c5cb9;
  goto LAB_1402c5c5b;
LAB_1402c5d8a:
  lVar35 = local_a8 + 0x78;
  FUN_1402c4bb5(local_98,lVar35,param_1);
  FUN_1402c4dd1(local_98);
  uVar36 = (undefined7)((ulonglong)lVar35 >> 8);
  goto LAB_1402c5daa;
}


