// FUN_140470785 @ 140470785 size=1197

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140470785(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  ulonglong uVar3;
  undefined1 (*pauVar4) [16];
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  undefined1 (*pauVar17) [16];
  longlong lVar18;
  ushort uVar19;
  uint uVar20;
  undefined1 (*pauVar21) [16];
  ulonglong uVar22;
  byte bVar23;
  ulonglong uVar24;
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
  
  auVar1 = _DAT_14048d030;
  lVar11 = param_1[3];
  uVar12 = lVar11 + 1;
  if (uVar12 == 0) {
LAB_140470c18:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar3 = param_1[1];
  uVar22 = uVar3 + 1;
  uVar14 = (uVar22 & 0xfffffffffffffff8) - (uVar22 >> 3);
  if (uVar3 < 8) {
    uVar14 = uVar3;
  }
  if (uVar14 >> 1 < uVar12) {
    uVar22 = uVar14 + 1;
    if (uVar14 + 1 < uVar12) {
      uVar22 = uVar12;
    }
    if (uVar22 < 0xf) {
      lVar13 = 4;
      if (3 < uVar22) {
        lVar13 = (ulonglong)((uint)uVar22 & 8) + 8;
      }
    }
    else {
      if (uVar22 >> 0x3d != 0) goto LAB_140470c18;
      uVar12 = (uVar22 * 8) / 7 - 1;
      lVar13 = 0x3f;
      if (uVar12 != 0) {
        for (; uVar12 >> lVar13 == 0; lVar13 = lVar13 + -1) {
        }
      }
      lVar13 = 1L << (-((byte)lVar13 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x20,lVar13);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x20;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    if (lVar11 == 0) {
      lVar11 = 0;
    }
    else {
      pauVar17 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar17;
      uVar20 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      lVar13 = 0;
      pauVar15 = pauVar17;
      lVar18 = lVar11;
      do {
        uVar19 = (ushort)uVar20;
        while (uVar19 == 0) {
          auVar1 = pauVar15[1];
          pauVar15 = pauVar15 + 1;
          lVar13 = lVar13 + 0x10;
          uVar19 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar20 = (uint)uVar19;
        }
        uVar6 = 0;
        if (uVar20 != 0) {
          for (; (uVar20 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar12 = local_58 & *(ulonglong *)(pauVar17[((ulonglong)uVar6 + lVar13) * -2 + -2] + 8);
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar12);
        uVar19 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar16 = (uint)uVar19;
        if (uVar19 == 0) {
          lVar25 = 0x10;
          do {
            uVar12 = uVar12 + lVar25 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar12);
            lVar25 = lVar25 + 0x10;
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
        uVar7 = 0;
        if (uVar16 != 0) {
          for (; (uVar16 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        uVar12 = uVar7 + uVar12 & local_58;
        if (-1 < (char)(*local_60)[uVar12]) {
          auVar1 = *local_60;
          uVar19 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          if (uVar19 != 0) {
            for (; (uVar19 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
            }
          }
          uVar12 = (ulonglong)uVar16;
        }
        uVar20 = uVar20 - 1 & uVar20;
        lVar18 = lVar18 + -1;
        bVar23 = (byte)(*(ulonglong *)(pauVar17[((ulonglong)uVar6 + lVar13) * -2 + -2] + 8) >> 0x39)
        ;
        (*local_60)[uVar12] = bVar23;
        local_60[1][uVar12 - 0x10 & local_58] = bVar23;
        uVar22 = ~((ulonglong)uVar6 + lVar13);
        uVar5 = *(undefined8 *)pauVar17[uVar22 * 2];
        uVar9 = *(undefined8 *)(pauVar17[uVar22 * 2] + 8);
        uVar10 = *(undefined8 *)(pauVar17[uVar22 * 2 + 1] + 8);
        *(undefined8 *)local_60[~uVar12 * 2 + 1] = *(undefined8 *)pauVar17[uVar22 * 2 + 1];
        *(undefined8 *)(local_60[~uVar12 * 2 + 1] + 8) = uVar10;
        *(undefined8 *)local_60[~uVar12 * 2] = uVar5;
        *(undefined8 *)(local_60[~uVar12 * 2] + 8) = uVar9;
      } while (lVar18 != 0);
    }
    local_70 = local_50 - lVar11;
    local_68 = lVar11;
    lVar11 = 0;
    do {
      pauVar17 = (undefined1 (*) [16])param_1[lVar11];
      param_1[lVar11] = (&local_80)[lVar11];
      (&local_80)[lVar11] = pauVar17;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 4);
    local_98 = param_1 + 4;
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar22 == 0) {
      uVar12 = 0;
    }
    else {
      pauVar17 = (undefined1 (*) [16])*param_1;
      lVar11 = ((uVar22 >> 4) + 1) - (ulonglong)((uVar22 & 0xf) == 0);
      pauVar15 = pauVar17;
      do {
        auVar27[0] = -((char)(*pauVar15)[0] < '\0');
        auVar27[1] = -((char)(*pauVar15)[1] < '\0');
        auVar27[2] = -((char)(*pauVar15)[2] < '\0');
        auVar27[3] = -((char)(*pauVar15)[3] < '\0');
        auVar27[4] = -((char)(*pauVar15)[4] < '\0');
        auVar27[5] = -((char)(*pauVar15)[5] < '\0');
        auVar27[6] = -((char)(*pauVar15)[6] < '\0');
        auVar27[7] = -((char)(*pauVar15)[7] < '\0');
        auVar27[8] = -((char)(*pauVar15)[8] < '\0');
        auVar27[9] = -((char)(*pauVar15)[9] < SUB161((undefined1  [16])0x0,9));
        auVar27[10] = -((char)(*pauVar15)[10] < SUB161((undefined1  [16])0x0,10));
        auVar27[0xb] = -((char)(*pauVar15)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar27[0xc] = -((char)(*pauVar15)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar27[0xd] = -((char)(*pauVar15)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar27[0xe] = -((char)(*pauVar15)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar27[0xf] = -((char)(*pauVar15)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar15 = auVar27 | auVar1;
        pauVar15 = pauVar15 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
      uVar12 = 0x10;
      if (0x10 < uVar22) {
        uVar12 = uVar22;
      }
      FUN_140469a10(*pauVar17 + uVar12,pauVar17);
      uVar12 = 0;
      lVar11 = 0;
      uVar22 = uVar3;
      do {
        if (SBORROW1('\0',(*pauVar17)[uVar12])) {
          pauVar21 = pauVar17 + ~uVar12 * 2;
          pauVar15 = pauVar17;
          while( true ) {
            uVar24 = uVar22 & *(ulonglong *)(pauVar15[uVar12 * -2 + -2] + 8);
            auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar24);
            uVar19 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar20 = (uint)uVar19;
            uVar14 = uVar24;
            if (uVar19 == 0) {
              lVar13 = 0x10;
              do {
                uVar14 = uVar14 + lVar13 & uVar22;
                auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar14);
                lVar13 = lVar13 + 0x10;
                uVar20 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              } while (uVar20 == 0);
            }
            uVar6 = 0;
            if (uVar20 != 0) {
              for (; (uVar20 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
              }
            }
            uVar14 = uVar6 + uVar14 & uVar22;
            if (-1 < (char)(*pauVar15)[uVar14]) {
              auVar1 = *pauVar15;
              uVar19 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              uVar20 = 0;
              if (uVar19 != 0) {
                for (; (uVar19 >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
                }
              }
              uVar14 = (ulonglong)uVar20;
            }
            bVar23 = (byte)(*(ulonglong *)(pauVar15[uVar12 * -2 + -2] + 8) >> 0x38);
            if (((uVar14 - uVar24 ^ uVar12 - uVar24) & uVar22) < 0x10) {
              bVar23 = bVar23 >> 1;
              (*pauVar15)[uVar12] = bVar23;
              pauVar17 = (undefined1 (*) [16])*param_1;
              pauVar17[1][uVar12 - 0x10 & uVar22] = bVar23;
              goto LAB_140470994;
            }
            cVar2 = (*pauVar15)[uVar14];
            bVar23 = bVar23 >> 1;
            (*pauVar15)[uVar14] = bVar23;
            pauVar4 = (undefined1 (*) [16])*param_1;
            pauVar4[1][uVar14 - 0x10 & uVar22] = bVar23;
            if (cVar2 == -1) break;
            lVar13 = -4;
            do {
              uVar5 = *(undefined8 *)(*pauVar17 + lVar13 * 8 + lVar11);
              *(undefined8 *)(*pauVar17 + lVar13 * 8 + lVar11) =
                   *(undefined8 *)(pauVar15[uVar14 * -2] + lVar13 * 8);
              *(undefined8 *)(pauVar15[uVar14 * -2] + lVar13 * 8) = uVar5;
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0);
            pauVar15 = (undefined1 (*) [16])*param_1;
            uVar22 = param_1[1];
          }
          pauVar15 = pauVar15 + ~uVar14 * 2;
          uVar22 = param_1[1];
          (*pauVar4)[uVar12] = 0xff;
          pauVar4[1][uVar12 - 0x10 & uVar22] = 0xff;
          uVar5 = *(undefined8 *)*pauVar21;
          uVar9 = *(undefined8 *)(*pauVar21 + 8);
          uVar10 = *(undefined8 *)(pauVar21[1] + 8);
          *(undefined8 *)pauVar15[1] = *(undefined8 *)pauVar21[1];
          *(undefined8 *)(pauVar15[1] + 8) = uVar10;
          *(undefined8 *)*pauVar15 = uVar5;
          *(undefined8 *)(*pauVar15 + 8) = uVar9;
          pauVar17 = pauVar4;
        }
LAB_140470994:
        lVar11 = lVar11 + -0x20;
        bVar26 = uVar12 != uVar3;
        uVar12 = uVar12 + 1;
      } while (bVar26);
      uVar22 = param_1[1];
      uVar12 = (uVar22 + 1 & 0xfffffffffffffff8) - (uVar22 + 1 >> 3);
      if (uVar22 < 8) {
        uVar12 = uVar22;
      }
    }
    param_1[2] = uVar12 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


