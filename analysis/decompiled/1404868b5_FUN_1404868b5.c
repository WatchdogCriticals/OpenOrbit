// FUN_1404868b5 @ 1404868b5 size=1295

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1404868b5(undefined8 *param_1,undefined8 *param_2)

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
  undefined1 (*pauVar10) [16];
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 (*pauVar18) [16];
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  ushort uVar23;
  uint uVar24;
  bool bVar25;
  undefined1 auVar26 [16];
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
  lVar21 = param_1[3];
  uVar12 = lVar21 + 1;
  if (uVar12 == 0) {
LAB_140486daa:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar22 = param_1[1];
  uVar17 = uVar22 + 1;
  uVar16 = (uVar17 & 0xfffffffffffffff8) - (uVar17 >> 3);
  if (uVar22 < 8) {
    uVar16 = uVar22;
  }
  if (uVar16 >> 1 < uVar12) {
    uVar17 = uVar16 + 1;
    if (uVar16 + 1 < uVar12) {
      uVar17 = uVar12;
    }
    if (uVar17 < 0xf) {
      lVar19 = 4;
      if (3 < uVar17) {
        lVar19 = (ulonglong)((uint)uVar17 & 8) + 8;
      }
    }
    else {
      if (uVar17 >> 0x3d != 0) goto LAB_140486daa;
      uVar12 = (uVar17 * 8) / 7 - 1;
      lVar19 = 0x3f;
      if (uVar12 != 0) {
        for (; uVar12 >> lVar19 == 0; lVar19 = lVar19 + -1) {
        }
      }
      lVar19 = 1L << (-((byte)lVar19 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x20,lVar19);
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
    if (lVar21 == 0) {
      local_68 = 0;
    }
    else {
      pauVar10 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar10;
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
      lVar19 = 0;
      pauVar15 = pauVar10;
      do {
        uVar23 = (ushort)uVar24;
        while (uVar23 == 0) {
          auVar1 = pauVar15[1];
          pauVar15 = pauVar15 + 1;
          lVar19 = lVar19 + 0x10;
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
        uVar11 = 0;
        if (uVar24 != 0) {
          for (; (uVar24 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
        uVar22 = (ulonglong)uVar11 + lVar19;
        uVar12 = FUN_1403c4183(uVar4,uVar5,*(undefined8 *)(pauVar10[uVar22 * -2 + -2] + 8),
                               *(undefined8 *)pauVar10[uVar22 * -2 + -1]);
        uVar17 = local_58 & uVar12;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar17);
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
        uVar11 = (uint)uVar23;
        if (uVar23 == 0) {
          lVar20 = 0x10;
          do {
            uVar17 = uVar17 + lVar20 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar17);
            lVar20 = lVar20 + 0x10;
            uVar11 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar11 == 0);
        }
        uVar6 = 0;
        if (uVar11 != 0) {
          for (; (uVar11 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar17 = uVar6 + uVar17 & local_58;
        if (-1 < (char)(*local_60)[uVar17]) {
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
          uVar11 = 0;
          if (uVar23 != 0) {
            for (; (uVar23 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
            }
          }
          uVar17 = (ulonglong)uVar11;
        }
        uVar24 = uVar24 - 1 & uVar24;
        lVar21 = lVar21 + -1;
        bVar8 = (byte)(uVar12 >> 0x39);
        (*local_60)[uVar17] = bVar8;
        local_60[1][uVar17 - 0x10 & local_58] = bVar8;
        pauVar10 = (undefined1 (*) [16])*param_1;
        auVar1 = pauVar10[~uVar22 * 2];
        uVar3 = *(undefined8 *)(pauVar10[~uVar22 * 2 + 1] + 8);
        *(undefined8 *)local_60[~uVar17 * 2 + 1] = *(undefined8 *)pauVar10[~uVar22 * 2 + 1];
        *(undefined8 *)(local_60[~uVar17 * 2 + 1] + 8) = uVar3;
        local_60[~uVar17 * 2] = auVar1;
      } while (lVar21 != 0);
      local_68 = param_1[3];
    }
    local_70 = local_50 - local_68;
    lVar21 = 0;
    do {
      pauVar10 = (undefined1 (*) [16])param_1[lVar21];
      param_1[lVar21] = (&local_80)[lVar21];
      (&local_80)[lVar21] = pauVar10;
      lVar21 = lVar21 + 1;
    } while (lVar21 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar17 == 0) {
      uVar12 = 0;
    }
    else {
      pauVar10 = (undefined1 (*) [16])*param_1;
      lVar21 = ((uVar17 >> 4) + 1) - (ulonglong)((uVar17 & 0xf) == 0);
      pauVar15 = pauVar10;
      do {
        auVar26[0] = -((char)(*pauVar15)[0] < '\0');
        auVar26[1] = -((char)(*pauVar15)[1] < '\0');
        auVar26[2] = -((char)(*pauVar15)[2] < '\0');
        auVar26[3] = -((char)(*pauVar15)[3] < '\0');
        auVar26[4] = -((char)(*pauVar15)[4] < '\0');
        auVar26[5] = -((char)(*pauVar15)[5] < '\0');
        auVar26[6] = -((char)(*pauVar15)[6] < '\0');
        auVar26[7] = -((char)(*pauVar15)[7] < '\0');
        auVar26[8] = -((char)(*pauVar15)[8] < '\0');
        auVar26[9] = -((char)(*pauVar15)[9] < SUB161((undefined1  [16])0x0,9));
        auVar26[10] = -((char)(*pauVar15)[10] < SUB161((undefined1  [16])0x0,10));
        auVar26[0xb] = -((char)(*pauVar15)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar26[0xc] = -((char)(*pauVar15)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar26[0xd] = -((char)(*pauVar15)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar26[0xe] = -((char)(*pauVar15)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar26[0xf] = -((char)(*pauVar15)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar15 = auVar26 | auVar1;
        pauVar15 = pauVar15 + 1;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
      uVar12 = 0x10;
      if (0x10 < uVar17) {
        uVar12 = uVar17;
      }
      uVar16 = 0x10;
      if (uVar17 < 0x10) {
        uVar16 = uVar17;
      }
      FUN_140469a10(*pauVar10 + uVar12,pauVar10,uVar16);
      uVar4 = *param_2;
      uVar5 = param_2[1];
      uVar12 = 0;
      lVar21 = 0;
      uVar17 = uVar22;
      do {
        if (SBORROW1('\0',(*pauVar10)[uVar12])) {
          pauVar18 = pauVar10 + ~uVar12 * 2;
          pauVar15 = pauVar10;
          while( true ) {
            uVar9 = FUN_1403c4183(uVar4,uVar5,*(undefined8 *)(pauVar15[uVar12 * -2 + -2] + 8),
                                  *(undefined8 *)pauVar15[uVar12 * -2 + -1]);
            uVar13 = uVar17 & uVar9;
            auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar13);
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
            uVar16 = uVar13;
            if (uVar23 == 0) {
              lVar19 = 0x10;
              do {
                uVar16 = uVar16 + lVar19 & uVar17;
                auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar16);
                lVar19 = lVar19 + 0x10;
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
            uVar11 = 0;
            if (uVar24 != 0) {
              for (; (uVar24 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
              }
            }
            uVar16 = uVar11 + uVar16 & uVar17;
            if (-1 < (char)(*pauVar15)[uVar16]) {
              auVar1 = *pauVar15;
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
              uVar16 = (ulonglong)uVar24;
            }
            bVar8 = (byte)(uVar9 >> 0x38);
            if (((uVar16 - uVar13 ^ uVar12 - uVar13) & uVar17) < 0x10) {
              bVar8 = bVar8 >> 1;
              (*pauVar15)[uVar12] = bVar8;
              pauVar14 = (undefined1 (*) [16])*param_1;
              pauVar14[1][uVar12 - 0x10 & uVar17] = bVar8;
              goto LAB_140486af5;
            }
            cVar2 = (*pauVar15)[uVar16];
            bVar8 = bVar8 >> 1;
            (*pauVar15)[uVar16] = bVar8;
            pauVar14 = (undefined1 (*) [16])*param_1;
            pauVar14[1][uVar16 - 0x10 & uVar17] = bVar8;
            if (cVar2 == -1) break;
            lVar19 = -4;
            do {
              uVar3 = *(undefined8 *)(*pauVar10 + lVar19 * 8 + lVar21);
              *(undefined8 *)(*pauVar10 + lVar19 * 8 + lVar21) =
                   *(undefined8 *)(pauVar15[uVar16 * -2] + lVar19 * 8);
              *(undefined8 *)(pauVar15[uVar16 * -2] + lVar19 * 8) = uVar3;
              lVar19 = lVar19 + 1;
            } while (lVar19 != 0);
            pauVar15 = (undefined1 (*) [16])*param_1;
            uVar17 = param_1[1];
          }
          pauVar15 = pauVar15 + ~uVar16 * 2;
          uVar17 = param_1[1];
          (*pauVar14)[uVar12] = 0xff;
          pauVar14[1][uVar12 - 0x10 & uVar17] = 0xff;
          auVar1 = *pauVar18;
          uVar3 = *(undefined8 *)(pauVar18[1] + 8);
          *(undefined8 *)pauVar15[1] = *(undefined8 *)pauVar18[1];
          *(undefined8 *)(pauVar15[1] + 8) = uVar3;
          *pauVar15 = auVar1;
LAB_140486af5:
          pauVar10 = pauVar14;
        }
        lVar21 = lVar21 + -0x20;
        bVar25 = uVar12 != uVar22;
        uVar12 = uVar12 + 1;
      } while (bVar25);
      uVar17 = param_1[1];
      uVar12 = (uVar17 + 1 & 0xfffffffffffffff8) - (uVar17 + 1 >> 3);
      if (uVar17 < 8) {
        uVar12 = uVar17;
      }
    }
    param_1[2] = uVar12 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


