// FUN_140486dc4 @ 140486dc4 size=1400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140486dc4(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  byte bVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  ulonglong uVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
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
  lVar12 = param_1[3];
  uVar13 = lVar12 + 1;
  if (uVar13 == 0) {
LAB_140487322:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar3 = param_1[1];
  uVar15 = uVar3 + 1;
  uVar18 = (uVar15 & 0xfffffffffffffff8) - (uVar15 >> 3);
  if (uVar3 < 8) {
    uVar18 = uVar3;
  }
  if (uVar18 >> 1 < uVar13) {
    uVar15 = uVar18 + 1;
    if (uVar18 + 1 < uVar13) {
      uVar15 = uVar13;
    }
    if (uVar15 < 0xf) {
      lVar22 = 4;
      if (3 < uVar15) {
        lVar22 = (ulonglong)((uint)uVar15 & 8) + 8;
      }
    }
    else {
      if (uVar15 >> 0x3d != 0) goto LAB_140487322;
      uVar13 = (uVar15 * 8) / 7 - 1;
      lVar22 = 0x3f;
      if (uVar13 != 0) {
        for (; uVar13 >> lVar22 == 0; lVar22 = lVar22 + -1) {
        }
      }
      lVar22 = 1L << (-((byte)lVar22 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x88,lVar22);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x88;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    local_98 = param_1 + 4;
    if (lVar12 == 0) {
      lVar12 = 0;
    }
    else {
      pauVar20 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar20;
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
      uVar5 = *param_2;
      uVar6 = param_2[1];
      lVar22 = 0;
      pauVar17 = pauVar20;
      lVar25 = lVar12;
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
        uVar7 = 0;
        if (uVar24 != 0) {
          for (; (uVar24 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        lVar21 = ((ulonglong)uVar7 + lVar22) * -0x88;
        uVar13 = FUN_140269032(uVar5,uVar6,*(undefined8 *)((longlong)pauVar20 + lVar21 + -0x80),
                               *(undefined8 *)((longlong)pauVar20 + lVar21 + -0x78));
        uVar15 = local_58 & uVar13;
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
        uVar8 = 0;
        if (uVar16 != 0) {
          for (; (uVar16 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        uVar15 = uVar8 + uVar15 & local_58;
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
        bVar10 = (byte)(uVar13 >> 0x39);
        (*local_60)[uVar15] = bVar10;
        local_60[1][uVar15 - 0x10 & local_58] = bVar10;
        FUN_140469a10(~uVar15 * 0x88 + (longlong)local_60,
                      ~((ulonglong)uVar7 + lVar22) * 0x88 + (longlong)pauVar20,0x88);
      } while (lVar25 != 0);
    }
    local_70 = local_50 - lVar12;
    local_68 = lVar12;
    lVar12 = 0;
    do {
      pauVar20 = (undefined1 (*) [16])param_1[lVar12];
      param_1[lVar12] = (&local_80)[lVar12];
      (&local_80)[lVar12] = pauVar20;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar15 == 0) {
      uVar13 = 0;
    }
    else {
      pauVar20 = (undefined1 (*) [16])*param_1;
      lVar12 = ((uVar15 >> 4) + 1) - (ulonglong)((uVar15 & 0xf) == 0);
      pauVar17 = pauVar20;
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
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      uVar13 = 0x10;
      if (0x10 < uVar15) {
        uVar13 = uVar15;
      }
      uVar18 = 0x10;
      if (uVar15 < 0x10) {
        uVar18 = uVar15;
      }
      FUN_140469a10(*pauVar20 + uVar13,pauVar20,uVar18);
      uVar5 = *param_2;
      uVar6 = param_2[1];
      uVar13 = 0;
      lVar12 = 0;
      uVar15 = uVar3;
      do {
        if (SBORROW1('\0',(*pauVar20)[uVar13])) {
          pauVar17 = pauVar20;
          while( true ) {
            uVar11 = FUN_140269032(uVar5,uVar6,
                                   *(undefined8 *)((longlong)pauVar17 + uVar13 * -0x88 + -0x80),
                                   *(undefined8 *)((longlong)pauVar17 + uVar13 * -0x88 + -0x78));
            uVar14 = uVar15 & uVar11;
            auVar1 = *(undefined1 (*) [16])(*pauVar17 + uVar14);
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
            uVar18 = uVar14;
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
            uVar7 = 0;
            if (uVar24 != 0) {
              for (; (uVar24 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
              }
            }
            uVar18 = uVar7 + uVar18 & uVar15;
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
            bVar10 = (byte)(uVar11 >> 0x38);
            if (((uVar18 - uVar14 ^ uVar13 - uVar14) & uVar15) < 0x10) {
              bVar10 = bVar10 >> 1;
              (*pauVar17)[uVar13] = bVar10;
              pauVar19 = (undefined1 (*) [16])*param_1;
              pauVar19[1][uVar13 - 0x10 & uVar15] = bVar10;
              goto LAB_140487023;
            }
            cVar2 = (*pauVar17)[uVar18];
            bVar10 = bVar10 >> 1;
            (*pauVar17)[uVar18] = bVar10;
            pauVar19 = (undefined1 (*) [16])*param_1;
            pauVar19[1][uVar18 - 0x10 & uVar15] = bVar10;
            if (cVar2 == -1) break;
            lVar22 = -0x11;
            do {
              uVar4 = *(undefined8 *)(*pauVar20 + lVar22 * 8 + lVar12);
              *(undefined8 *)(*pauVar20 + lVar22 * 8 + lVar12) =
                   *(undefined8 *)((longlong)pauVar17 + lVar22 * 8 + uVar18 * -0x88);
              *(undefined8 *)((longlong)pauVar17 + lVar22 * 8 + uVar18 * -0x88) = uVar4;
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0);
            pauVar17 = (undefined1 (*) [16])*param_1;
            uVar15 = param_1[1];
          }
          uVar15 = param_1[1];
          (*pauVar19)[uVar13] = 0xff;
          pauVar19[1][uVar13 - 0x10 & uVar15] = 0xff;
          FUN_140469a10((longlong)pauVar17 + ~uVar18 * 0x88,~uVar13 * 0x88 + (longlong)pauVar20,0x88
                       );
LAB_140487023:
          pauVar20 = pauVar19;
        }
        lVar12 = lVar12 + -0x88;
        bVar26 = uVar13 != uVar3;
        uVar13 = uVar13 + 1;
      } while (bVar26);
      uVar15 = param_1[1];
      uVar13 = (uVar15 + 1 & 0xfffffffffffffff8) - (uVar15 + 1 >> 3);
      if (uVar15 < 8) {
        uVar13 = uVar15;
      }
    }
    param_1[2] = uVar13 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


