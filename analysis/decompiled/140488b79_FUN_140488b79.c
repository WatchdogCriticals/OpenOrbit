// FUN_140488b79 @ 140488b79 size=1288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_140488b79(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  byte bVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  ushort uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 (*local_60) [16];
  ulonglong local_58;
  ulonglong local_50;
  longlong local_48;
  
  auVar1 = _DAT_14048d030;
  lVar11 = param_1[3];
  uVar12 = lVar11 + 1;
  if (uVar12 == 0) goto LAB_140488e6a;
  uVar14 = param_1[1];
  uVar19 = uVar14 + 1;
  uVar21 = (uVar19 & 0xfffffffffffffff8) - (uVar19 >> 3);
  if (uVar14 < 8) {
    uVar21 = uVar14;
  }
  if (uVar21 >> 1 < uVar12) {
    uVar19 = uVar21 + 1;
    if (uVar21 + 1 < uVar12) {
      uVar19 = uVar12;
    }
    if (uVar19 < 0xf) {
      uVar14 = 4;
      if (3 < uVar19) {
        uVar14 = (ulonglong)((uint)uVar19 & 8) + 8;
      }
    }
    else {
      if (uVar19 >> 0x3d != 0) goto LAB_140488e6a;
      uVar12 = (uVar19 * 8) / 7 - 1;
      lVar9 = 0x3f;
      if (uVar12 != 0) {
        for (; uVar12 >> lVar9 == 0; lVar9 = lVar9 + -1) {
        }
      }
      uVar14 = 1L << (-((byte)lVar9 ^ 0x3f) & 0x3f);
      if (uVar12 >> 0x3a != 0) goto LAB_140488e6a;
    }
    uVar19 = uVar14 * 0x20;
    uVar12 = uVar14 + 0x10;
    uVar21 = uVar12 + uVar19;
    if (0x7ffffffffffffff0 < uVar21 || CARRY8(uVar12,uVar19)) {
LAB_140488e6a:
      FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                    ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    lVar9 = FUN_140361f10(0,uVar21);
    if (lVar9 == 0) {
      FUN_14046a644(0x10,uVar21);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    pauVar24 = (undefined1 (*) [16])(lVar9 + uVar19);
    uVar19 = uVar14 - 1;
    uVar21 = (uVar14 & 0xfffffffffffffff8) - (uVar14 >> 3);
    if (uVar14 < 9) {
      uVar21 = uVar19;
    }
    FUN_14046a0b0(pauVar24,0xff,uVar12);
    local_60 = pauVar24;
    local_58 = uVar19;
    local_48 = 0;
    if (lVar11 != 0) {
      pauVar16 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar16;
      uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      lVar9 = 0;
      lVar22 = lVar11;
      pauVar23 = pauVar16;
      local_50 = uVar21;
      do {
        uVar17 = (ushort)uVar18;
        while (uVar17 == 0) {
          auVar1 = pauVar23[1];
          pauVar23 = pauVar23 + 1;
          lVar9 = lVar9 + 0x10;
          uVar17 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar18 = (uint)uVar17;
        }
        uVar15 = 0;
        if (uVar18 != 0) {
          for (; (uVar18 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
          }
        }
        lVar10 = (ulonglong)uVar15 + lVar9;
        uVar12 = FUN_1403f0d09(param_2,param_3,*(undefined8 *)pauVar16[lVar10 * -2 + -2]);
        uVar14 = uVar19 & uVar12;
        auVar1 = *(undefined1 (*) [16])(*pauVar24 + uVar14);
        uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
        uVar15 = (uint)uVar17;
        if (uVar17 == 0) {
          lVar20 = 0x10;
          do {
            uVar14 = uVar14 + lVar20 & uVar19;
            auVar1 = *(undefined1 (*) [16])(*pauVar24 + uVar14);
            lVar20 = lVar20 + 0x10;
            uVar15 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
          } while (uVar15 == 0);
        }
        uVar4 = 0;
        if (uVar15 != 0) {
          for (; (uVar15 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar14 = uVar4 + uVar14 & uVar19;
        if (-1 < (char)(*pauVar24)[uVar14]) {
          auVar1 = *pauVar24;
          uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
          uVar15 = 0;
          if (uVar17 != 0) {
            for (; (uVar17 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
          uVar14 = (ulonglong)uVar15;
        }
        uVar18 = uVar18 - 1 & uVar18;
        lVar22 = lVar22 + -1;
        bVar7 = (byte)(uVar12 >> 0x39);
        (*pauVar24)[uVar14] = bVar7;
        pauVar24[1][uVar14 - 0x10 & uVar19] = bVar7;
        uVar3 = *(undefined8 *)pauVar16[lVar10 * -2 + -1];
        uVar6 = *(undefined8 *)(pauVar16[lVar10 * -2 + -1] + 8);
        pauVar24[uVar14 * -2 + -2] = pauVar16[lVar10 * -2 + -2];
        *(undefined8 *)pauVar24[uVar14 * -2 + -1] = uVar3;
        *(undefined8 *)(pauVar24[uVar14 * -2 + -1] + 8) = uVar6;
      } while (lVar22 != 0);
    }
    local_50 = uVar21 - lVar11;
    local_48 = lVar11;
    lVar11 = 0;
    do {
      pauVar24 = (undefined1 (*) [16])param_1[lVar11];
      param_1[lVar11] = (&local_60)[lVar11];
      (&local_60)[lVar11] = pauVar24;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 4);
    if ((local_58 != 0) && (lVar11 = local_58 * 0x20 + 0x20, local_58 + lVar11 != -0x11)) {
      FUN_140006e1f((longlong)local_60 - lVar11,0x10);
    }
  }
  else {
    if (uVar19 != 0) {
      pauVar24 = (undefined1 (*) [16])*param_1;
      lVar9 = ((uVar19 >> 4) + 1) - (ulonglong)((uVar19 & 0xf) == 0);
      pauVar16 = pauVar24;
      do {
        auVar26[0] = -((char)(*pauVar16)[0] < '\0');
        auVar26[1] = -((char)(*pauVar16)[1] < '\0');
        auVar26[2] = -((char)(*pauVar16)[2] < '\0');
        auVar26[3] = -((char)(*pauVar16)[3] < '\0');
        auVar26[4] = -((char)(*pauVar16)[4] < '\0');
        auVar26[5] = -((char)(*pauVar16)[5] < '\0');
        auVar26[6] = -((char)(*pauVar16)[6] < '\0');
        auVar26[7] = -((char)(*pauVar16)[7] < '\0');
        auVar26[8] = -((char)(*pauVar16)[8] < '\0');
        auVar26[9] = -((char)(*pauVar16)[9] < SUB161((undefined1  [16])0x0,9));
        auVar26[10] = -((char)(*pauVar16)[10] < SUB161((undefined1  [16])0x0,10));
        auVar26[0xb] = -((char)(*pauVar16)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar26[0xc] = -((char)(*pauVar16)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar26[0xd] = -((char)(*pauVar16)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar26[0xe] = -((char)(*pauVar16)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar26[0xf] = -((char)(*pauVar16)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar16 = auVar26 | auVar1;
        pauVar16 = pauVar16 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      uVar12 = 0x10;
      if (0x10 < uVar19) {
        uVar12 = uVar19;
      }
      uVar8 = 0x10;
      if (uVar19 < 0x10) {
        uVar8 = uVar19;
      }
      FUN_140469a10(*pauVar24 + uVar12,pauVar24,uVar8);
      uVar12 = 0;
      pauVar16 = pauVar24;
      do {
        if (SBORROW1('\0',(*pauVar24)[uVar12])) {
          pauVar23 = pauVar24 + ~uVar12 * 2;
          while( true ) {
            uVar8 = FUN_1403f0d09(param_2,param_3,*(undefined8 *)pauVar24[uVar12 * -2 + -2]);
            uVar13 = uVar8 & uVar14;
            auVar1 = *(undefined1 (*) [16])(*pauVar24 + uVar13);
            uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
            uVar18 = (uint)uVar17;
            uVar19 = uVar13;
            if (uVar17 == 0) {
              lVar9 = 0x10;
              do {
                uVar19 = uVar19 + lVar9 & uVar14;
                auVar1 = *(undefined1 (*) [16])(*pauVar24 + uVar19);
                lVar9 = lVar9 + 0x10;
                uVar18 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                        (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                        (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                        (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                        (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                        (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                        (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                        (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                        (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                        (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                        (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                        (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                        (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                        (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                        (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                       (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
              } while (uVar18 == 0);
            }
            uVar15 = 0;
            if (uVar18 != 0) {
              for (; (uVar18 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
              }
            }
            uVar19 = uVar15 + uVar19 & uVar14;
            if (-1 < (char)(*pauVar24)[uVar19]) {
              auVar1 = *pauVar24;
              uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
              uVar18 = 0;
              if (uVar17 != 0) {
                for (; (uVar17 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
                }
              }
              uVar19 = (ulonglong)uVar18;
            }
            bVar7 = (byte)(uVar8 >> 0x38);
            if (((uVar19 - uVar13 ^ uVar12 - uVar13) & uVar14) < 0x10) {
              bVar7 = bVar7 >> 1;
              (*pauVar24)[uVar12] = bVar7;
              pauVar24[1][uVar12 - 0x10 & uVar14] = bVar7;
              goto LAB_140488d92;
            }
            cVar2 = (*pauVar24)[uVar19];
            bVar7 = bVar7 >> 1;
            (*pauVar24)[uVar19] = bVar7;
            pauVar24[1][uVar19 - 0x10 & uVar14] = bVar7;
            if (cVar2 == -1) break;
            lVar9 = -4;
            do {
              uVar3 = *(undefined8 *)(*pauVar16 + lVar9 * 8);
              *(undefined8 *)(*pauVar16 + lVar9 * 8) =
                   *(undefined8 *)(pauVar24[uVar19 * -2] + lVar9 * 8);
              *(undefined8 *)(pauVar24[uVar19 * -2] + lVar9 * 8) = uVar3;
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0);
          }
          (*pauVar24)[uVar12] = 0xff;
          pauVar24[1][uVar12 - 0x10 & uVar14] = 0xff;
          auVar1 = *pauVar23;
          uVar3 = *(undefined8 *)(pauVar23[1] + 8);
          *(undefined8 *)pauVar24[uVar19 * -2 + -1] = *(undefined8 *)pauVar23[1];
          *(undefined8 *)(pauVar24[uVar19 * -2 + -1] + 8) = uVar3;
          pauVar24[uVar19 * -2 + -2] = auVar1;
        }
LAB_140488d92:
        pauVar16 = pauVar16 + -2;
        bVar25 = uVar12 != uVar14;
        uVar12 = uVar12 + 1;
      } while (bVar25);
    }
    param_1[2] = uVar21 - lVar11;
  }
  return 0xffffffffffffffff;
}


