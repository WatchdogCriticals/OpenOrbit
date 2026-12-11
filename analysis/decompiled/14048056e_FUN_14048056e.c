// FUN_14048056e @ 14048056e size=1351

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14048056e(undefined8 *param_1,undefined8 *param_2)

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
  ulonglong uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  ushort uVar22;
  uint uVar23;
  longlong lVar24;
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
  lVar10 = param_1[3];
  uVar11 = lVar10 + 1;
  if (uVar11 == 0) {
LAB_140480a9b:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar18 = param_1[1];
  uVar13 = uVar18 + 1;
  uVar20 = (uVar13 & 0xfffffffffffffff8) - (uVar13 >> 3);
  if (uVar18 < 8) {
    uVar20 = uVar18;
  }
  if (uVar20 >> 1 < uVar11) {
    uVar13 = uVar20 + 1;
    if (uVar20 + 1 < uVar11) {
      uVar13 = uVar11;
    }
    if (uVar13 < 0xf) {
      lVar21 = 4;
      if (3 < uVar13) {
        lVar21 = (ulonglong)((uint)uVar13 & 8) + 8;
      }
    }
    else {
      if (uVar13 >> 0x3d != 0) goto LAB_140480a9b;
      uVar11 = (uVar13 * 8) / 7 - 1;
      lVar21 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar21 == 0; lVar21 = lVar21 + -1) {
        }
      }
      lVar21 = 1L << (-((byte)lVar21 ^ 0x3f) & 0x3f);
    }
    FUN_14005d1ec(&local_60,0x48,lVar21);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x48;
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
      pauVar17 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar17;
      uVar23 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      lVar21 = 0;
      pauVar15 = pauVar17;
      lVar24 = lVar10;
      do {
        uVar22 = (ushort)uVar23;
        while (uVar22 == 0) {
          auVar1 = pauVar15[1];
          pauVar15 = pauVar15 + 1;
          lVar21 = lVar21 + 0x10;
          uVar22 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar23 = (uint)uVar22;
        }
        uVar14 = 0;
        if (uVar23 != 0) {
          for (; (uVar23 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
        uVar18 = (ulonglong)uVar14 + lVar21;
        uVar11 = FUN_140269032(uVar4,uVar5,
                               *(undefined8 *)((longlong)pauVar17 + uVar18 * -0x48 + -0x40),
                               *(undefined8 *)((longlong)pauVar17 + uVar18 * -0x48 + -0x38));
        uVar13 = local_58 & uVar11;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar13);
        uVar22 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar14 = (uint)uVar22;
        if (uVar22 == 0) {
          lVar19 = 0x10;
          do {
            uVar13 = uVar13 + lVar19 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar13);
            lVar19 = lVar19 + 0x10;
            uVar14 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar14 == 0);
        }
        uVar6 = 0;
        if (uVar14 != 0) {
          for (; (uVar14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar13 = uVar6 + uVar13 & local_58;
        if (-1 < (char)(*local_60)[uVar13]) {
          auVar1 = *local_60;
          uVar22 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar14 = 0;
          if (uVar22 != 0) {
            for (; (uVar22 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
            }
          }
          uVar13 = (ulonglong)uVar14;
        }
        uVar23 = uVar23 - 1 & uVar23;
        lVar24 = lVar24 + -1;
        bVar8 = (byte)(uVar11 >> 0x39);
        (*local_60)[uVar13] = bVar8;
        local_60[1][uVar13 - 0x10 & local_58] = bVar8;
        FUN_140469a10((longlong)local_60 + ~uVar13 * 0x48,(longlong)pauVar17 + ~uVar18 * 0x48,0x48);
      } while (lVar24 != 0);
    }
    local_70 = local_50 - lVar10;
    local_68 = lVar10;
    lVar10 = 0;
    do {
      pauVar17 = (undefined1 (*) [16])param_1[lVar10];
      param_1[lVar10] = (&local_80)[lVar10];
      (&local_80)[lVar10] = pauVar17;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar13 == 0) {
      uVar11 = 0;
    }
    else {
      pauVar17 = (undefined1 (*) [16])*param_1;
      lVar10 = ((uVar13 >> 4) + 1) - (ulonglong)((uVar13 & 0xf) == 0);
      pauVar15 = pauVar17;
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
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      uVar11 = 0x10;
      if (0x10 < uVar13) {
        uVar11 = uVar13;
      }
      uVar20 = 0x10;
      if (uVar13 < 0x10) {
        uVar20 = uVar13;
      }
      FUN_140469a10(*pauVar17 + uVar11,pauVar17,uVar20);
      uVar4 = *param_2;
      uVar5 = param_2[1];
      uVar11 = 0;
      lVar10 = 0;
      uVar13 = uVar18;
      do {
        if (SBORROW1('\0',(*pauVar17)[uVar11])) {
          pauVar15 = pauVar17;
          while( true ) {
            uVar9 = FUN_140269032(uVar4,uVar5,
                                  *(undefined8 *)((longlong)pauVar15 + uVar11 * -0x48 + -0x40),
                                  *(undefined8 *)((longlong)pauVar15 + uVar11 * -0x48 + -0x38));
            uVar12 = uVar13 & uVar9;
            auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar12);
            uVar22 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar23 = (uint)uVar22;
            uVar20 = uVar12;
            if (uVar22 == 0) {
              lVar21 = 0x10;
              do {
                uVar20 = uVar20 + lVar21 & uVar13;
                auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar20);
                lVar21 = lVar21 + 0x10;
                uVar23 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              } while (uVar23 == 0);
            }
            uVar14 = 0;
            if (uVar23 != 0) {
              for (; (uVar23 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
              }
            }
            uVar20 = uVar14 + uVar20 & uVar13;
            if (-1 < (char)(*pauVar15)[uVar20]) {
              auVar1 = *pauVar15;
              uVar22 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              uVar23 = 0;
              if (uVar22 != 0) {
                for (; (uVar22 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
                }
              }
              uVar20 = (ulonglong)uVar23;
            }
            bVar8 = (byte)(uVar9 >> 0x38);
            if (((uVar20 - uVar12 ^ uVar11 - uVar12) & uVar13) < 0x10) {
              bVar8 = bVar8 >> 1;
              (*pauVar15)[uVar11] = bVar8;
              pauVar16 = (undefined1 (*) [16])*param_1;
              pauVar16[1][uVar11 - 0x10 & uVar13] = bVar8;
              goto LAB_1404807c6;
            }
            cVar2 = (*pauVar15)[uVar20];
            bVar8 = bVar8 >> 1;
            (*pauVar15)[uVar20] = bVar8;
            pauVar16 = (undefined1 (*) [16])*param_1;
            pauVar16[1][uVar20 - 0x10 & uVar13] = bVar8;
            if (cVar2 == -1) break;
            lVar21 = -9;
            do {
              uVar3 = *(undefined8 *)(*pauVar17 + lVar21 * 8 + lVar10);
              *(undefined8 *)(*pauVar17 + lVar21 * 8 + lVar10) =
                   *(undefined8 *)((longlong)pauVar15 + lVar21 * 8 + uVar20 * -0x48);
              *(undefined8 *)((longlong)pauVar15 + lVar21 * 8 + uVar20 * -0x48) = uVar3;
              lVar21 = lVar21 + 1;
            } while (lVar21 != 0);
            pauVar15 = (undefined1 (*) [16])*param_1;
            uVar13 = param_1[1];
          }
          uVar13 = param_1[1];
          (*pauVar16)[uVar11] = 0xff;
          pauVar16[1][uVar11 - 0x10 & uVar13] = 0xff;
          FUN_140469a10((longlong)pauVar15 + ~uVar20 * 0x48,(longlong)pauVar17 + ~uVar11 * 0x48,0x48
                       );
LAB_1404807c6:
          pauVar17 = pauVar16;
        }
        lVar10 = lVar10 + -0x48;
        bVar25 = uVar11 != uVar18;
        uVar11 = uVar11 + 1;
      } while (bVar25);
      uVar13 = param_1[1];
      uVar11 = (uVar13 + 1 & 0xfffffffffffffff8) - (uVar13 + 1 >> 3);
      if (uVar13 < 8) {
        uVar11 = uVar13;
      }
    }
    param_1[2] = uVar11 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


