// FUN_1400f8102 @ 1400f8102 size=1162

void FUN_1400f8102(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong *plVar4;
  void *pvVar5;
  size_t sVar6;
  undefined8 *puVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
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
  char cVar28;
  char cVar29;
  ushort uVar30;
  int iVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined4 *puVar34;
  longlong lVar35;
  longlong lVar36;
  ulonglong uVar37;
  longlong lVar38;
  uint uVar39;
  undefined1 (*pauVar40) [16];
  undefined1 (*pauVar41) [16];
  byte bVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  char cVar46;
  undefined1 unaff_XMM6_Bc;
  char cVar47;
  undefined1 unaff_XMM6_Bd;
  char cVar48;
  undefined1 unaff_XMM6_Be;
  undefined1 unaff_XMM6_Bf;
  char cVar49;
  undefined1 unaff_XMM6_Bg;
  char cVar50;
  undefined1 unaff_XMM6_Bh;
  char cVar51;
  undefined1 unaff_XMM6_Bi;
  undefined1 unaff_XMM6_Bj;
  char cVar52;
  undefined1 unaff_XMM6_Bk;
  char cVar53;
  undefined1 unaff_XMM6_Bl;
  char cVar54;
  undefined1 unaff_XMM6_Bm;
  undefined1 unaff_XMM6_Bn;
  char cVar55;
  undefined1 unaff_XMM6_Bo;
  char cVar56;
  undefined1 unaff_XMM6_Bp;
  char cVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  longlong local_218;
  undefined4 *local_210;
  longlong local_208;
  longlong local_200;
  longlong *local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  undefined1 local_1d8 [152];
  void *local_140;
  size_t local_138;
  
  lVar38 = *(longlong *)(param_2 + 8);
  local_1f0 = *(longlong *)(param_2 + 0x18);
  if (lVar38 != local_1f0) {
    local_1f8 = (longlong *)*param_3;
    local_200 = param_3[1];
    plVar4 = (longlong *)param_3[2];
    iVar10 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                              CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                    CONCAT13(unaff_XMM6_Bd,
                             CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
    cVar46 = (char)((uint)iVar10 >> 8);
    cVar47 = (char)((uint)iVar10 >> 0x10);
    cVar48 = (char)((uint)iVar10 >> 0x18);
    iVar11 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                              CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                    CONCAT13(unaff_XMM6_Bh,
                             CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
    cVar49 = (char)((uint)iVar11 >> 8);
    cVar50 = (char)((uint)iVar11 >> 0x10);
    cVar51 = (char)((uint)iVar11 >> 0x18);
    iVar12 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                              CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                    CONCAT13(unaff_XMM6_Bl,
                             CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
    cVar52 = (char)((uint)iVar12 >> 8);
    cVar53 = (char)((uint)iVar12 >> 0x10);
    cVar54 = (char)((uint)iVar12 >> 0x18);
    iVar13 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                              CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                    CONCAT13(unaff_XMM6_Bp,
                             CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
    cVar55 = (char)((uint)iVar13 >> 8);
    cVar56 = (char)((uint)iVar13 >> 0x10);
    cVar57 = (char)((uint)iVar13 >> 0x18);
    local_1e8 = param_2;
LAB_1400f8174:
    FUN_140469a10(&local_1e0,lVar38,0x168);
    sVar6 = local_138;
    pvVar5 = local_140;
    lVar38 = lVar38 + 0x168;
    *(longlong *)(local_1e8 + 8) = lVar38;
    lVar35 = *local_1f8;
    if (*(longlong *)(lVar35 + 0x20) != 0) {
      uVar32 = FUN_140269032(*(undefined8 *)(lVar35 + 0x28),*(undefined8 *)(lVar35 + 0x30),local_140
                             ,local_138);
      lVar36 = *(longlong *)(lVar35 + 8);
      uVar37 = *(ulonglong *)(lVar35 + 0x10);
      bVar42 = (byte)(uVar32 >> 0x39);
      auVar43 = ZEXT216(CONCAT11(bVar42,bVar42));
      auVar43 = pshuflw(auVar43,auVar43,0);
      lVar35 = 0;
      while( true ) {
        uVar32 = uVar32 & uVar37;
        pcVar1 = (char *)(lVar36 + uVar32);
        cVar29 = *pcVar1;
        cVar14 = pcVar1[1];
        cVar15 = pcVar1[2];
        cVar16 = pcVar1[3];
        cVar17 = pcVar1[4];
        cVar18 = pcVar1[5];
        cVar19 = pcVar1[6];
        cVar20 = pcVar1[7];
        cVar21 = pcVar1[8];
        cVar22 = pcVar1[9];
        cVar23 = pcVar1[10];
        cVar24 = pcVar1[0xb];
        cVar25 = pcVar1[0xc];
        cVar26 = pcVar1[0xd];
        cVar27 = pcVar1[0xe];
        cVar28 = pcVar1[0xf];
        auVar44[0] = -(cVar29 == auVar43[0]);
        auVar44[1] = -(cVar14 == auVar43[1]);
        auVar44[2] = -(cVar15 == auVar43[2]);
        auVar44[3] = -(cVar16 == auVar43[3]);
        auVar44[4] = -(cVar17 == auVar43[4]);
        auVar44[5] = -(cVar18 == auVar43[5]);
        auVar44[6] = -(cVar19 == auVar43[6]);
        auVar44[7] = -(cVar20 == auVar43[7]);
        auVar44[8] = -(cVar21 == auVar43[0]);
        auVar44[9] = -(cVar22 == auVar43[1]);
        auVar44[10] = -(cVar23 == auVar43[2]);
        auVar44[0xb] = -(cVar24 == auVar43[3]);
        auVar44[0xc] = -(cVar25 == auVar43[4]);
        auVar44[0xd] = -(cVar26 == auVar43[5]);
        auVar44[0xe] = -(cVar27 == auVar43[6]);
        auVar44[0xf] = -(cVar28 == auVar43[7]);
        uVar30 = (ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1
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
                 (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe | (ushort)(auVar44[0xf] >> 7) << 0xf
        ;
        uVar39 = (uint)uVar30;
        if (uVar30 != 0) {
          do {
            uVar8 = 0;
            if (uVar39 != 0) {
              for (; (uVar39 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
              }
            }
            uVar33 = uVar8 + uVar32 & uVar37;
            if (sVar6 == *(size_t *)(lVar36 + -0x38 + uVar33 * -0x48)) {
              lVar2 = lVar36 + uVar33 * -0x48;
              iVar31 = memcmp(pvVar5,*(void **)(lVar2 + -0x40),sVar6);
              if (iVar31 == 0) {
                if (*(longlong *)(lVar2 + -0x18) == 0) goto LAB_1400f8351;
                pvVar5 = *(void **)(local_200 + 8);
                sVar6 = *(size_t *)(local_200 + 0x10);
                uVar32 = FUN_140269032(*(undefined8 *)(lVar2 + -0x10),*(undefined8 *)(lVar2 + -8),
                                       pvVar5,sVar6);
                lVar35 = *(longlong *)(lVar2 + -0x30);
                uVar37 = *(ulonglong *)(lVar2 + -0x28);
                bVar42 = (byte)(uVar32 >> 0x39);
                auVar43 = ZEXT216(CONCAT11(bVar42,bVar42));
                auVar43 = pshuflw(auVar43,auVar43,0);
                lVar36 = 0;
                goto LAB_1400f82cb;
              }
            }
            uVar30 = (ushort)(uVar39 - 1) & (ushort)uVar39;
            uVar39 = CONCAT22((short)(uVar39 - 1 >> 0x10),uVar30);
          } while (uVar30 != 0);
        }
        auVar58[0] = -(cVar29 == (char)iVar10);
        auVar58[1] = -(cVar14 == cVar46);
        auVar58[2] = -(cVar15 == cVar47);
        auVar58[3] = -(cVar16 == cVar48);
        auVar58[4] = -(cVar17 == (char)iVar11);
        auVar58[5] = -(cVar18 == cVar49);
        auVar58[6] = -(cVar19 == cVar50);
        auVar58[7] = -(cVar20 == cVar51);
        auVar58[8] = -(cVar21 == (char)iVar12);
        auVar58[9] = -(cVar22 == cVar52);
        auVar58[10] = -(cVar23 == cVar53);
        auVar58[0xb] = -(cVar24 == cVar54);
        auVar58[0xc] = -(cVar25 == (char)iVar13);
        auVar58[0xd] = -(cVar26 == cVar55);
        auVar58[0xe] = -(cVar27 == cVar56);
        auVar58[0xf] = -(cVar28 == cVar57);
        if ((((((((((((((((SUB161(auVar58 >> 7,0) & 1) != 0 || (SUB161(auVar58 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar58 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar58 >> 0x1f,0) & 1) != 0) || (SUB161(auVar58 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar58 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar58 >> 0x37,0) & 1) != 0) || (SUB161(auVar58 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar58 >> 0x47,0) & 1) != 0) || (SUB161(auVar58 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar58 >> 0x57,0) & 1) != 0) || (SUB161(auVar58 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar58 >> 0x67,0) & 1) != 0) || (SUB161(auVar58 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar58 >> 0x77,0) & 1) != 0) || auVar58[0xf] < '\0') break;
        uVar32 = uVar32 + lVar35 + 0x10;
        lVar35 = lVar35 + 0x10;
      }
    }
LAB_1400f8351:
    FUN_140084d02(&local_1e0);
    goto LAB_1400f8359;
  }
  local_1e0 = -1;
LAB_1400f854b:
  *param_1 = local_1e0;
  return;
LAB_1400f82cb:
  uVar32 = uVar32 & uVar37;
  pcVar1 = (char *)(lVar35 + uVar32);
  cVar29 = *pcVar1;
  cVar14 = pcVar1[1];
  cVar15 = pcVar1[2];
  cVar16 = pcVar1[3];
  cVar17 = pcVar1[4];
  cVar18 = pcVar1[5];
  cVar19 = pcVar1[6];
  cVar20 = pcVar1[7];
  cVar21 = pcVar1[8];
  cVar22 = pcVar1[9];
  cVar23 = pcVar1[10];
  cVar24 = pcVar1[0xb];
  cVar25 = pcVar1[0xc];
  cVar26 = pcVar1[0xd];
  cVar27 = pcVar1[0xe];
  cVar28 = pcVar1[0xf];
  auVar45[0] = -(cVar29 == auVar43[0]);
  auVar45[1] = -(cVar14 == auVar43[1]);
  auVar45[2] = -(cVar15 == auVar43[2]);
  auVar45[3] = -(cVar16 == auVar43[3]);
  auVar45[4] = -(cVar17 == auVar43[4]);
  auVar45[5] = -(cVar18 == auVar43[5]);
  auVar45[6] = -(cVar19 == auVar43[6]);
  auVar45[7] = -(cVar20 == auVar43[7]);
  auVar45[8] = -(cVar21 == auVar43[0]);
  auVar45[9] = -(cVar22 == auVar43[1]);
  auVar45[10] = -(cVar23 == auVar43[2]);
  auVar45[0xb] = -(cVar24 == auVar43[3]);
  auVar45[0xc] = -(cVar25 == auVar43[4]);
  auVar45[0xd] = -(cVar26 == auVar43[5]);
  auVar45[0xe] = -(cVar27 == auVar43[6]);
  auVar45[0xf] = -(cVar28 == auVar43[7]);
  uVar30 = (ushort)(SUB161(auVar45 >> 7,0) & 1) | (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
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
  uVar39 = (uint)uVar30;
  if (uVar30 != 0) {
    do {
      uVar8 = 0;
      if (uVar39 != 0) {
        for (; (uVar39 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      uVar33 = uVar8 + uVar32 & uVar37;
      if (sVar6 == *(size_t *)(lVar35 + -0x38 + uVar33 * -0x48)) {
        lVar2 = lVar35 + uVar33 * -0x48;
        iVar31 = memcmp(pvVar5,*(void **)(lVar2 + -0x40),sVar6);
        if (iVar31 == 0) {
          pauVar41 = *(undefined1 (**) [16])(lVar2 + -0x30);
          lVar35 = *(longlong *)(lVar2 + -0x18);
          auVar43 = *pauVar41;
          pauVar40 = pauVar41 + 1;
          uVar39 = ~(uint)(ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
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
                                   (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar43[0xf] >> 7) << 0xf);
          goto LAB_1400f8380;
        }
      }
      uVar30 = (ushort)(uVar39 - 1) & (ushort)uVar39;
      uVar39 = CONCAT22((short)(uVar39 - 1 >> 0x10),uVar30);
    } while (uVar30 != 0);
  }
  auVar59[0] = -(cVar29 == (char)iVar10);
  auVar59[1] = -(cVar14 == cVar46);
  auVar59[2] = -(cVar15 == cVar47);
  auVar59[3] = -(cVar16 == cVar48);
  auVar59[4] = -(cVar17 == (char)iVar11);
  auVar59[5] = -(cVar18 == cVar49);
  auVar59[6] = -(cVar19 == cVar50);
  auVar59[7] = -(cVar20 == cVar51);
  auVar59[8] = -(cVar21 == (char)iVar12);
  auVar59[9] = -(cVar22 == cVar52);
  auVar59[10] = -(cVar23 == cVar53);
  auVar59[0xb] = -(cVar24 == cVar54);
  auVar59[0xc] = -(cVar25 == (char)iVar13);
  auVar59[0xd] = -(cVar26 == cVar55);
  auVar59[0xe] = -(cVar27 == cVar56);
  auVar59[0xf] = -(cVar28 == cVar57);
  if ((((((((((((((((SUB161(auVar59 >> 7,0) & 1) != 0 || (SUB161(auVar59 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar59 >> 0x17,0) & 1) != 0) || (SUB161(auVar59 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar59 >> 0x27,0) & 1) != 0) || (SUB161(auVar59 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar59 >> 0x37,0) & 1) != 0) || (SUB161(auVar59 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar59 >> 0x47,0) & 1) != 0) || (SUB161(auVar59 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar59 >> 0x57,0) & 1) != 0) || (SUB161(auVar59 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar59 >> 0x67,0) & 1) != 0) || (SUB161(auVar59 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar59 >> 0x77,0) & 1) != 0) || auVar59[0xf] < '\0') goto LAB_1400f8351;
  uVar32 = uVar32 + lVar36 + 0x10;
  lVar36 = lVar36 + 0x10;
  goto LAB_1400f82cb;
  while( true ) {
    uVar30 = (ushort)uVar39;
    while (uVar30 == 0) {
      auVar43 = *pauVar40;
      pauVar41 = pauVar41 + -0x28;
      pauVar40 = pauVar40 + 1;
      uVar30 = ((ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar43[0xf] >> 7) << 0xf) ^ 0xffff;
      uVar39 = (uint)uVar30;
    }
    uVar8 = 0;
    if (uVar39 != 0) {
      for (; (uVar39 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    uVar37 = (ulonglong)uVar8;
    uVar39 = uVar39 - 1 & uVar39;
    lVar35 = lVar35 + -1;
    if (((*(longlong *)((longlong)pauVar41 + uVar37 * -0x28 + -0x28) == 0) ||
        (puVar7 = (undefined8 *)*plVar4, puVar7 == (undefined8 *)0x0)) ||
       (cVar29 = FUN_1403c01bd(*puVar7,(longlong)pauVar41 + uVar37 * -0x28 + -0x28), cVar29 != '\0')
       ) break;
LAB_1400f8380:
    if (lVar35 == 0) {
      puVar34 = (undefined4 *)&DAT_00000004;
      lVar36 = 0;
      lVar35 = 0;
      goto LAB_1400f84ec;
    }
  }
  uVar3 = *(undefined4 *)((longlong)pauVar41 + uVar37 * -0x28 + -8);
  puVar34 = (undefined4 *)FUN_140361f10(0,0x10);
  if (puVar34 == (undefined4 *)0x0) {
    FUN_14046a627(4,0x10);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  *puVar34 = uVar3;
  local_218 = 4;
  local_208 = 1;
  lVar36 = 1;
  local_210 = puVar34;
LAB_1400f8426:
  if (lVar35 != 0) {
    uVar30 = (ushort)uVar39;
    while (uVar30 == 0) {
      auVar43 = *pauVar40;
      pauVar41 = pauVar41 + -0x28;
      pauVar40 = pauVar40 + 1;
      uVar30 = ((ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar43[0xf] >> 7) << 0xf) ^ 0xffff;
      uVar39 = (uint)uVar30;
    }
    uVar8 = 0;
    if (uVar39 != 0) {
      for (; (uVar39 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    uVar37 = (ulonglong)uVar8;
    uVar39 = uVar39 - 1 & uVar39;
    lVar35 = lVar35 + -1;
    if ((*(longlong *)((longlong)pauVar41 + uVar37 * -0x28 + -0x28) != 0) &&
       (puVar7 = (undefined8 *)*plVar4, puVar7 != (undefined8 *)0x0)) goto code_r0x0001400f8478;
    goto LAB_1400f848c;
  }
  puVar34 = local_210;
  lVar35 = local_218;
LAB_1400f84ec:
  if (local_1e0 != -1) {
    FUN_140469a10(param_1 + 1,local_1d8,0x160);
    param_1[0x2d] = lVar35;
    param_1[0x2e] = (longlong)puVar34;
    param_1[0x2f] = lVar36;
    goto LAB_1400f854b;
  }
LAB_1400f8359:
  if (lVar38 == local_1f0) goto LAB_1400f8536;
  goto LAB_1400f8174;
code_r0x0001400f8478:
  cVar29 = FUN_1403c01bd(*puVar7,(longlong)pauVar41 + uVar37 * -0x28 + -0x28);
  if (cVar29 != '\0') {
LAB_1400f848c:
    uVar3 = *(undefined4 *)((longlong)pauVar41 + uVar37 * -0x28 + -8);
    if (lVar36 == local_218) {
      FUN_14046a5ff(&local_218,lVar36,1,4,4);
      puVar34 = local_210;
    }
    puVar34[lVar36] = uVar3;
    lVar36 = lVar36 + 1;
    local_208 = lVar36;
  }
  goto LAB_1400f8426;
LAB_1400f8536:
  local_1e0 = -1;
  goto LAB_1400f854b;
}


