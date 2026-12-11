// FUN_14002f9f9 @ 14002f9f9 size=335

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14002f9f9(longlong param_1)

{
  longlong lVar1;
  undefined1 (*pauVar2) [16];
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  longlong lVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 (*pauVar25) [16];
  ulonglong uVar26;
  longlong lVar27;
  uint uVar28;
  uint uVar29;
  undefined1 in_XMM3 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  undefined1 auVar48 [16];
  char acStackY_a8 [128];
  
  auVar24 = _DAT_14048d1b0;
  auVar23 = _DAT_14048d1a0;
  auVar22 = _DAT_14048d190;
  pauVar2 = *(undefined1 (**) [16])(param_1 + 8);
  pauVar25 = *(undefined1 (**) [16])(param_1 + 0x10);
  while (0xf < (ulonglong)((longlong)pauVar2 - (longlong)pauVar25)) {
    auVar30 = lddqu(in_XMM3,*pauVar25);
    bVar32 = auVar30[0];
    bVar33 = auVar30[1];
    bVar34 = auVar30[2];
    bVar35 = auVar30[3];
    bVar36 = auVar30[4];
    bVar37 = auVar30[5];
    bVar38 = auVar30[6];
    bVar39 = auVar30[7];
    bVar40 = auVar30[8];
    bVar41 = auVar30[9];
    bVar42 = auVar30[10];
    bVar43 = auVar30[0xb];
    bVar44 = auVar30[0xc];
    bVar45 = auVar30[0xd];
    bVar46 = auVar30[0xe];
    bVar47 = auVar30[0xf];
    bVar5 = auVar22[0];
    bVar6 = auVar22[1];
    bVar7 = auVar22[2];
    bVar8 = auVar22[3];
    bVar9 = auVar22[4];
    bVar10 = auVar22[5];
    bVar11 = auVar22[6];
    bVar12 = auVar22[7];
    bVar13 = auVar22[8];
    bVar14 = auVar22[9];
    bVar15 = auVar22[10];
    bVar16 = auVar22[0xb];
    bVar17 = auVar22[0xc];
    bVar18 = auVar22[0xd];
    bVar19 = auVar22[0xe];
    bVar20 = auVar22[0xf];
    auVar48[0] = -(bVar32 == auVar23[0]);
    auVar48[1] = -(bVar33 == auVar23[1]);
    auVar48[2] = -(bVar34 == auVar23[2]);
    auVar48[3] = -(bVar35 == auVar23[3]);
    auVar48[4] = -(bVar36 == auVar23[4]);
    auVar48[5] = -(bVar37 == auVar23[5]);
    auVar48[6] = -(bVar38 == auVar23[6]);
    auVar48[7] = -(bVar39 == auVar23[7]);
    auVar48[8] = -(bVar40 == auVar23[8]);
    auVar48[9] = -(bVar41 == auVar23[9]);
    auVar48[10] = -(bVar42 == auVar23[10]);
    auVar48[0xb] = -(bVar43 == auVar23[0xb]);
    auVar48[0xc] = -(bVar44 == auVar23[0xc]);
    auVar48[0xd] = -(bVar45 == auVar23[0xd]);
    auVar48[0xe] = -(bVar46 == auVar23[0xe]);
    auVar48[0xf] = -(bVar47 == auVar23[0xf]);
    auVar30[1] = -((byte)((bVar33 < bVar6) * bVar6 | (bVar33 >= bVar6) * bVar33) == bVar33);
    auVar30[0] = -((byte)((bVar32 < bVar5) * bVar5 | (bVar32 >= bVar5) * bVar32) == bVar32);
    auVar30[2] = -((byte)((bVar34 < bVar7) * bVar7 | (bVar34 >= bVar7) * bVar34) == bVar34);
    auVar30[3] = -((byte)((bVar35 < bVar8) * bVar8 | (bVar35 >= bVar8) * bVar35) == bVar35);
    auVar30[4] = -((byte)((bVar36 < bVar9) * bVar9 | (bVar36 >= bVar9) * bVar36) == bVar36);
    auVar30[5] = -((byte)((bVar37 < bVar10) * bVar10 | (bVar37 >= bVar10) * bVar37) == bVar37);
    auVar30[6] = -((byte)((bVar38 < bVar11) * bVar11 | (bVar38 >= bVar11) * bVar38) == bVar38);
    auVar30[7] = -((byte)((bVar39 < bVar12) * bVar12 | (bVar39 >= bVar12) * bVar39) == bVar39);
    auVar30[8] = -((byte)((bVar40 < bVar13) * bVar13 | (bVar40 >= bVar13) * bVar40) == bVar40);
    auVar30[9] = -((byte)((bVar41 < bVar14) * bVar14 | (bVar41 >= bVar14) * bVar41) == bVar41);
    auVar30[10] = -((byte)((bVar42 < bVar15) * bVar15 | (bVar42 >= bVar15) * bVar42) == bVar42);
    auVar30[0xb] = -((byte)((bVar43 < bVar16) * bVar16 | (bVar43 >= bVar16) * bVar43) == bVar43);
    auVar30[0xc] = -((byte)((bVar44 < bVar17) * bVar17 | (bVar44 >= bVar17) * bVar44) == bVar44);
    auVar30[0xd] = -((byte)((bVar45 < bVar18) * bVar18 | (bVar45 >= bVar18) * bVar45) == bVar45);
    auVar30[0xe] = -((byte)((bVar46 < bVar19) * bVar19 | (bVar46 >= bVar19) * bVar46) == bVar46);
    auVar30[0xf] = -((byte)((bVar47 < bVar20) * bVar20 | (bVar47 >= bVar20) * bVar47) == bVar47);
    auVar31[0] = -(auVar24[0] < (char)bVar32);
    auVar31[1] = -(auVar24[1] < (char)bVar33);
    auVar31[2] = -(auVar24[2] < (char)bVar34);
    auVar31[3] = -(auVar24[3] < (char)bVar35);
    auVar31[4] = -(auVar24[4] < (char)bVar36);
    auVar31[5] = -(auVar24[5] < (char)bVar37);
    auVar31[6] = -(auVar24[6] < (char)bVar38);
    auVar31[7] = -(auVar24[7] < (char)bVar39);
    auVar31[8] = -(auVar24[8] < (char)bVar40);
    auVar31[9] = -(auVar24[9] < (char)bVar41);
    auVar31[10] = -(auVar24[10] < (char)bVar42);
    auVar31[0xb] = -(auVar24[0xb] < (char)bVar43);
    auVar31[0xc] = -(auVar24[0xc] < (char)bVar44);
    auVar31[0xd] = -(auVar24[0xd] < (char)bVar45);
    auVar31[0xe] = -(auVar24[0xe] < (char)bVar46);
    auVar31[0xf] = -(auVar24[0xf] < (char)bVar47);
    in_XMM3 = ~auVar31 & (auVar48 | auVar30);
    uVar28 = (uint)(ushort)((ushort)(SUB161(in_XMM3 >> 7,0) & 1) |
                            (ushort)(SUB161(in_XMM3 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(in_XMM3 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(in_XMM3 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(in_XMM3 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(in_XMM3 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(in_XMM3 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(in_XMM3 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(in_XMM3 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(in_XMM3 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(in_XMM3 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(in_XMM3 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(in_XMM3 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(in_XMM3 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(in_XMM3 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(in_XMM3[0xf] >> 7) << 0xf);
    uVar29 = ~uVar28;
    uVar3 = 0;
    if (uVar29 != 0) {
      for (; (uVar29 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
      }
    }
    pauVar25 = (undefined1 (*) [16])(*pauVar25 + uVar3);
    *(undefined1 (**) [16])(param_1 + 0x10) = pauVar25;
    if (uVar28 != 0xffff) {
                    /* WARNING: Read-only address (ram,0x00014048d190) is written */
                    /* WARNING: Read-only address (ram,0x00014048d1a0) is written */
                    /* WARNING: Read-only address (ram,0x00014048d1b0) is written */
      return;
    }
  }
  do {
    if (pauVar25 == (undefined1 (*) [16])0x0 ||
        (ulonglong)((longlong)pauVar2 - (longlong)pauVar25) < 8) {
LAB_14002fb08:
      if (pauVar2 <= pauVar25) {
        return;
      }
      if ((&DAT_1404c09e0)[(byte)(*pauVar25)[0]] != '\x01') {
        return;
      }
      pauVar25 = (undefined1 (*) [16])(*pauVar25 + 1);
    }
    else {
      uVar26 = *(ulonglong *)*pauVar25;
      uVar26 = ((uVar26 ^ 0x7f7f7f7f7f7f7f7f) + 0xfefefefefefefeff | uVar26 + 0xdfdfdfdfdfdfdfe0) &
               ~uVar26 & 0x8080808080808080;
      if (uVar26 != 0) {
        lVar27 = -1;
        do {
          if (lVar27 == 7) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s____cargo_registry_src_index_crat_1404c0c28,0xdfdfdfdfdfdfdfe0,
                          uVar26);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          lVar1 = lVar27 + 1;
          lVar21 = lVar27 + 0x81;
          lVar27 = lVar1;
        } while (acStackY_a8[lVar21] == '\0');
        pauVar25 = (undefined1 (*) [16])(*pauVar25 + lVar1);
        *(undefined1 (**) [16])(param_1 + 0x10) = pauVar25;
        goto LAB_14002fb08;
      }
      pauVar25 = (undefined1 (*) [16])(*pauVar25 + 8);
    }
    *(undefined1 (**) [16])(param_1 + 0x10) = pauVar25;
  } while( true );
}


