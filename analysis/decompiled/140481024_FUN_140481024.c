// FUN_140481024 @ 140481024 size=1336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140481024(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  code *pcVar7;
  byte bVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  ulonglong uVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  ulonglong uVar18;
  undefined1 (*pauVar19) [16];
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  ushort uVar23;
  uint uVar24;
  longlong lVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 (*local_80) [16];
  ulonglong local_78;
  longlong local_70;
  longlong local_68;
  undefined1 (*local_60) [16];
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  auVar1 = _DAT_14048d030;
  lVar10 = param_1[3];
  uVar11 = lVar10 + 1;
  if (uVar11 == 0) {
LAB_140481542:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar20 = param_1[1];
  uVar15 = uVar20 + 1;
  uVar18 = (uVar15 & 0xfffffffffffffff8) - (uVar15 >> 3);
  if (uVar20 < 8) {
    uVar18 = uVar20;
  }
  if (uVar18 >> 1 < uVar11) {
    uVar15 = uVar18 + 1;
    if (uVar18 + 1 < uVar11) {
      uVar15 = uVar11;
    }
    if (uVar15 < 0xf) {
      lVar22 = 4;
      if (3 < uVar15) {
        lVar22 = (ulonglong)((uint)uVar15 & 8) + 8;
      }
    }
    else {
      if (uVar15 >> 0x3d != 0) goto LAB_140481542;
      uVar11 = (uVar15 * 8) / 7 - 1;
      lVar22 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar22 == 0; lVar22 = lVar22 + -1) {
        }
      }
      lVar22 = 1L << (-((byte)lVar22 ^ 0x3f) & 0x3f);
    }
    FUN_14005d1ec(&local_60,0x20,lVar22);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x20;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    local_98 = param_1 + 4;
    if (lVar10 == 0) {
      lVar10 = 0;
    }
    else {
      pauVar14 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar14;
      uVar24 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      uVar4 = *param_2;
      uVar5 = param_2[1];
      lVar22 = 0;
      pauVar17 = pauVar14;
      lVar25 = lVar10;
      do {
        uVar23 = (ushort)uVar24;
        while (uVar23 == 0) {
          auVar1 = pauVar17[1];
          pauVar17 = pauVar17 + 1;
          lVar22 = lVar22 + 0x10;
          uVar23 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar24 = (uint)uVar23;
        }
        uVar16 = 0;
        if (uVar24 != 0) {
          for (; (uVar24 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
          }
        }
        uVar20 = (ulonglong)uVar16 + lVar22;
        uVar11 = FUN_140269032(uVar4,uVar5,*(undefined8 *)(pauVar14[uVar20 * -2 + -2] + 8),
                               *(undefined8 *)pauVar14[uVar20 * -2 + -1]);
        uVar15 = local_58 & uVar11;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar15);
        uVar23 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar16 = (uint)uVar23;
        if (uVar23 == 0) {
          lVar21 = 0x10;
          do {
            uVar15 = uVar15 + lVar21 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar15);
            lVar21 = lVar21 + 0x10;
            uVar16 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar16 == 0);
        }
        uVar6 = 0;
        if (uVar16 != 0) {
          for (; (uVar16 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar15 = uVar6 + uVar15 & local_58;
        if (-1 < (char)(*local_60)[uVar15]) {
          auVar1 = *local_60;
          uVar23 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar16 = 0;
          if (uVar23 != 0) {
            for (; (uVar23 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
            }
          }
          uVar15 = (ulonglong)uVar16;
        }
        uVar24 = uVar24 - 1 & uVar24;
        lVar25 = lVar25 + -1;
        bVar8 = (byte)(uVar11 >> 0x39);
        (*local_60)[uVar15] = bVar8;
        local_60[1][uVar15 - 0x10 & local_58] = bVar8;
        auVar1 = pauVar14[~uVar20 * 2];
        uVar3 = *(undefined8 *)(pauVar14[~uVar20 * 2 + 1] + 8);
        *(undefined8 *)local_60[~uVar15 * 2 + 1] = *(undefined8 *)pauVar14[~uVar20 * 2 + 1];
        *(undefined8 *)(local_60[~uVar15 * 2 + 1] + 8) = uVar3;
        local_60[~uVar15 * 2] = auVar1;
      } while (lVar25 != 0);
    }
    local_70 = local_50 - lVar10;
    local_68 = lVar10;
    lVar10 = 0;
    do {
      pauVar14 = (undefined1 (*) [16])param_1[lVar10];
      param_1[lVar10] = (&local_80)[lVar10];
      (&local_80)[lVar10] = pauVar14;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar15 == 0) {
      uVar11 = 0;
    }
    else {
      pauVar14 = (undefined1 (*) [16])*param_1;
      lVar10 = ((uVar15 >> 4) + 1) - (ulonglong)((uVar15 & 0xf) == 0);
      pauVar17 = pauVar14;
      do {
        auVar27[0] = -((char)(*pauVar17)[0] < '\0');
        auVar27[1] = -((char)(*pauVar17)[1] < '\0');
        auVar27[2] = -((char)(*pauVar17)[2] < '\0');
        auVar27[3] = -((char)(*pauVar17)[3] < '\0');
        auVar27[4] = -((char)(*pauVar17)[4] < '\0');
        auVar27[5] = -((char)(*pauVar17)[5] < '\0');
        auVar27[6] = -((char)(*pauVar17)[6] < '\0');
        auVar27[7] = -((char)(*pauVar17)[7] < '\0');
        auVar27[8] = -((char)(*pauVar17)[8] < '\0');
        auVar27[9] = -((char)(*pauVar17)[9] < SUB161((undefined1  [16])0x0,9));
        auVar27[10] = -((char)(*pauVar17)[10] < SUB161((undefined1  [16])0x0,10));
        auVar27[0xb] = -((char)(*pauVar17)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar27[0xc] = -((char)(*pauVar17)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar27[0xd] = -((char)(*pauVar17)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar27[0xe] = -((char)(*pauVar17)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar27[0xf] = -((char)(*pauVar17)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar17 = auVar27 | auVar1;
        pauVar17 = pauVar17 + 1;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      uVar11 = 0x10;
      if (0x10 < uVar15) {
        uVar11 = uVar15;
      }
      uVar18 = 0x10;
      if (uVar15 < 0x10) {
        uVar18 = uVar15;
      }
      FUN_140469a10(*pauVar14 + uVar11,pauVar14,uVar18);
      uVar4 = *param_2;
      uVar5 = param_2[1];
      uVar11 = 0;
      lVar10 = 0;
      uVar15 = uVar20;
      do {
        if (SBORROW1('\0',(*pauVar14)[uVar11])) {
          pauVar19 = pauVar14 + ~uVar11 * 2;
          pauVar17 = pauVar14;
          while( true ) {
            uVar9 = FUN_140269032(uVar4,uVar5,*(undefined8 *)(pauVar17[uVar11 * -2 + -2] + 8),
                                  *(undefined8 *)pauVar17[uVar11 * -2 + -1]);
            uVar12 = uVar15 & uVar9;
            auVar1 = *(undefined1 (*) [16])(*pauVar17 + uVar12);
            uVar23 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar24 = (uint)uVar23;
            uVar18 = uVar12;
            if (uVar23 == 0) {
              lVar22 = 0x10;
              do {
                uVar18 = uVar18 + lVar22 & uVar15;
                auVar1 = *(undefined1 (*) [16])(*pauVar17 + uVar18);
                lVar22 = lVar22 + 0x10;
                uVar24 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              } while (uVar24 == 0);
            }
            uVar16 = 0;
            if (uVar24 != 0) {
              for (; (uVar24 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
              }
            }
            uVar18 = uVar16 + uVar18 & uVar15;
            if (-1 < (char)(*pauVar17)[uVar18]) {
              auVar1 = *pauVar17;
              uVar23 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              uVar24 = 0;
              if (uVar23 != 0) {
                for (; (uVar23 >> uVar24 & 1) == 0; uVar24 = uVar24 + 1) {
                }
              }
              uVar18 = (ulonglong)uVar24;
            }
            bVar8 = (byte)(uVar9 >> 0x38);
            if (((uVar18 - uVar12 ^ uVar11 - uVar12) & uVar15) < 0x10) {
              bVar8 = bVar8 >> 1;
              (*pauVar17)[uVar11] = bVar8;
              pauVar13 = (undefined1 (*) [16])*param_1;
              pauVar13[1][uVar11 - 0x10 & uVar15] = bVar8;
              goto LAB_140481271;
            }
            cVar2 = (*pauVar17)[uVar18];
            bVar8 = bVar8 >> 1;
            (*pauVar17)[uVar18] = bVar8;
            pauVar13 = (undefined1 (*) [16])*param_1;
            pauVar13[1][uVar18 - 0x10 & uVar15] = bVar8;
            if (cVar2 == -1) break;
            lVar22 = -4;
            do {
              uVar3 = *(undefined8 *)(*pauVar14 + lVar22 * 8 + lVar10);
              *(undefined8 *)(*pauVar14 + lVar22 * 8 + lVar10) =
                   *(undefined8 *)(pauVar17[uVar18 * -2] + lVar22 * 8);
              *(undefined8 *)(pauVar17[uVar18 * -2] + lVar22 * 8) = uVar3;
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0);
            pauVar17 = (undefined1 (*) [16])*param_1;
            uVar15 = param_1[1];
          }
          pauVar17 = pauVar17 + ~uVar18 * 2;
          uVar15 = param_1[1];
          (*pauVar13)[uVar11] = 0xff;
          pauVar13[1][uVar11 - 0x10 & uVar15] = 0xff;
          auVar1 = *pauVar19;
          uVar3 = *(undefined8 *)(pauVar19[1] + 8);
          *(undefined8 *)pauVar17[1] = *(undefined8 *)pauVar19[1];
          *(undefined8 *)(pauVar17[1] + 8) = uVar3;
          *pauVar17 = auVar1;
LAB_140481271:
          pauVar14 = pauVar13;
        }
        lVar10 = lVar10 + -0x20;
        bVar26 = uVar11 != uVar20;
        uVar11 = uVar11 + 1;
      } while (bVar26);
      uVar15 = param_1[1];
      uVar11 = (uVar15 + 1 & 0xfffffffffffffff8) - (uVar15 + 1 >> 3);
      if (uVar15 < 8) {
        uVar11 = uVar15;
      }
    }
    param_1[2] = uVar11 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


