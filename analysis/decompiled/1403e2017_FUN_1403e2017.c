// FUN_1403e2017 @ 1403e2017 size=1332

void FUN_1403e2017(longlong param_1)

{
  char *pcVar1;
  void *_Buf1;
  size_t _Size;
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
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
  longlong lVar25;
  char cVar26;
  ushort uVar27;
  int iVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined8 unaff_RBP;
  longlong lVar34;
  longlong lVar35;
  uint uVar36;
  longlong lVar37;
  longlong lVar38;
  byte bVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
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
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int local_138;
  undefined4 uStack_134;
  longlong local_130;
  undefined1 local_128;
  undefined1 local_118 [48];
  undefined1 local_e8 [48];
  undefined1 local_b8 [48];
  longlong local_88;
  undefined1 local_80;
  
  if (((*(longlong **)(param_1 + 0x38))[1] != 1) || (**(longlong **)(param_1 + 0x38) != 1)) {
    return;
  }
  FUN_140193de0(&local_138,*(longlong *)(param_1 + 0x40) + 0x10);
  lVar25 = local_130;
  if (local_138 == 1) {
    local_88 = local_130;
    local_80 = local_128;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,&PTR_LAB_140566380,
                  &PTR_s____cargo_registry_src_index_crat_1405668c8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar31 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_128);
  if (*(longlong *)(local_130 + 0x20) != 0) {
    uVar29 = FUN_1403de73c(*(undefined8 *)(local_130 + 0x28),*(undefined8 *)(local_130 + 0x30));
    lVar38 = *(longlong *)(lVar25 + 8);
    uVar30 = *(ulonglong *)(lVar25 + 0x10);
    bVar39 = (byte)(uVar29 >> 0x39);
    auVar40 = ZEXT216(CONCAT11(bVar39,bVar39));
    auVar40 = pshuflw(auVar40,auVar40,0);
    lVar37 = 0;
    iVar28 = -(uint)(CONCAT13(unaff_XMM7_Bd,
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
    while( true ) {
      uVar29 = uVar29 & uVar30;
      pcVar1 = (char *)(lVar38 + uVar29);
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
      auVar41[0] = -(cVar9 == auVar40[0]);
      auVar41[1] = -(cVar10 == auVar40[1]);
      auVar41[2] = -(cVar11 == auVar40[2]);
      auVar41[3] = -(cVar12 == auVar40[3]);
      auVar41[4] = -(cVar13 == auVar40[4]);
      auVar41[5] = -(cVar14 == auVar40[5]);
      auVar41[6] = -(cVar15 == auVar40[6]);
      auVar41[7] = -(cVar16 == auVar40[7]);
      auVar41[8] = -(cVar17 == auVar40[0]);
      auVar41[9] = -(cVar18 == auVar40[1]);
      auVar41[10] = -(cVar19 == auVar40[2]);
      auVar41[0xb] = -(cVar20 == auVar40[3]);
      auVar41[0xc] = -(cVar21 == auVar40[4]);
      auVar41[0xd] = -(cVar22 == auVar40[5]);
      auVar41[0xe] = -(cVar23 == auVar40[6]);
      auVar41[0xf] = -(cVar24 == auVar40[7]);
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
               (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe | (ushort)(auVar41[0xf] >> 7) << 0xf;
      uVar36 = (uint)uVar27;
      if (uVar27 != 0) {
        uVar33 = (undefined1)uVar31;
        do {
          uVar3 = 0;
          if (uVar36 != 0) {
            for (; (uVar36 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
            }
          }
          lVar34 = (uVar3 + uVar29 & uVar30) * -0xd0;
          cVar26 = FUN_1403de8d3(param_1 + 0x18,lVar34 + -0xd0 + lVar38);
          if (cVar26 != '\0') {
            lVar38 = lVar38 + lVar34;
            _Buf1 = *(void **)(param_1 + 8);
            _Size = *(size_t *)(param_1 + 0x10);
            uVar30 = FUN_140269032(*(undefined8 *)(lVar38 + -0x40),*(undefined8 *)(lVar38 + -0x38),
                                   _Buf1,_Size);
            lVar37 = *(longlong *)(lVar38 + -0x60);
            uVar31 = *(ulonglong *)(lVar38 + -0x58);
            bVar39 = (byte)(uVar30 >> 0x39);
            auVar40 = ZEXT216(CONCAT11(bVar39,bVar39));
            auVar40 = pshuflw(auVar40,auVar40,0);
            lVar34 = 0;
            goto LAB_1403e21c0;
          }
          uVar27 = (ushort)(uVar36 - 1) & (ushort)uVar36;
          uVar36 = CONCAT22((short)(uVar36 - 1 >> 0x10),uVar27);
          uVar31 = CONCAT71((int7)((ulonglong)lVar34 >> 8),uVar33);
        } while (uVar27 != 0);
      }
      auVar47[0] = -(cVar9 == (char)iVar28);
      auVar47[1] = -(cVar10 == (char)((uint)iVar28 >> 8));
      auVar47[2] = -(cVar11 == (char)((uint)iVar28 >> 0x10));
      auVar47[3] = -(cVar12 == (char)((uint)iVar28 >> 0x18));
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
                    || (SUB161(auVar47 >> 0x27,0) & 1) != 0) || (SUB161(auVar47 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar47 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar47 >> 0x3f,0) & 1) != 0) || (SUB161(auVar47 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar47 >> 0x4f,0) & 1) != 0) || (SUB161(auVar47 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar47 >> 0x5f,0) & 1) != 0) || (SUB161(auVar47 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar47 >> 0x6f,0) & 1) != 0) || (SUB161(auVar47 >> 0x77,0) & 1) != 0) ||
          auVar47[0xf] < '\0') break;
      uVar29 = uVar29 + lVar37 + 0x10;
      lVar37 = lVar37 + 0x10;
    }
  }
  goto LAB_1403e2301;
