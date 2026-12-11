// FUN_14038190b @ 14038190b size=1167

void FUN_14038190b(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  char *pcVar1;
  longlong lVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  char cVar25;
  bool bVar26;
  ushort uVar27;
  int iVar28;
  int iVar29;
  longlong lVar30;
  ulonglong uVar31;
  longlong lVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  longlong lVar35;
  byte bVar36;
  uint uVar37;
  longlong lVar38;
  longlong *plVar39;
  byte bVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  char unaff_XMM7_Ba;
  char unaff_XMM7_Bb;
  char unaff_XMM7_Bc;
  char unaff_XMM7_Bd;
  char unaff_XMM7_Be;
  char unaff_XMM7_Bf;
  char unaff_XMM7_Bg;
  char unaff_XMM7_Bh;
  char unaff_XMM7_Bi;
  char unaff_XMM7_Bj;
  char unaff_XMM7_Bk;
  char unaff_XMM7_Bl;
  char unaff_XMM7_Bm;
  char unaff_XMM7_Bn;
  char unaff_XMM7_Bo;
  char unaff_XMM7_Bp;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  longlong local_a8;
  void *pvStack_a0;
  undefined2 local_98;
  undefined6 uStack_96;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  
  lVar2 = param_1[1];
  pvStack_a0 = (void *)(param_1[2] + lVar2);
  local_98 = 0;
  local_a8 = lVar2;
  FUN_1404204a3(&local_90);
  lVar30 = local_90;
  if (local_80 == local_90) {
    FUN_14047e6a0(&local_90);
    lVar30 = local_90;
  }
  *(undefined2 *)(local_88 + local_80 * 2) = 0;
  pvVar3 = (void *)param_4[1];
  sVar4 = param_4[2];
  if (param_2[3] != 0) {
    uVar31 = FUN_140269032(param_2[4],param_2[5],pvVar3,sVar4);
    lVar38 = *param_2;
    uVar33 = param_2[1];
    bVar36 = (byte)(uVar31 >> 0x39);
    auVar41 = ZEXT216(CONCAT11(bVar36,bVar36));
    auVar41 = pshuflw(auVar41,auVar41,0);
    lVar35 = 0;
    iVar28 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                              CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                    CONCAT13(unaff_XMM7_Bd,
                             CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
    unaff_XMM7_Ba = (char)iVar28;
    unaff_XMM7_Bb = (char)((uint)iVar28 >> 8);
    unaff_XMM7_Bc = (char)((uint)iVar28 >> 0x10);
    unaff_XMM7_Bd = (char)((uint)iVar28 >> 0x18);
    iVar28 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                              CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                    CONCAT13(unaff_XMM7_Bh,
                             CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
    unaff_XMM7_Be = (char)iVar28;
    unaff_XMM7_Bf = (char)((uint)iVar28 >> 8);
    unaff_XMM7_Bg = (char)((uint)iVar28 >> 0x10);
    unaff_XMM7_Bh = (char)((uint)iVar28 >> 0x18);
    iVar28 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                              CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                    CONCAT13(unaff_XMM7_Bl,
                             CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
    unaff_XMM7_Bi = (char)iVar28;
    unaff_XMM7_Bj = (char)((uint)iVar28 >> 8);
    unaff_XMM7_Bk = (char)((uint)iVar28 >> 0x10);
    unaff_XMM7_Bl = (char)((uint)iVar28 >> 0x18);
    iVar28 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                              CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                    CONCAT13(unaff_XMM7_Bp,
                             CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
    unaff_XMM7_Bm = (char)iVar28;
    unaff_XMM7_Bn = (char)((uint)iVar28 >> 8);
    unaff_XMM7_Bo = (char)((uint)iVar28 >> 0x10);
    unaff_XMM7_Bp = (char)((uint)iVar28 >> 0x18);
    while( true ) {
      uVar31 = uVar31 & uVar33;
      pcVar1 = (char *)(lVar38 + uVar31);
      cVar10 = *pcVar1;
      cVar11 = pcVar1[1];
      cVar12 = pcVar1[2];
      cVar13 = pcVar1[3];
      cVar14 = pcVar1[4];
      cVar15 = pcVar1[5];
      cVar16 = pcVar1[6];
      cVar17 = pcVar1[7];
      cVar18 = pcVar1[8];
      cVar19 = pcVar1[9];
      cVar20 = pcVar1[10];
      cVar21 = pcVar1[0xb];
      cVar22 = pcVar1[0xc];
      cVar23 = pcVar1[0xd];
      cVar24 = pcVar1[0xe];
      cVar25 = pcVar1[0xf];
      auVar42[0] = -(cVar10 == auVar41[0]);
      auVar42[1] = -(cVar11 == auVar41[1]);
      auVar42[2] = -(cVar12 == auVar41[2]);
      auVar42[3] = -(cVar13 == auVar41[3]);
      auVar42[4] = -(cVar14 == auVar41[4]);
      auVar42[5] = -(cVar15 == auVar41[5]);
      auVar42[6] = -(cVar16 == auVar41[6]);
      auVar42[7] = -(cVar17 == auVar41[7]);
      auVar42[8] = -(cVar18 == auVar41[0]);
      auVar42[9] = -(cVar19 == auVar41[1]);
      auVar42[10] = -(cVar20 == auVar41[2]);
      auVar42[0xb] = -(cVar21 == auVar41[3]);
      auVar42[0xc] = -(cVar22 == auVar41[4]);
      auVar42[0xd] = -(cVar23 == auVar41[5]);
      auVar42[0xe] = -(cVar24 == auVar41[6]);
      auVar42[0xf] = -(cVar25 == auVar41[7]);
      uVar27 = (ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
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
      uVar37 = (uint)uVar27;
      if (uVar27 != 0) {
        do {
          uVar6 = 0;
          if (uVar37 != 0) {
            for (; (uVar37 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
            }
          }
          lVar32 = lVar38 + (uVar6 + uVar31 & uVar33) * -0x20;
          if ((sVar4 == *(size_t *)(lVar32 + -0x10)) &&
             (iVar28 = memcmp(pvVar3,*(void **)(lVar32 + -0x18),sVar4), iVar28 == 0))
          goto LAB_140381aa0;
          uVar27 = (ushort)(uVar37 - 1) & (ushort)uVar37;
          uVar37 = CONCAT22((short)(uVar37 - 1 >> 0x10),uVar27);
        } while (uVar27 != 0);
      }
      auVar44[0] = -(cVar10 == unaff_XMM7_Ba);
      auVar44[1] = -(cVar11 == unaff_XMM7_Bb);
      auVar44[2] = -(cVar12 == unaff_XMM7_Bc);
      auVar44[3] = -(cVar13 == unaff_XMM7_Bd);
      auVar44[4] = -(cVar14 == unaff_XMM7_Be);
      auVar44[5] = -(cVar15 == unaff_XMM7_Bf);
      auVar44[6] = -(cVar16 == unaff_XMM7_Bg);
      auVar44[7] = -(cVar17 == unaff_XMM7_Bh);
      auVar44[8] = -(cVar18 == unaff_XMM7_Bi);
      auVar44[9] = -(cVar19 == unaff_XMM7_Bj);
      auVar44[10] = -(cVar20 == unaff_XMM7_Bk);
      auVar44[0xb] = -(cVar21 == unaff_XMM7_Bl);
      auVar44[0xc] = -(cVar22 == unaff_XMM7_Bm);
      auVar44[0xd] = -(cVar23 == unaff_XMM7_Bn);
      auVar44[0xe] = -(cVar24 == unaff_XMM7_Bo);
      auVar44[0xf] = -(cVar25 == unaff_XMM7_Bp);
      if ((((((((((((((((SUB161(auVar44 >> 7,0) & 1) != 0 || (SUB161(auVar44 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar44 >> 0x17,0) & 1) != 0) || (SUB161(auVar44 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar44 >> 0x27,0) & 1) != 0) || (SUB161(auVar44 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar44 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar44 >> 0x3f,0) & 1) != 0) || (SUB161(auVar44 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar44 >> 0x4f,0) & 1) != 0) || (SUB161(auVar44 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar44 >> 0x5f,0) & 1) != 0) || (SUB161(auVar44 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar44 >> 0x6f,0) & 1) != 0) || (SUB161(auVar44 >> 0x77,0) & 1) != 0) ||
          auVar44[0xf] < '\0') break;
      uVar31 = uVar31 + lVar35 + 0x10;
      lVar35 = lVar35 + 0x10;
    }
  }
  iVar28 = PdhAddEnglishCounterW(param_2[6],local_88,0);
  if (iVar28 == 0) {
    plVar39 = &local_a8;
    FUN_140004610(plVar39,pvVar3,sVar4);
    pvVar3 = pvStack_a0;
    sVar4 = CONCAT62(uStack_96,local_98);
    uVar33 = FUN_140269032(param_2[4],param_2[5]);
    if (param_2[2] == 0) {
      FUN_140481024(param_2,param_2 + 4);
    }
    pauVar5 = (undefined1 (*) [16])*param_2;
    uVar31 = param_2[1];
    bVar36 = (byte)(uVar33 >> 0x38);
    bVar40 = bVar36 >> 1;
    auVar41 = ZEXT216(CONCAT11(bVar40,bVar40));
    auVar41 = pshuflw(auVar41,auVar41,0);
    bVar26 = false;
    iVar28 = -(uint)(CONCAT13(unaff_XMM7_Bd,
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
    lVar38 = 0;
    do {
      uVar33 = uVar33 & uVar31;
      auVar42 = *(undefined1 (*) [16])(*pauVar5 + uVar33);
      auVar43[0] = -(auVar42[0] == auVar41[0]);
      auVar43[1] = -(auVar42[1] == auVar41[1]);
      auVar43[2] = -(auVar42[2] == auVar41[2]);
      auVar43[3] = -(auVar42[3] == auVar41[3]);
      auVar43[4] = -(auVar42[4] == auVar41[4]);
      auVar43[5] = -(auVar42[5] == auVar41[5]);
      auVar43[6] = -(auVar42[6] == auVar41[6]);
      auVar43[7] = -(auVar42[7] == auVar41[7]);
      auVar43[8] = -(auVar42[8] == auVar41[0]);
      auVar43[9] = -(auVar42[9] == auVar41[1]);
      auVar43[10] = -(auVar42[10] == auVar41[2]);
      auVar43[0xb] = -(auVar42[0xb] == auVar41[3]);
      auVar43[0xc] = -(auVar42[0xc] == auVar41[4]);
      auVar43[0xd] = -(auVar42[0xd] == auVar41[5]);
      bVar40 = auVar42[0xf];
      auVar43[0xe] = -(auVar42[0xe] == auVar41[6]);
      auVar43[0xf] = -(bVar40 == auVar41[7]);
      uVar27 = (ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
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
      uVar37 = (uint)uVar27;
      if (uVar27 != 0) {
        do {
          uVar6 = 0;
          if (uVar37 != 0) {
            for (; (uVar37 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
            }
          }
          uVar34 = uVar6 + uVar33 & uVar31;
          if ((sVar4 == *(size_t *)pauVar5[uVar34 * -2 + -1]) &&
             (iVar29 = memcmp(pvVar3,*(void **)(pauVar5[uVar34 * -2 + -2] + 8),sVar4), iVar29 == 0))
          {
            *(undefined8 *)(pauVar5[uVar34 * -2 + -1] + 8) = 0;
            FUN_1400011d8(local_a8,pvVar3,1,1);
            goto LAB_140381cca;
          }
          uVar27 = (ushort)(uVar37 - 1) & (ushort)uVar37;
          uVar37 = CONCAT22((short)(uVar37 - 1 >> 0x10),uVar27);
        } while (uVar27 != 0);
      }
      if (bVar26) {
LAB_140381c08:
        auVar45[0] = -(auVar42[0] == (char)iVar28);
        auVar45[1] = -(auVar42[1] == (char)((uint)iVar28 >> 8));
        auVar45[2] = -(auVar42[2] == (char)((uint)iVar28 >> 0x10));
        auVar45[3] = -(auVar42[3] == (char)((uint)iVar28 >> 0x18));
        auVar45[4] = -(auVar42[4] == (char)iVar7);
        auVar45[5] = -(auVar42[5] == (char)((uint)iVar7 >> 8));
        auVar45[6] = -(auVar42[6] == (char)((uint)iVar7 >> 0x10));
        auVar45[7] = -(auVar42[7] == (byte)((uint)iVar7 >> 0x18));
        auVar45[8] = -(auVar42[8] == (char)iVar8);
        auVar45[9] = -(auVar42[9] == (char)((uint)iVar8 >> 8));
        auVar45[10] = -(auVar42[10] == (char)((uint)iVar8 >> 0x10));
        auVar45[0xb] = -(auVar42[0xb] == (char)((uint)iVar8 >> 0x18));
        auVar45[0xc] = -(auVar42[0xc] == (char)iVar9);
        auVar45[0xd] = -(auVar42[0xd] == (char)((uint)iVar9 >> 8));
        auVar45[0xe] = -(auVar42[0xe] == (char)((uint)iVar9 >> 0x10));
        auVar45[0xf] = -(bVar40 == (byte)((uint)iVar9 >> 0x18));
        if ((((((((((((((((SUB161(auVar45 >> 7,0) & 1) != 0 || (SUB161(auVar45 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar45 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar45 >> 0x1f,0) & 1) != 0) || (SUB161(auVar45 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar45 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar45 >> 0x37,0) & 1) != 0) || (SUB161(auVar45 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar45 >> 0x47,0) & 1) != 0) || (SUB161(auVar45 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar45 >> 0x57,0) & 1) != 0) || (SUB161(auVar45 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar45 >> 0x67,0) & 1) != 0) || (SUB161(auVar45 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar45 >> 0x77,0) & 1) != 0) || auVar45[0xf] < '\0') goto LAB_140381c66;
        bVar26 = true;
      }
      else {
        uVar27 = (ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe | (ushort)(bVar40 >> 7) << 0xf;
        if (uVar27 != 0) {
          uVar37 = 0;
          if (uVar27 != 0) {
            for (; (uVar27 >> uVar37 & 1) == 0; uVar37 = uVar37 + 1) {
            }
          }
          plVar39 = (longlong *)(uVar37 + uVar33 & uVar31);
          goto LAB_140381c08;
        }
        bVar26 = false;
      }
      uVar33 = uVar33 + lVar38 + 0x10;
      lVar38 = lVar38 + 0x10;
    } while( true );
  }
LAB_140381aa0:
  FUN_1400011d8(lVar30,local_88,2,2);
  FUN_1400011d8(*param_4,pvVar3,1,1);
LAB_140381d18:
  FUN_1400011d8(*param_1,lVar2,1,1);
  return;
LAB_140381c66:
  bVar40 = (*pauVar5)[(longlong)plVar39];
  if (-1 < (char)bVar40) {
    auVar41 = *pauVar5;
    uVar27 = (ushort)(SUB161(auVar41 >> 7,0) & 1) | (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar41[0xf] >> 7) << 0xf;
    uVar37 = 0;
    if (uVar27 != 0) {
      for (; (uVar27 >> uVar37 & 1) == 0; uVar37 = uVar37 + 1) {
      }
    }
    plVar39 = (longlong *)(ulonglong)uVar37;
    bVar40 = (*pauVar5)[(longlong)plVar39];
  }
  param_2[2] = param_2[2] - (ulonglong)(bVar40 & 1);
  bVar36 = bVar36 >> 1;
  (*pauVar5)[(longlong)plVar39] = bVar36;
  pauVar5[1][(ulonglong)(plVar39 + -2) & uVar31] = bVar36;
  param_2[3] = param_2[3] + 1;
  *(ulonglong *)pauVar5[(longlong)plVar39 * -2 + -1] = CONCAT62(uStack_96,local_98);
  *(longlong *)pauVar5[(longlong)plVar39 * -2 + -2] = local_a8;
  *(void **)(pauVar5[(longlong)plVar39 * -2 + -2] + 8) = pvStack_a0;
  *(undefined8 *)(pauVar5[(longlong)plVar39 * -2 + -1] + 8) = 0;
LAB_140381cca:
  FUN_1400011d8(lVar30,local_88,2,2);
  if (*param_3 != -1) {
    FUN_1400011d8(*param_3,param_3[1],1,1);
  }
  param_3[2] = param_4[2];
  lVar30 = param_4[1];
  *param_3 = *param_4;
  param_3[1] = lVar30;
  goto LAB_140381d18;
}


