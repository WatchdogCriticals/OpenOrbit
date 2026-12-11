// FUN_14047cb36 @ 14047cb36 size=1337

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14047cb36(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  byte bVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined1 (*pauVar18) [16];
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  ushort uVar22;
  uint uVar23;
  longlong lVar24;
  bool bVar25;
  undefined1 auVar26 [16];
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
LAB_14047d055:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  uVar3 = param_1[1];
  uVar16 = uVar3 + 1;
  uVar19 = (uVar16 & 0xfffffffffffffff8) - (uVar16 >> 3);
  uVar12 = uVar19;
  if (uVar3 < 8) {
    uVar12 = uVar3;
  }
  if (uVar12 >> 1 < uVar14) {
    uVar16 = uVar12 + 1;
    if (uVar12 + 1 < uVar14) {
      uVar16 = uVar14;
    }
    if (uVar16 < 0xf) {
      lVar21 = 4;
      if (3 < uVar16) {
        lVar21 = (ulonglong)((uint)uVar16 & 8) + 8;
      }
    }
    else {
      if (uVar16 >> 0x3d != 0) goto LAB_14047d055;
      uVar14 = (uVar16 * 8) / 7 - 1;
      lVar21 = 0x3f;
      if (uVar14 != 0) {
        for (; uVar14 >> lVar21 == 0; lVar21 = lVar21 + -1) {
        }
      }
      lVar21 = 1L << (-((byte)lVar21 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0xd8,lVar21);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    if (lVar13 == 0) {
      lVar13 = 0;
    }
    else {
      pauVar5 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar5;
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
      uVar6 = *param_2;
      uVar7 = param_2[1];
      lVar21 = 0;
      pauVar18 = pauVar5;
      lVar24 = lVar13;
      do {
        uVar22 = (ushort)uVar23;
        while (uVar22 == 0) {
          auVar1 = pauVar18[1];
          pauVar18 = pauVar18 + 1;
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
        uVar8 = 0;
        if (uVar23 != 0) {
          for (; (uVar23 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        uVar14 = FUN_140305ce5(uVar6,uVar7,
                               (longlong)pauVar5 + ((ulonglong)uVar8 + lVar21) * -0xd8 + -0xd8);
        uVar16 = local_58 & uVar14;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar16);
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
        uVar17 = (uint)uVar22;
        if (uVar22 == 0) {
          lVar20 = 0x10;
          do {
            uVar16 = uVar16 + lVar20 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar16);
            lVar20 = lVar20 + 0x10;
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
        uVar9 = 0;
        if (uVar17 != 0) {
          for (; (uVar17 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
          }
        }
        uVar16 = uVar9 + uVar16 & local_58;
        if (-1 < (char)(*local_60)[uVar16]) {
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
          uVar17 = 0;
          if (uVar22 != 0) {
            for (; (uVar22 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
            }
          }
          uVar16 = (ulonglong)uVar17;
        }
        uVar23 = uVar23 - 1 & uVar23;
        lVar24 = lVar24 + -1;
        bVar11 = (byte)(uVar14 >> 0x39);
        (*local_60)[uVar16] = bVar11;
        local_60[1][uVar16 - 0x10 & local_58] = bVar11;
        FUN_140469a10(~uVar16 * 0xd8 + (longlong)local_60,
                      ~((ulonglong)uVar8 + lVar21) * 0xd8 + (longlong)pauVar5,0xd8);
      } while (lVar24 != 0);
    }
    local_70 = local_50 - lVar13;
    local_68 = lVar13;
    lVar13 = 0;
    do {
      pauVar5 = (undefined1 (*) [16])param_1[lVar13];
      param_1[lVar13] = (&local_80)[lVar13];
      (&local_80)[lVar13] = pauVar5;
      lVar13 = lVar13 + 1;
    } while (lVar13 != 4);
    if ((local_78 != 0) &&
       (uVar14 = local_78 * 0xd8 + 0xe7 & 0xfffffffffffffff0, local_78 + uVar14 != -0x11)) {
      FUN_140006e1f((longlong)local_80 - uVar14,0x10);
    }
  }
  else {
    if (uVar16 == 0) {
      uVar19 = 0;
    }
    else {
      pauVar5 = (undefined1 (*) [16])*param_1;
      lVar21 = ((uVar16 >> 4) + 1) - (ulonglong)((uVar16 & 0xf) == 0);
      pauVar18 = pauVar5;
      do {
        auVar26[0] = -((char)(*pauVar18)[0] < '\0');
        auVar26[1] = -((char)(*pauVar18)[1] < '\0');
        auVar26[2] = -((char)(*pauVar18)[2] < '\0');
        auVar26[3] = -((char)(*pauVar18)[3] < '\0');
        auVar26[4] = -((char)(*pauVar18)[4] < '\0');
        auVar26[5] = -((char)(*pauVar18)[5] < '\0');
        auVar26[6] = -((char)(*pauVar18)[6] < '\0');
        auVar26[7] = -((char)(*pauVar18)[7] < '\0');
        auVar26[8] = -((char)(*pauVar18)[8] < '\0');
        auVar26[9] = -((char)(*pauVar18)[9] < SUB161((undefined1  [16])0x0,9));
        auVar26[10] = -((char)(*pauVar18)[10] < SUB161((undefined1  [16])0x0,10));
        auVar26[0xb] = -((char)(*pauVar18)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar26[0xc] = -((char)(*pauVar18)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar26[0xd] = -((char)(*pauVar18)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar26[0xe] = -((char)(*pauVar18)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar26[0xf] = -((char)(*pauVar18)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar18 = auVar26 | auVar1;
        pauVar18 = pauVar18 + 1;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
      uVar14 = 0x10;
      if (0x10 < uVar16) {
        uVar14 = uVar16;
      }
      uVar12 = 0x10;
      if (uVar16 < 0x10) {
        uVar12 = uVar16;
      }
      FUN_140469a10(*pauVar5 + uVar14,pauVar5,uVar12);
      uVar6 = *param_2;
      uVar7 = param_2[1];
      uVar14 = 0;
      pauVar18 = pauVar5;
      do {
        if (SBORROW1('\0',(*pauVar5)[uVar14])) {
          while( true ) {
            uVar12 = FUN_140305ce5(uVar6,uVar7,(longlong)pauVar5 + uVar14 * -0xd8 + -0xd8);
            uVar15 = uVar3 & uVar12;
            auVar1 = *(undefined1 (*) [16])(*pauVar5 + uVar15);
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
            uVar16 = uVar15;
            if (uVar22 == 0) {
              lVar21 = 0x10;
              do {
                uVar16 = uVar16 + lVar21 & uVar3;
                auVar1 = *(undefined1 (*) [16])(*pauVar5 + uVar16);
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
            uVar8 = 0;
            if (uVar23 != 0) {
              for (; (uVar23 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
              }
            }
            uVar16 = uVar8 + uVar16 & uVar3;
            if (-1 < (char)(*pauVar5)[uVar16]) {
              auVar1 = *pauVar5;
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
              uVar16 = (ulonglong)uVar23;
            }
            bVar11 = (byte)(uVar12 >> 0x38);
            if (((uVar16 - uVar15 ^ uVar14 - uVar15) & uVar3) < 0x10) {
              bVar11 = bVar11 >> 1;
              (*pauVar5)[uVar14] = bVar11;
              pauVar5[1][uVar14 - 0x10 & uVar3] = bVar11;
              goto LAB_14047cd6e;
            }
            cVar2 = (*pauVar5)[uVar16];
            bVar11 = bVar11 >> 1;
            (*pauVar5)[uVar16] = bVar11;
            pauVar5[1][uVar16 - 0x10 & uVar3] = bVar11;
            if (cVar2 == -1) break;
            lVar21 = -0x1b;
            do {
              uVar4 = *(undefined8 *)(*pauVar18 + lVar21 * 8);
              *(undefined8 *)(*pauVar18 + lVar21 * 8) =
                   *(undefined8 *)((longlong)pauVar5 + lVar21 * 8 + uVar16 * -0xd8);
              *(undefined8 *)((longlong)pauVar5 + lVar21 * 8 + uVar16 * -0xd8) = uVar4;
              lVar21 = lVar21 + 1;
            } while (lVar21 != 0);
          }
          (*pauVar5)[uVar14] = 0xff;
          pauVar5[1][uVar14 - 0x10 & uVar3] = 0xff;
          FUN_140469a10(~uVar16 * 0xd8 + (longlong)pauVar5,~uVar14 * 0xd8 + (longlong)pauVar5,0xd8);
        }
LAB_14047cd6e:
        pauVar18 = (undefined1 (*) [16])(pauVar18[-0xe] + 8);
        bVar25 = uVar14 != uVar3;
        uVar14 = uVar14 + 1;
      } while (bVar25);
      if (uVar3 < 8) {
        uVar19 = uVar3;
      }
    }
    param_1[2] = uVar19 - lVar13;
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


