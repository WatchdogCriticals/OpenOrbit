// FUN_140477a19 @ 140477a19 size=1342

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140477a19(undefined8 *param_1,undefined8 *param_2)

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
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined1 (*pauVar18) [16];
  ulonglong uVar19;
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [16];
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
  lVar13 = param_1[3];
  uVar14 = lVar13 + 1;
  if (uVar14 == 0) {
LAB_140477f3d:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar3 = param_1[1];
  uVar16 = uVar3 + 1;
  uVar19 = (uVar16 & 0xfffffffffffffff8) - (uVar16 >> 3);
  if (uVar3 < 8) {
    uVar19 = uVar3;
  }
  if (uVar19 >> 1 < uVar14) {
    uVar16 = uVar19 + 1;
    if (uVar19 + 1 < uVar14) {
      uVar16 = uVar14;
    }
    if (uVar16 < 0xf) {
      lVar22 = 4;
      if (3 < uVar16) {
        lVar22 = (ulonglong)((uint)uVar16 & 8) + 8;
      }
    }
    else {
      if (uVar16 >> 0x3d != 0) goto LAB_140477f3d;
      uVar14 = (uVar16 * 8) / 7 - 1;
      lVar22 = 0x3f;
      if (uVar14 != 0) {
        for (; uVar14 >> lVar22 == 0; lVar22 = lVar22 + -1) {
        }
      }
      lVar22 = 1L << (-((byte)lVar22 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x68,lVar22);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x68;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    local_98 = param_1 + 4;
    if (lVar13 == 0) {
      lVar13 = 0;
    }
    else {
      pauVar21 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar21;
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
      pauVar18 = pauVar21;
      lVar25 = lVar13;
      do {
        uVar23 = (ushort)uVar24;
        while (uVar23 == 0) {
          auVar1 = pauVar18[1];
          pauVar18 = pauVar18 + 1;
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
        lVar12 = ((ulonglong)uVar7 + lVar22) * -0x68;
        uVar14 = FUN_140269032(uVar5,uVar6,*(undefined8 *)((longlong)pauVar21 + lVar12 + -0x60),
                               *(undefined8 *)((longlong)pauVar21 + lVar12 + -0x58));
        uVar16 = local_58 & uVar14;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar16);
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
        uVar17 = (uint)uVar23;
        if (uVar23 == 0) {
          lVar12 = 0x10;
          do {
            uVar16 = uVar16 + lVar12 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar16);
            lVar12 = lVar12 + 0x10;
            uVar17 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar17 == 0);
        }
        uVar8 = 0;
        if (uVar17 != 0) {
          for (; (uVar17 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        uVar16 = uVar8 + uVar16 & local_58;
        if (-1 < (char)(*local_60)[uVar16]) {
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
          uVar17 = 0;
          if (uVar23 != 0) {
            for (; (uVar23 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
            }
          }
          uVar16 = (ulonglong)uVar17;
        }
        uVar24 = uVar24 - 1 & uVar24;
        lVar25 = lVar25 + -1;
        bVar10 = (byte)(uVar14 >> 0x39);
        (*local_60)[uVar16] = bVar10;
        local_60[1][uVar16 - 0x10 & local_58] = bVar10;
        FUN_140469a10(~uVar16 * 0x68 + (longlong)local_60,
                      ~((ulonglong)uVar7 + lVar22) * 0x68 + (longlong)pauVar21,0x68);
      } while (lVar25 != 0);
    }
    local_70 = local_50 - lVar13;
    local_68 = lVar13;
    lVar13 = 0;
    do {
      pauVar21 = (undefined1 (*) [16])param_1[lVar13];
      param_1[lVar13] = (&local_80)[lVar13];
      (&local_80)[lVar13] = pauVar21;
      lVar13 = lVar13 + 1;
    } while (lVar13 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar16 == 0) {
      uVar14 = 0;
    }
    else {
      pauVar21 = (undefined1 (*) [16])*param_1;
      lVar13 = ((uVar16 >> 4) + 1) - (ulonglong)((uVar16 & 0xf) == 0);
      pauVar18 = pauVar21;
      do {
        auVar27[0] = -((char)(*pauVar18)[0] < '\0');
        auVar27[1] = -((char)(*pauVar18)[1] < '\0');
        auVar27[2] = -((char)(*pauVar18)[2] < '\0');
        auVar27[3] = -((char)(*pauVar18)[3] < '\0');
        auVar27[4] = -((char)(*pauVar18)[4] < '\0');
        auVar27[5] = -((char)(*pauVar18)[5] < '\0');
        auVar27[6] = -((char)(*pauVar18)[6] < '\0');
        auVar27[7] = -((char)(*pauVar18)[7] < '\0');
        auVar27[8] = -((char)(*pauVar18)[8] < '\0');
        auVar27[9] = -((char)(*pauVar18)[9] < SUB161((undefined1  [16])0x0,9));
        auVar27[10] = -((char)(*pauVar18)[10] < SUB161((undefined1  [16])0x0,10));
        auVar27[0xb] = -((char)(*pauVar18)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar27[0xc] = -((char)(*pauVar18)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar27[0xd] = -((char)(*pauVar18)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar27[0xe] = -((char)(*pauVar18)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar27[0xf] = -((char)(*pauVar18)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar18 = auVar27 | auVar1;
        pauVar18 = pauVar18 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      uVar14 = 0x10;
      if (0x10 < uVar16) {
        uVar14 = uVar16;
      }
      uVar19 = 0x10;
      if (uVar16 < 0x10) {
        uVar19 = uVar16;
      }
      FUN_140469a10(*pauVar21 + uVar14,pauVar21,uVar19);
      uVar5 = *param_2;
      uVar6 = param_2[1];
      uVar14 = 0;
      lVar13 = 0;
      uVar16 = uVar3;
      do {
        if (SBORROW1('\0',(*pauVar21)[uVar14])) {
          pauVar18 = pauVar21;
          while( true ) {
            uVar11 = FUN_140269032(uVar5,uVar6,
                                   *(undefined8 *)((longlong)pauVar18 + uVar14 * -0x68 + -0x60),
                                   *(undefined8 *)((longlong)pauVar18 + uVar14 * -0x68 + -0x58));
            uVar15 = uVar16 & uVar11;
            auVar1 = *(undefined1 (*) [16])(*pauVar18 + uVar15);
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
            uVar19 = uVar15;
            if (uVar23 == 0) {
              lVar22 = 0x10;
              do {
                uVar19 = uVar19 + lVar22 & uVar16;
                auVar1 = *(undefined1 (*) [16])(*pauVar18 + uVar19);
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
            uVar19 = uVar7 + uVar19 & uVar16;
            if (-1 < (char)(*pauVar18)[uVar19]) {
              auVar1 = *pauVar18;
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
              uVar19 = (ulonglong)uVar24;
            }
            bVar10 = (byte)(uVar11 >> 0x38);
            if (((uVar19 - uVar15 ^ uVar14 - uVar15) & uVar16) < 0x10) {
              bVar10 = bVar10 >> 1;
              (*pauVar18)[uVar14] = bVar10;
              pauVar20 = (undefined1 (*) [16])*param_1;
              pauVar20[1][uVar14 - 0x10 & uVar16] = bVar10;
              goto LAB_140477c67;
            }
            cVar2 = (*pauVar18)[uVar19];
            bVar10 = bVar10 >> 1;
            (*pauVar18)[uVar19] = bVar10;
            pauVar20 = (undefined1 (*) [16])*param_1;
            pauVar20[1][uVar19 - 0x10 & uVar16] = bVar10;
            if (cVar2 == -1) break;
            lVar22 = -0xd;
            do {
              uVar4 = *(undefined8 *)(*pauVar21 + lVar22 * 8 + lVar13);
              *(undefined8 *)(*pauVar21 + lVar22 * 8 + lVar13) =
                   *(undefined8 *)((longlong)pauVar18 + lVar22 * 8 + uVar19 * -0x68);
              *(undefined8 *)((longlong)pauVar18 + lVar22 * 8 + uVar19 * -0x68) = uVar4;
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0);
            pauVar18 = (undefined1 (*) [16])*param_1;
            uVar16 = param_1[1];
          }
          uVar16 = param_1[1];
          (*pauVar20)[uVar14] = 0xff;
          pauVar20[1][uVar14 - 0x10 & uVar16] = 0xff;
          FUN_140469a10((longlong)pauVar18 + ~uVar19 * 0x68,~uVar14 * 0x68 + (longlong)pauVar21,0x68
                       );
LAB_140477c67:
          pauVar21 = pauVar20;
        }
        lVar13 = lVar13 + -0x68;
        bVar26 = uVar14 != uVar3;
        uVar14 = uVar14 + 1;
      } while (bVar26);
      uVar16 = param_1[1];
      uVar14 = (uVar16 + 1 & 0xfffffffffffffff8) - (uVar16 + 1 >> 3);
      if (uVar16 < 8) {
        uVar14 = uVar16;
      }
    }
    param_1[2] = uVar14 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


