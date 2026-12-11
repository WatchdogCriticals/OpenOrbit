// FUN_14046fc0d @ 14046fc0d size=1371

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14046fc0d(undefined8 *param_1,undefined8 *param_2)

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
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  longlong lVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  longlong lVar21;
  longlong lVar22;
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
  lVar22 = param_1[3];
  uVar12 = lVar22 + 1;
  if (uVar12 == 0) {
LAB_14047014e:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar3 = param_1[1];
  uVar14 = uVar3 + 1;
  uVar17 = (uVar14 & 0xfffffffffffffff8) - (uVar14 >> 3);
  if (uVar3 < 8) {
    uVar17 = uVar3;
  }
  if (uVar17 >> 1 < uVar12) {
    uVar14 = uVar17 + 1;
    if (uVar17 + 1 < uVar12) {
      uVar14 = uVar12;
    }
    if (uVar14 < 0xf) {
      lVar18 = 4;
      if (3 < uVar14) {
        lVar18 = (ulonglong)((uint)uVar14 & 8) + 8;
      }
    }
    else {
      if (uVar14 >> 0x3d != 0) goto LAB_14047014e;
      uVar12 = (uVar14 * 8) / 7 - 1;
      lVar18 = 0x3f;
      if (uVar12 != 0) {
        for (; uVar12 >> lVar18 == 0; lVar18 = lVar18 + -1) {
        }
      }
      lVar18 = 1L << (-((byte)lVar18 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0xd0,lVar18);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0xd0;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    local_98 = param_1 + 4;
    if (lVar22 == 0) {
      local_68 = 0;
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
      lVar18 = 0;
      pauVar16 = pauVar20;
      do {
        uVar23 = (ushort)uVar24;
        while (uVar23 == 0) {
          auVar1 = pauVar16[1];
          pauVar16 = pauVar16 + 1;
          lVar18 = lVar18 + 0x10;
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
        uVar12 = FUN_1403de73c(uVar5,uVar6,pauVar20 + ((ulonglong)uVar7 + lVar18) * -0xd + -0xd);
        uVar14 = local_58 & uVar12;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar14);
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
        uVar15 = (uint)uVar23;
        if (uVar23 == 0) {
          lVar21 = 0x10;
          do {
            uVar14 = uVar14 + lVar21 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar14);
            lVar21 = lVar21 + 0x10;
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
        uVar8 = 0;
        if (uVar15 != 0) {
          for (; (uVar15 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        uVar14 = uVar8 + uVar14 & local_58;
        if (-1 < (char)(*local_60)[uVar14]) {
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
          uVar15 = 0;
          if (uVar23 != 0) {
            for (; (uVar23 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
          uVar14 = (ulonglong)uVar15;
        }
        uVar24 = uVar24 - 1 & uVar24;
        lVar22 = lVar22 + -1;
        bVar10 = (byte)(uVar12 >> 0x39);
        (*local_60)[uVar14] = bVar10;
        local_60[1][uVar14 - 0x10 & local_58] = bVar10;
        pauVar20 = (undefined1 (*) [16])*param_1;
        FUN_140469a10(local_60 + ~uVar14 * 0xd,pauVar20 + ~((ulonglong)uVar7 + lVar18) * 0xd,0xd0);
      } while (lVar22 != 0);
      local_68 = param_1[3];
    }
    local_70 = local_50 - local_68;
    lVar22 = 0;
    do {
      pauVar20 = (undefined1 (*) [16])param_1[lVar22];
      param_1[lVar22] = (&local_80)[lVar22];
      (&local_80)[lVar22] = pauVar20;
      lVar22 = lVar22 + 1;
    } while (lVar22 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar14 == 0) {
      uVar12 = 0;
    }
    else {
      pauVar20 = (undefined1 (*) [16])*param_1;
      lVar22 = ((uVar14 >> 4) + 1) - (ulonglong)((uVar14 & 0xf) == 0);
      pauVar16 = pauVar20;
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
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
      uVar12 = 0x10;
      if (0x10 < uVar14) {
        uVar12 = uVar14;
      }
      uVar17 = 0x10;
      if (uVar14 < 0x10) {
        uVar17 = uVar14;
      }
      FUN_140469a10(*pauVar20 + uVar12,pauVar20,uVar17);
      uVar5 = *param_2;
      uVar6 = param_2[1];
      uVar12 = 0;
      lVar22 = 0;
      uVar14 = uVar3;
      do {
        if (SBORROW1('\0',(*pauVar20)[uVar12])) {
          pauVar16 = pauVar20;
          while( true ) {
            uVar11 = FUN_1403de73c(uVar5,uVar6,pauVar16 + uVar12 * -0xd + -0xd);
            uVar13 = uVar14 & uVar11;
            auVar1 = *(undefined1 (*) [16])(*pauVar16 + uVar13);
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
            uVar17 = uVar13;
            if (uVar23 == 0) {
              lVar18 = 0x10;
              do {
                uVar17 = uVar17 + lVar18 & uVar14;
                auVar1 = *(undefined1 (*) [16])(*pauVar16 + uVar17);
                lVar18 = lVar18 + 0x10;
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
            uVar17 = uVar7 + uVar17 & uVar14;
            if (-1 < (char)(*pauVar16)[uVar17]) {
              auVar1 = *pauVar16;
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
              uVar17 = (ulonglong)uVar24;
            }
            bVar10 = (byte)(uVar11 >> 0x38);
            if (((uVar17 - uVar13 ^ uVar12 - uVar13) & uVar14) < 0x10) {
              bVar10 = bVar10 >> 1;
              (*pauVar16)[uVar12] = bVar10;
              pauVar19 = (undefined1 (*) [16])*param_1;
              pauVar19[1][uVar12 - 0x10 & uVar14] = bVar10;
              goto LAB_14046fe65;
            }
            cVar2 = (*pauVar16)[uVar17];
            bVar10 = bVar10 >> 1;
            (*pauVar16)[uVar17] = bVar10;
            pauVar19 = (undefined1 (*) [16])*param_1;
            pauVar19[1][uVar17 - 0x10 & uVar14] = bVar10;
            if (cVar2 == -1) break;
            lVar18 = -0x1a;
            do {
              uVar4 = *(undefined8 *)(*pauVar20 + lVar18 * 8 + lVar22);
              *(undefined8 *)(*pauVar20 + lVar18 * 8 + lVar22) =
                   *(undefined8 *)(pauVar16[uVar17 * -0xd] + lVar18 * 8);
              *(undefined8 *)(pauVar16[uVar17 * -0xd] + lVar18 * 8) = uVar4;
              lVar18 = lVar18 + 1;
            } while (lVar18 != 0);
            pauVar16 = (undefined1 (*) [16])*param_1;
            uVar14 = param_1[1];
          }
          uVar14 = param_1[1];
          (*pauVar19)[uVar12] = 0xff;
          pauVar19[1][uVar12 - 0x10 & uVar14] = 0xff;
          FUN_140469a10(pauVar16 + ~uVar17 * 0xd,pauVar20 + ~uVar12 * 0xd,0xd0);
LAB_14046fe65:
          pauVar20 = pauVar19;
        }
        lVar22 = lVar22 + -0xd0;
        bVar25 = uVar12 != uVar3;
        uVar12 = uVar12 + 1;
      } while (bVar25);
      uVar14 = param_1[1];
      uVar12 = (uVar14 + 1 & 0xfffffffffffffff8) - (uVar14 + 1 >> 3);
      if (uVar14 < 8) {
        uVar12 = uVar14;
      }
    }
    param_1[2] = uVar12 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


