// FUN_14002f8a7 @ 14002f8a7 size=338

void FUN_14002f8a7(longlong param_1)

{
  longlong lVar1;
  undefined1 (*pauVar2) [32];
  uint uVar3;
  code *pcVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  uint uVar8;
  longlong lVar9;
  undefined1 (*pauVar10) [32];
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  char acStackY_a8 [128];
  
  pauVar2 = *(undefined1 (**) [32])(param_1 + 8);
  pauVar10 = *(undefined1 (**) [32])(param_1 + 0x10);
  auVar14[8] = 0x20;
  auVar14._0_8_ = 0x2020202020202020;
  auVar14[9] = 0x20;
  auVar14[10] = 0x20;
  auVar14[0xb] = 0x20;
  auVar14[0xc] = 0x20;
  auVar14[0xd] = 0x20;
  auVar14[0xe] = 0x20;
  auVar14[0xf] = 0x20;
  auVar14[0x10] = 0x20;
  auVar14[0x11] = 0x20;
  auVar14[0x12] = 0x20;
  auVar14[0x13] = 0x20;
  auVar14[0x14] = 0x20;
  auVar14[0x15] = 0x20;
  auVar14[0x16] = 0x20;
  auVar14[0x17] = 0x20;
  auVar14[0x18] = 0x20;
  auVar14[0x19] = 0x20;
  auVar14[0x1a] = 0x20;
  auVar14[0x1b] = 0x20;
  auVar14[0x1c] = 0x20;
  auVar14[0x1d] = 0x20;
  auVar14[0x1e] = 0x20;
  auVar14[0x1f] = 0x20;
  auVar15[8] = 9;
  auVar15._0_8_ = 0x909090909090909;
  auVar15[9] = 9;
  auVar15[10] = 9;
  auVar15[0xb] = 9;
  auVar15[0xc] = 9;
  auVar15[0xd] = 9;
  auVar15[0xe] = 9;
  auVar15[0xf] = 9;
  auVar15[0x10] = 9;
  auVar15[0x11] = 9;
  auVar15[0x12] = 9;
  auVar15[0x13] = 9;
  auVar15[0x14] = 9;
  auVar15[0x15] = 9;
  auVar15[0x16] = 9;
  auVar15[0x17] = 9;
  auVar15[0x18] = 9;
  auVar15[0x19] = 9;
  auVar15[0x1a] = 9;
  auVar15[0x1b] = 9;
  auVar15[0x1c] = 9;
  auVar15[0x1d] = 9;
  auVar15[0x1e] = 9;
  auVar15[0x1f] = 9;
  auVar16[8] = 0x7e;
  auVar16._0_8_ = 0x7e7e7e7e7e7e7e7e;
  auVar16[9] = 0x7e;
  auVar16[10] = 0x7e;
  auVar16[0xb] = 0x7e;
  auVar16[0xc] = 0x7e;
  auVar16[0xd] = 0x7e;
  auVar16[0xe] = 0x7e;
  auVar16[0xf] = 0x7e;
  auVar16[0x10] = 0x7e;
  auVar16[0x11] = 0x7e;
  auVar16[0x12] = 0x7e;
  auVar16[0x13] = 0x7e;
  auVar16[0x14] = 0x7e;
  auVar16[0x15] = 0x7e;
  auVar16[0x16] = 0x7e;
  auVar16[0x17] = 0x7e;
  auVar16[0x18] = 0x7e;
  auVar16[0x19] = 0x7e;
  auVar16[0x1a] = 0x7e;
  auVar16[0x1b] = 0x7e;
  auVar16[0x1c] = 0x7e;
  auVar16[0x1d] = 0x7e;
  auVar16[0x1e] = 0x7e;
  auVar16[0x1f] = 0x7e;
  while (0x1f < (ulonglong)((longlong)pauVar2 - (longlong)pauVar10)) {
    auVar5 = vlddqu_avx(*pauVar10);
    auVar7 = vpmaxub_avx2(auVar5,auVar14);
    auVar7 = vpcmpeqb_avx2(auVar5,auVar7);
    auVar6 = vpcmpeqb_avx2(auVar5,auVar15);
    auVar7 = vpor_avx2(auVar6,auVar7);
    auVar5 = vpcmpgtb_avx2(auVar5,auVar16);
    auVar5 = vpandn_avx2(auVar5,auVar7);
    uVar8 = (uint)(SUB321(auVar5 >> 7,0) & 1) | (uint)(SUB321(auVar5 >> 0xf,0) & 1) << 1 |
            (uint)(SUB321(auVar5 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar5 >> 0x1f,0) & 1) << 3 |
            (uint)(SUB321(auVar5 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar5 >> 0x2f,0) & 1) << 5 |
            (uint)(SUB321(auVar5 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar5 >> 0x3f,0) & 1) << 7 |
            (uint)(SUB321(auVar5 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar5 >> 0x4f,0) & 1) << 9 |
            (uint)(SUB321(auVar5 >> 0x57,0) & 1) << 10 | (uint)(SUB321(auVar5 >> 0x5f,0) & 1) << 0xb
            | (uint)(SUB321(auVar5 >> 0x67,0) & 1) << 0xc |
            (uint)(SUB321(auVar5 >> 0x6f,0) & 1) << 0xd |
            (uint)(SUB321(auVar5 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar5 >> 0x7f,0) << 0xf |
            (uint)(SUB321(auVar5 >> 0x87,0) & 1) << 0x10 |
            (uint)(SUB321(auVar5 >> 0x8f,0) & 1) << 0x11 |
            (uint)(SUB321(auVar5 >> 0x97,0) & 1) << 0x12 |
            (uint)(SUB321(auVar5 >> 0x9f,0) & 1) << 0x13 |
            (uint)(SUB321(auVar5 >> 0xa7,0) & 1) << 0x14 |
            (uint)(SUB321(auVar5 >> 0xaf,0) & 1) << 0x15 |
            (uint)(SUB321(auVar5 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar5 >> 0xbf,0) << 0x17 |
            (uint)(SUB321(auVar5 >> 199,0) & 1) << 0x18 |
            (uint)(SUB321(auVar5 >> 0xcf,0) & 1) << 0x19 |
            (uint)(SUB321(auVar5 >> 0xd7,0) & 1) << 0x1a |
            (uint)(SUB321(auVar5 >> 0xdf,0) & 1) << 0x1b |
            (uint)(SUB321(auVar5 >> 0xe7,0) & 1) << 0x1c |
            (uint)(SUB321(auVar5 >> 0xef,0) & 1) << 0x1d |
            (uint)(SUB321(auVar5 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar5[0x1f] >> 7) << 0x1f;
    uVar13 = ~uVar8;
    uVar3 = 0;
    if (uVar13 != 0) {
      for (; (uVar13 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
      }
    }
    pauVar10 = (undefined1 (*) [32])(*pauVar10 + uVar3);
    *(undefined1 (**) [32])(param_1 + 0x10) = pauVar10;
    if (uVar8 != 0xffffffff) {
      return;
    }
  }
  do {
    if (pauVar10 == (undefined1 (*) [32])0x0 ||
        (ulonglong)((longlong)pauVar2 - (longlong)pauVar10) < 8) {
LAB_14002f9b6:
      if (pauVar2 <= pauVar10) {
        return;
      }
      if ((&DAT_1404c09e0)[(byte)(*pauVar10)[0]] != '\x01') {
        return;
      }
      pauVar10 = (undefined1 (*) [32])(*pauVar10 + 1);
    }
    else {
      uVar11 = *(ulonglong *)*pauVar10;
      uVar11 = ((uVar11 ^ 0x7f7f7f7f7f7f7f7f) + 0xfefefefefefefeff | uVar11 + 0xdfdfdfdfdfdfdfe0) &
               ~uVar11 & 0x8080808080808080;
      if (uVar11 != 0) {
        lVar12 = -1;
        do {
          if (lVar12 == 7) {
            FUN_14046c120("internal error: entered unreachable code",0x28,
                          &PTR_s____cargo_registry_src_index_crat_1404c0c28,0xdfdfdfdfdfdfdfe0,
                          uVar11);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          lVar1 = lVar12 + 1;
          lVar9 = lVar12 + 0x81;
          lVar12 = lVar1;
        } while (acStackY_a8[lVar9] == '\0');
        pauVar10 = (undefined1 (*) [32])(*pauVar10 + lVar1);
        *(undefined1 (**) [32])(param_1 + 0x10) = pauVar10;
        goto LAB_14002f9b6;
      }
      pauVar10 = (undefined1 (*) [32])(*pauVar10 + 8);
    }
    *(undefined1 (**) [32])(param_1 + 0x10) = pauVar10;
  } while( true );
}


