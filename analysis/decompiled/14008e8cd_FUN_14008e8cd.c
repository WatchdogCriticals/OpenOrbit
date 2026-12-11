// FUN_14008e8cd @ 14008e8cd size=1143

void FUN_14008e8cd(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong *plVar4;
  void *pvVar5;
  size_t sVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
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
  char cVar28;
  ushort uVar29;
  int iVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  undefined4 *puVar33;
  longlong lVar34;
  longlong lVar35;
  ulonglong uVar36;
  uint uVar37;
  longlong lVar38;
  undefined1 (*pauVar39) [16];
  undefined1 (*pauVar40) [16];
  byte bVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  char cVar45;
  undefined1 unaff_XMM6_Bc;
  char cVar46;
  undefined1 unaff_XMM6_Bd;
  char cVar47;
  undefined1 unaff_XMM6_Be;
  undefined1 unaff_XMM6_Bf;
  char cVar48;
  undefined1 unaff_XMM6_Bg;
  char cVar49;
  undefined1 unaff_XMM6_Bh;
  char cVar50;
  undefined1 unaff_XMM6_Bi;
  undefined1 unaff_XMM6_Bj;
  char cVar51;
  undefined1 unaff_XMM6_Bk;
  char cVar52;
  undefined1 unaff_XMM6_Bl;
  char cVar53;
  undefined1 unaff_XMM6_Bm;
  undefined1 unaff_XMM6_Bn;
  char cVar54;
  undefined1 unaff_XMM6_Bo;
  char cVar55;
  undefined1 unaff_XMM6_Bp;
  char cVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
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
    iVar9 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                             CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                   CONCAT13(unaff_XMM6_Bd,
                            CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
    cVar45 = (char)((uint)iVar9 >> 8);
    cVar46 = (char)((uint)iVar9 >> 0x10);
    cVar47 = (char)((uint)iVar9 >> 0x18);
    iVar10 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                              CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                    CONCAT13(unaff_XMM6_Bh,
                             CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
    cVar48 = (char)((uint)iVar10 >> 8);
    cVar49 = (char)((uint)iVar10 >> 0x10);
    cVar50 = (char)((uint)iVar10 >> 0x18);
    iVar11 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                              CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                    CONCAT13(unaff_XMM6_Bl,
                             CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
    cVar51 = (char)((uint)iVar11 >> 8);
    cVar52 = (char)((uint)iVar11 >> 0x10);
    cVar53 = (char)((uint)iVar11 >> 0x18);
    iVar12 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                              CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                    CONCAT13(unaff_XMM6_Bp,
                             CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
    cVar54 = (char)((uint)iVar12 >> 8);
    cVar55 = (char)((uint)iVar12 >> 0x10);
    cVar56 = (char)((uint)iVar12 >> 0x18);
    local_1e8 = param_2;
LAB_14008e938:
    FUN_140469a10(&local_1e0,lVar38,0x168);
    sVar6 = local_138;
    pvVar5 = local_140;
    lVar38 = lVar38 + 0x168;
    *(longlong *)(local_1e8 + 8) = lVar38;
    lVar34 = *local_1f8;
    if (*(longlong *)(lVar34 + 0x20) != 0) {
      uVar31 = FUN_140269032(*(undefined8 *)(lVar34 + 0x28),*(undefined8 *)(lVar34 + 0x30),local_140
                             ,local_138);
      lVar35 = *(longlong *)(lVar34 + 8);
      uVar36 = *(ulonglong *)(lVar34 + 0x10);
      bVar41 = (byte)(uVar31 >> 0x39);
      auVar42 = ZEXT216(CONCAT11(bVar41,bVar41));
      auVar42 = pshuflw(auVar42,auVar42,0);
      lVar34 = 0;
      while( true ) {
        uVar31 = uVar31 & uVar36;
        pcVar1 = (char *)(lVar35 + uVar31);
        cVar28 = *pcVar1;
        cVar13 = pcVar1[1];
        cVar14 = pcVar1[2];
        cVar15 = pcVar1[3];
        cVar16 = pcVar1[4];
        cVar17 = pcVar1[5];
        cVar18 = pcVar1[6];
        cVar19 = pcVar1[7];
        cVar20 = pcVar1[8];
        cVar21 = pcVar1[9];
        cVar22 = pcVar1[10];
        cVar23 = pcVar1[0xb];
        cVar24 = pcVar1[0xc];
        cVar25 = pcVar1[0xd];
        cVar26 = pcVar1[0xe];
        cVar27 = pcVar1[0xf];
        auVar43[0] = -(cVar28 == auVar42[0]);
        auVar43[1] = -(cVar13 == auVar42[1]);
        auVar43[2] = -(cVar14 == auVar42[2]);
        auVar43[3] = -(cVar15 == auVar42[3]);
        auVar43[4] = -(cVar16 == auVar42[4]);
        auVar43[5] = -(cVar17 == auVar42[5]);
        auVar43[6] = -(cVar18 == auVar42[6]);
        auVar43[7] = -(cVar19 == auVar42[7]);
        auVar43[8] = -(cVar20 == auVar42[0]);
        auVar43[9] = -(cVar21 == auVar42[1]);
        auVar43[10] = -(cVar22 == auVar42[2]);
        auVar43[0xb] = -(cVar23 == auVar42[3]);
        auVar43[0xc] = -(cVar24 == auVar42[4]);
        auVar43[0xd] = -(cVar25 == auVar42[5]);
        auVar43[0xe] = -(cVar26 == auVar42[6]);
        auVar43[0xf] = -(cVar27 == auVar42[7]);
        uVar29 = (ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe | (ushort)(auVar43[0xf] >> 7) << 0xf
        ;
        uVar37 = (uint)uVar29;
        if (uVar29 != 0) {
          do {
            uVar7 = 0;
            if (uVar37 != 0) {
              for (; (uVar37 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
              }
            }
            uVar32 = uVar7 + uVar31 & uVar36;
            if (sVar6 == *(size_t *)(lVar35 + -0x38 + uVar32 * -0x48)) {
              lVar2 = lVar35 + uVar32 * -0x48;
              iVar30 = memcmp(pvVar5,*(void **)(lVar2 + -0x40),sVar6);
              if (iVar30 == 0) {
                if (*(longlong *)(lVar2 + -0x18) == 0) goto LAB_14008eb1c;
                pvVar5 = *(void **)(local_200 + 8);
                sVar6 = *(size_t *)(local_200 + 0x10);
                uVar31 = FUN_140269032(*(undefined8 *)(lVar2 + -0x10),*(undefined8 *)(lVar2 + -8),
                                       pvVar5,sVar6);
                lVar34 = *(longlong *)(lVar2 + -0x30);
                uVar36 = *(ulonglong *)(lVar2 + -0x28);
                bVar41 = (byte)(uVar31 >> 0x39);
                auVar42 = ZEXT216(CONCAT11(bVar41,bVar41));
                auVar42 = pshuflw(auVar42,auVar42,0);
                lVar35 = 0;
                goto LAB_14008ea96;
              }
            }
            uVar29 = (ushort)(uVar37 - 1) & (ushort)uVar37;
            uVar37 = CONCAT22((short)(uVar37 - 1 >> 0x10),uVar29);
          } while (uVar29 != 0);
        }
        auVar57[0] = -(cVar28 == (char)iVar9);
        auVar57[1] = -(cVar13 == cVar45);
        auVar57[2] = -(cVar14 == cVar46);
        auVar57[3] = -(cVar15 == cVar47);
        auVar57[4] = -(cVar16 == (char)iVar10);
        auVar57[5] = -(cVar17 == cVar48);
        auVar57[6] = -(cVar18 == cVar49);
        auVar57[7] = -(cVar19 == cVar50);
        auVar57[8] = -(cVar20 == (char)iVar11);
        auVar57[9] = -(cVar21 == cVar51);
        auVar57[10] = -(cVar22 == cVar52);
        auVar57[0xb] = -(cVar23 == cVar53);
        auVar57[0xc] = -(cVar24 == (char)iVar12);
        auVar57[0xd] = -(cVar25 == cVar54);
        auVar57[0xe] = -(cVar26 == cVar55);
        auVar57[0xf] = -(cVar27 == cVar56);
        if ((((((((((((((((SUB161(auVar57 >> 7,0) & 1) != 0 || (SUB161(auVar57 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar57 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar57 >> 0x1f,0) & 1) != 0) || (SUB161(auVar57 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar57 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar57 >> 0x37,0) & 1) != 0) || (SUB161(auVar57 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar57 >> 0x47,0) & 1) != 0) || (SUB161(auVar57 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar57 >> 0x57,0) & 1) != 0) || (SUB161(auVar57 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar57 >> 0x67,0) & 1) != 0) || (SUB161(auVar57 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar57 >> 0x77,0) & 1) != 0) || auVar57[0xf] < '\0') break;
        uVar31 = uVar31 + lVar34 + 0x10;
        lVar34 = lVar34 + 0x10;
      }
    }
LAB_14008eb1c:
    FUN_140084d02(&local_1e0);
    goto LAB_14008eb26;
  }
  local_1e0 = -1;
LAB_14008ed03:
  *param_1 = local_1e0;
  return;
LAB_14008ea96:
  uVar31 = uVar31 & uVar36;
  pcVar1 = (char *)(lVar34 + uVar31);
  cVar28 = *pcVar1;
  cVar13 = pcVar1[1];
  cVar14 = pcVar1[2];
  cVar15 = pcVar1[3];
  cVar16 = pcVar1[4];
  cVar17 = pcVar1[5];
  cVar18 = pcVar1[6];
  cVar19 = pcVar1[7];
  cVar20 = pcVar1[8];
  cVar21 = pcVar1[9];
  cVar22 = pcVar1[10];
  cVar23 = pcVar1[0xb];
  cVar24 = pcVar1[0xc];
  cVar25 = pcVar1[0xd];
  cVar26 = pcVar1[0xe];
  cVar27 = pcVar1[0xf];
  auVar44[0] = -(cVar28 == auVar42[0]);
  auVar44[1] = -(cVar13 == auVar42[1]);
  auVar44[2] = -(cVar14 == auVar42[2]);
  auVar44[3] = -(cVar15 == auVar42[3]);
  auVar44[4] = -(cVar16 == auVar42[4]);
  auVar44[5] = -(cVar17 == auVar42[5]);
  auVar44[6] = -(cVar18 == auVar42[6]);
  auVar44[7] = -(cVar19 == auVar42[7]);
  auVar44[8] = -(cVar20 == auVar42[0]);
  auVar44[9] = -(cVar21 == auVar42[1]);
  auVar44[10] = -(cVar22 == auVar42[2]);
  auVar44[0xb] = -(cVar23 == auVar42[3]);
  auVar44[0xc] = -(cVar24 == auVar42[4]);
  auVar44[0xd] = -(cVar25 == auVar42[5]);
  auVar44[0xe] = -(cVar26 == auVar42[6]);
  auVar44[0xf] = -(cVar27 == auVar42[7]);
  uVar29 = (ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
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
           (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe | (ushort)(auVar44[0xf] >> 7) << 0xf;
  uVar37 = (uint)uVar29;
  if (uVar29 != 0) {
    do {
      uVar7 = 0;
      if (uVar37 != 0) {
        for (; (uVar37 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      uVar32 = uVar7 + uVar31 & uVar36;
      if (sVar6 == *(size_t *)(lVar34 + -0x38 + uVar32 * -0x48)) {
        lVar2 = lVar34 + uVar32 * -0x48;
        iVar30 = memcmp(pvVar5,*(void **)(lVar2 + -0x40),sVar6);
        if (iVar30 == 0) {
          pauVar40 = *(undefined1 (**) [16])(lVar2 + -0x30);
          lVar34 = *(longlong *)(lVar2 + -0x18);
          auVar42 = *pauVar40;
          pauVar39 = pauVar40 + 1;
          uVar37 = ~(uint)(ushort)((ushort)(SUB161(auVar42 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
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
                                   (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar42[0xf] >> 7) << 0xf);
          goto LAB_14008eb4d;
        }
      }
      uVar29 = (ushort)(uVar37 - 1) & (ushort)uVar37;
      uVar37 = CONCAT22((short)(uVar37 - 1 >> 0x10),uVar29);
    } while (uVar29 != 0);
  }
  auVar58[0] = -(cVar28 == (char)iVar9);
  auVar58[1] = -(cVar13 == cVar45);
  auVar58[2] = -(cVar14 == cVar46);
  auVar58[3] = -(cVar15 == cVar47);
  auVar58[4] = -(cVar16 == (char)iVar10);
  auVar58[5] = -(cVar17 == cVar48);
  auVar58[6] = -(cVar18 == cVar49);
  auVar58[7] = -(cVar19 == cVar50);
  auVar58[8] = -(cVar20 == (char)iVar11);
  auVar58[9] = -(cVar21 == cVar51);
  auVar58[10] = -(cVar22 == cVar52);
  auVar58[0xb] = -(cVar23 == cVar53);
  auVar58[0xc] = -(cVar24 == (char)iVar12);
  auVar58[0xd] = -(cVar25 == cVar54);
  auVar58[0xe] = -(cVar26 == cVar55);
  auVar58[0xf] = -(cVar27 == cVar56);
  if ((((((((((((((((SUB161(auVar58 >> 7,0) & 1) != 0 || (SUB161(auVar58 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar58 >> 0x17,0) & 1) != 0) || (SUB161(auVar58 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar58 >> 0x27,0) & 1) != 0) || (SUB161(auVar58 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar58 >> 0x37,0) & 1) != 0) || (SUB161(auVar58 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar58 >> 0x47,0) & 1) != 0) || (SUB161(auVar58 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar58 >> 0x57,0) & 1) != 0) || (SUB161(auVar58 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar58 >> 0x67,0) & 1) != 0) || (SUB161(auVar58 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar58 >> 0x77,0) & 1) != 0) || auVar58[0xf] < '\0') goto LAB_14008eb1c;
  uVar31 = uVar31 + lVar35 + 0x10;
  lVar35 = lVar35 + 0x10;
  goto LAB_14008ea96;
  while( true ) {
    uVar29 = (ushort)uVar37;
    while (uVar29 == 0) {
      auVar42 = *pauVar39;
      pauVar40 = pauVar40 + -0x28;
      pauVar39 = pauVar39 + 1;
      uVar29 = ((ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar42[0xf] >> 7) << 0xf) ^ 0xffff;
      uVar37 = (uint)uVar29;
    }
    uVar7 = 0;
    if (uVar37 != 0) {
      for (; (uVar37 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    uVar36 = (ulonglong)uVar7;
    uVar37 = uVar37 - 1 & uVar37;
    lVar34 = lVar34 + -1;
    if (((*(longlong *)((longlong)pauVar40 + uVar36 * -0x28 + -0x28) == 0) || (*plVar4 == 0)) ||
       (cVar28 = (**(code **)(plVar4[1] + 0x28))
                           (*plVar4,(longlong)pauVar40 + uVar36 * -0x28 + -0x28), cVar28 != '\0'))
    break;
LAB_14008eb4d:
    if (lVar34 == 0) {
      puVar33 = (undefined4 *)&DAT_00000004;
      lVar35 = 0;
      lVar34 = 0;
      goto LAB_14008eca7;
    }
  }
  uVar3 = *(undefined4 *)((longlong)pauVar40 + uVar36 * -0x28 + -8);
  puVar33 = (undefined4 *)FUN_140361f10(0,0x10);
  if (puVar33 == (undefined4 *)0x0) {
    FUN_14046a627(4,0x10);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  *puVar33 = uVar3;
  local_218 = 4;
  local_208 = 1;
  lVar35 = 1;
  local_210 = puVar33;
LAB_14008ebeb:
  if (lVar34 != 0) {
    uVar29 = (ushort)uVar37;
    while (uVar29 == 0) {
      auVar42 = *pauVar39;
      pauVar40 = pauVar40 + -0x28;
      pauVar39 = pauVar39 + 1;
      uVar29 = ((ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar42[0xf] >> 7) << 0xf) ^ 0xffff;
      uVar37 = (uint)uVar29;
    }
    uVar7 = 0;
    if (uVar37 != 0) {
      for (; (uVar37 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    uVar36 = (ulonglong)uVar7;
    uVar37 = uVar37 - 1 & uVar37;
    lVar34 = lVar34 + -1;
    if ((*(longlong *)((longlong)pauVar40 + uVar36 * -0x28 + -0x28) != 0) && (*plVar4 != 0))
    goto code_r0x00014008ec38;
    goto LAB_14008ec4b;
  }
  puVar33 = local_210;
  lVar34 = local_218;
LAB_14008eca7:
  if (local_1e0 != -1) {
    FUN_140469a10(param_1 + 1,local_1d8,0x160);
    param_1[0x2d] = lVar34;
    param_1[0x2e] = (longlong)puVar33;
    param_1[0x2f] = lVar35;
    goto LAB_14008ed03;
  }
LAB_14008eb26:
  if (lVar38 == local_1f0) goto LAB_14008ecee;
  goto LAB_14008e938;
code_r0x00014008ec38:
  cVar28 = (**(code **)(plVar4[1] + 0x28))(*plVar4,(longlong)pauVar40 + uVar36 * -0x28 + -0x28);
  if (cVar28 != '\0') {
LAB_14008ec4b:
    uVar3 = *(undefined4 *)((longlong)pauVar40 + uVar36 * -0x28 + -8);
    if (lVar35 == local_218) {
      FUN_14046a5ff(&local_218,lVar35,1,4,4);
      puVar33 = local_210;
    }
    puVar33[lVar35] = uVar3;
    lVar35 = lVar35 + 1;
    local_208 = lVar35;
  }
  goto LAB_14008ebeb;
LAB_14008ecee:
  local_1e0 = -1;
  goto LAB_14008ed03;
}