LAB_1403e21c0:
  uVar30 = uVar30 & uVar31;
  pcVar1 = (char *)(lVar37 + uVar30);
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
  auVar42[0] = -(cVar9 == auVar40[0]);
  auVar42[1] = -(cVar10 == auVar40[1]);
  auVar42[2] = -(cVar11 == auVar40[2]);
  auVar42[3] = -(cVar12 == auVar40[3]);
  auVar42[4] = -(cVar13 == auVar40[4]);
  auVar42[5] = -(cVar14 == auVar40[5]);
  auVar42[6] = -(cVar15 == auVar40[6]);
  auVar42[7] = -(cVar16 == auVar40[7]);
  auVar42[8] = -(cVar17 == auVar40[0]);
  auVar42[9] = -(cVar18 == auVar40[1]);
  auVar42[10] = -(cVar19 == auVar40[2]);
  auVar42[0xb] = -(cVar20 == auVar40[3]);
  auVar42[0xc] = -(cVar21 == auVar40[4]);
  auVar42[0xd] = -(cVar22 == auVar40[5]);
  auVar42[0xe] = -(cVar23 == auVar40[6]);
  auVar42[0xf] = -(cVar24 == auVar40[7]);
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
  uVar36 = (uint)uVar27;
  if (uVar27 != 0) {
LAB_1403e21e7:
    uVar3 = 0;
    if (uVar36 != 0) {
      for (; (uVar36 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
      }
    }
    uVar29 = uVar3 + uVar30 & uVar31;
    if (_Size != *(size_t *)(lVar37 + -8 + uVar29 * -0x18)) goto LAB_1403e2222;
    lVar35 = uVar29 * -0x18 + lVar37;
    iVar28 = memcmp(_Buf1,*(void **)(lVar35 + -0x10),_Size);
    if (iVar28 != 0) goto LAB_1403e2222;
    lVar34 = ((longlong)(uVar29 * 0x18) >> 3) * -0x5555555555555555;
    uVar31 = lVar34 - 0x10U & uVar31;
    pcVar1 = (char *)(lVar37 + uVar31);
    auVar40[0] = -(*pcVar1 == -1);
    auVar40[1] = -(pcVar1[1] == -1);
    auVar40[2] = -(pcVar1[2] == -1);
    auVar40[3] = -(pcVar1[3] == -1);
    auVar40[4] = -(pcVar1[4] == -1);
    auVar40[5] = -(pcVar1[5] == -1);
    auVar40[6] = -(pcVar1[6] == -1);
    auVar40[7] = -(pcVar1[7] == -1);
    auVar40[8] = -(pcVar1[8] == -1);
    auVar40[9] = -(pcVar1[9] == -1);
    auVar40[10] = -(pcVar1[10] == -1);
    auVar40[0xb] = -(pcVar1[0xb] == -1);
    auVar40[0xc] = -(pcVar1[0xc] == -1);
    auVar40[0xd] = -(pcVar1[0xd] == -1);
    auVar40[0xe] = -(pcVar1[0xe] == -1);
    auVar40[0xf] = -(pcVar1[0xf] == -1);
    uVar5 = (ushort)(SUB161(auVar40 >> 7,0) & 1) | (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe | (ushort)(auVar40[0xf] >> 7) << 0xf;
    pcVar1 = (char *)(lVar37 + lVar34);
    auVar43[0] = -(*pcVar1 == -1);
    auVar43[1] = -(pcVar1[1] == -1);
    auVar43[2] = -(pcVar1[2] == -1);
    auVar43[3] = -(pcVar1[3] == -1);
    auVar43[4] = -(pcVar1[4] == -1);
    auVar43[5] = -(pcVar1[5] == -1);
    auVar43[6] = -(pcVar1[6] == -1);
    auVar43[7] = -(pcVar1[7] == -1);
    auVar43[8] = -(pcVar1[8] == -1);
    auVar43[9] = -(pcVar1[9] == -1);
    auVar43[10] = -(pcVar1[10] == -1);
    auVar43[0xb] = -(pcVar1[0xb] == -1);
    auVar43[0xc] = -(pcVar1[0xc] == -1);
    auVar43[0xd] = -(pcVar1[0xd] == -1);
    auVar43[0xe] = -(pcVar1[0xe] == -1);
    auVar43[0xf] = -(pcVar1[0xf] == -1);
    uVar27 = 0xf;
    if (uVar5 != 0) {
      for (; uVar5 >> uVar27 == 0; uVar27 = uVar27 - 1) {
      }
    }
    uVar36 = (ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) |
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
                     (ushort)(auVar43[0xf] >> 7) << 0xf) | 0x10000;
    iVar28 = 0;
    if (uVar36 != 0) {
      for (; (uVar36 >> iVar28 & 1) == 0; iVar28 = iVar28 + 1) {
      }
    }
    uVar32 = 0x80;
    if ((ushort)((short)iVar28 + (uVar27 ^ 0xf)) < 0x10) {
      *(longlong *)(lVar38 + -0x50) = *(longlong *)(lVar38 + -0x50) + 1;
      uVar32 = 0xff;
    }
    *(undefined1 *)(lVar37 + lVar34) = uVar32;
    *(undefined1 *)(lVar37 + 0x10 + uVar31) = uVar32;
    *(longlong *)(lVar38 + -0x48) = *(longlong *)(lVar38 + -0x48) + -1;
    if (*(longlong *)(lVar35 + -0x18) != -1) {
      FUN_1400011d8(*(longlong *)(lVar35 + -0x18),*(undefined8 *)(lVar35 + -0x10),1,1);
    }
    goto LAB_1403e22f5;
  }
LAB_1403e2239:
  auVar48[0] = -(cVar9 == -1);
  auVar48[1] = -(cVar10 == -1);
  auVar48[2] = -(cVar11 == -1);
  auVar48[3] = -(cVar12 == -1);
  auVar48[4] = -(cVar13 == -1);
  auVar48[5] = -(cVar14 == -1);
  auVar48[6] = -(cVar15 == -1);
  auVar48[7] = -(cVar16 == -1);
  auVar48[8] = -(cVar17 == -1);
  auVar48[9] = -(cVar18 == -1);
  auVar48[10] = -(cVar19 == -1);
  auVar48[0xb] = -(cVar20 == -1);
  auVar48[0xc] = -(cVar21 == -1);
  auVar48[0xd] = -(cVar22 == -1);
  auVar48[0xe] = -(cVar23 == -1);
  auVar48[0xf] = -(cVar24 == -1);
  if ((((((((((((((((SUB161(auVar48 >> 7,0) & 1) != 0 || (SUB161(auVar48 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar48 >> 0x17,0) & 1) != 0) || (SUB161(auVar48 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar48 >> 0x27,0) & 1) != 0) || (SUB161(auVar48 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar48 >> 0x37,0) & 1) != 0) || (SUB161(auVar48 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar48 >> 0x47,0) & 1) != 0) || (SUB161(auVar48 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar48 >> 0x57,0) & 1) != 0) || (SUB161(auVar48 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar48 >> 0x67,0) & 1) != 0) || (SUB161(auVar48 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar48 >> 0x77,0) & 1) != 0) || auVar48[0xf] < '\0') goto LAB_1403e22f5;
  uVar30 = uVar30 + lVar34 + 0x10;
  lVar34 = lVar34 + 0x10;
  goto LAB_1403e21c0;
LAB_1403e2222:
  uVar27 = (ushort)(uVar36 - 1) & (ushort)uVar36;
  uVar36 = CONCAT22((short)(uVar36 - 1 >> 0x10),uVar27);
  if (uVar27 == 0) goto LAB_1403e2239;
  goto LAB_1403e21e7;
LAB_1403e22f5:
  uVar31 = CONCAT71((int7)((ulonglong)lVar37 >> 8),uVar33);
  if (*(longlong *)(lVar38 + -0x48) == 0) {
    uVar29 = FUN_1403de73c(*(undefined8 *)(lVar25 + 0x28),*(undefined8 *)(lVar25 + 0x30),
                           param_1 + 0x18);
    lVar38 = *(longlong *)(lVar25 + 8);
    uVar30 = *(ulonglong *)(lVar25 + 0x10);
    bVar39 = (byte)(uVar29 >> 0x39);
    auVar40 = ZEXT216(CONCAT11(bVar39,bVar39));
    auVar40 = pshuflw(auVar40,auVar40,0);
    lVar37 = 0;
    while( true ) {
      uVar29 = uVar29 & uVar30;
      pcVar1 = (char *)(lVar38 + uVar29);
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
      auVar44[0] = -(cVar9 == auVar40[0]);
      auVar44[1] = -(cVar10 == auVar40[1]);
      auVar44[2] = -(cVar11 == auVar40[2]);
      auVar44[3] = -(cVar12 == auVar40[3]);
      auVar44[4] = -(cVar13 == auVar40[4]);
      auVar44[5] = -(cVar14 == auVar40[5]);
      auVar44[6] = -(cVar15 == auVar40[6]);
      auVar44[7] = -(cVar16 == auVar40[7]);
      auVar44[8] = -(cVar17 == auVar40[0]);
      auVar44[9] = -(cVar18 == auVar40[1]);
      auVar44[10] = -(cVar19 == auVar40[2]);
      auVar44[0xb] = -(cVar20 == auVar40[3]);
      auVar44[0xc] = -(cVar21 == auVar40[4]);
      auVar44[0xd] = -(cVar22 == auVar40[5]);
      auVar44[0xe] = -(cVar23 == auVar40[6]);
      auVar44[0xf] = -(cVar24 == auVar40[7]);
      uVar27 = (ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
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
      uVar36 = (uint)uVar27;
      if (uVar27 != 0) {
        do {
          uVar3 = 0;
          if (uVar36 != 0) {
            for (; (uVar36 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
            }
          }
          lVar34 = (uVar3 + uVar29 & uVar30) * -0xd0;
          cVar26 = FUN_1403de8d3(param_1 + 0x18,lVar38 + lVar34 + -0xd0);
          if (cVar26 != '\0') {
            lVar38 = lVar38 + lVar34;
            lVar37 = *(longlong *)(lVar25 + 8);
            lVar34 = (lVar37 - lVar38 >> 4) * 0x4ec4ec4ec4ec4ec5;
            uVar30 = lVar34 - 0x10U & uVar30;
            pcVar1 = (char *)(lVar37 + uVar30);
            auVar45[0] = -(*pcVar1 == -1);
            auVar45[1] = -(pcVar1[1] == -1);
            auVar45[2] = -(pcVar1[2] == -1);
            auVar45[3] = -(pcVar1[3] == -1);
            auVar45[4] = -(pcVar1[4] == -1);
            auVar45[5] = -(pcVar1[5] == -1);
            auVar45[6] = -(pcVar1[6] == -1);
            auVar45[7] = -(pcVar1[7] == -1);
            auVar45[8] = -(pcVar1[8] == -1);
            auVar45[9] = -(pcVar1[9] == -1);
            auVar45[10] = -(pcVar1[10] == -1);
            auVar45[0xb] = -(pcVar1[0xb] == -1);
            auVar45[0xc] = -(pcVar1[0xc] == -1);
            auVar45[0xd] = -(pcVar1[0xd] == -1);
            auVar45[0xe] = -(pcVar1[0xe] == -1);
            auVar45[0xf] = -(pcVar1[0xf] == -1);
            uVar5 = (ushort)(SUB161(auVar45 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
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
                    (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar45[0xf] >> 7) << 0xf;
            pcVar1 = (char *)(lVar37 + lVar34);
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
            uVar27 = 0xf;
            if (uVar5 != 0) {
              for (; uVar5 >> uVar27 == 0; uVar27 = uVar27 - 1) {
              }
            }
            uVar36 = (ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) |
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
            iVar28 = 0;
            if (uVar36 != 0) {
              for (; (uVar36 >> iVar28 & 1) == 0; iVar28 = iVar28 + 1) {
              }
            }
            uVar33 = 0x80;
            if ((ushort)((short)iVar28 + (uVar27 ^ 0xf)) < 0x10) {
              *(longlong *)(lVar25 + 0x18) = *(longlong *)(lVar25 + 0x18) + 1;
              uVar33 = 0xff;
            }
            *(undefined1 *)(lVar37 + lVar34) = uVar33;
            *(undefined1 *)(lVar37 + 0x10 + uVar30) = uVar33;
            *(longlong *)(lVar25 + 0x20) = *(longlong *)(lVar25 + 0x20) + -1;
            lVar37 = *(longlong *)(lVar38 + -0xd0);
            if (lVar37 != -2) {
              uVar2 = *(undefined8 *)(lVar38 + -200);
              FUN_140469a10(&local_138,lVar38 + -0xb0,0xb0);
              if (lVar37 != -1) {
                FUN_1400011d8(lVar37,uVar2,1,1);
              }
              lVar38 = CONCAT44(uStack_134,local_138);
              if (lVar38 != -2) {
                if (lVar38 != -1) {
                  FUN_1400011d8(lVar38,local_130,1,1);
                }
                FUN_1403ef411(local_118);
                FUN_1403ef411(local_e8);
                FUN_1403ef411(local_b8);
              }
            }
            goto LAB_1403e2301;
          }
          uVar27 = (ushort)(uVar36 - 1) & (ushort)uVar36;
          uVar36 = CONCAT22((short)(uVar36 - 1 >> 0x10),uVar27);
        } while (uVar27 != 0);
      }
      auVar49[0] = -(cVar9 == -1);
      auVar49[1] = -(cVar10 == -1);
      auVar49[2] = -(cVar11 == -1);
      auVar49[3] = -(cVar12 == -1);
      auVar49[4] = -(cVar13 == -1);
      auVar49[5] = -(cVar14 == -1);
      auVar49[6] = -(cVar15 == -1);
      auVar49[7] = -(cVar16 == -1);
      auVar49[8] = -(cVar17 == -1);
      auVar49[9] = -(cVar18 == -1);
      auVar49[10] = -(cVar19 == -1);
      auVar49[0xb] = -(cVar20 == -1);
      auVar49[0xc] = -(cVar21 == -1);
      auVar49[0xd] = -(cVar22 == -1);
      auVar49[0xe] = -(cVar23 == -1);
      auVar49[0xf] = -(cVar24 == -1);
      if ((((((((((((((((SUB161(auVar49 >> 7,0) & 1) != 0 || (SUB161(auVar49 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar49 >> 0x17,0) & 1) != 0) || (SUB161(auVar49 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar49 >> 0x27,0) & 1) != 0) || (SUB161(auVar49 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar49 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar49 >> 0x3f,0) & 1) != 0) || (SUB161(auVar49 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar49 >> 0x4f,0) & 1) != 0) || (SUB161(auVar49 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar49 >> 0x5f,0) & 1) != 0) || (SUB161(auVar49 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar49 >> 0x6f,0) & 1) != 0) || (SUB161(auVar49 >> 0x77,0) & 1) != 0) ||
          auVar49[0xf] < '\0') break;
      uVar29 = uVar29 + lVar37 + 0x10;
      lVar37 = lVar37 + 0x10;
    }
  }
LAB_1403e2301:
  FUN_1400246e3(lVar25,uVar31 & 0xffffffff);
  return;
}


