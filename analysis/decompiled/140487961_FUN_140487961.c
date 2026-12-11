// FUN_140487961 @ 140487961 size=1204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140487961(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  byte bVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  ushort uVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 (*local_80) [16];
  ulonglong local_78;
  longlong local_70;
  longlong local_68;
  undefined1 (*local_60) [16];
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  auVar1 = _DAT_14048d030;
  lVar11 = param_1[3];
  uVar12 = lVar11 + 1;
  if (uVar12 == 0) {
LAB_140487dfb:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar3 = param_1[1];
  uVar14 = uVar3 + 1;
  uVar22 = (uVar14 & 0xfffffffffffffff8) - (uVar14 >> 3);
  if (uVar3 < 8) {
    uVar22 = uVar3;
  }
  if (uVar22 >> 1 < uVar12) {
    uVar14 = uVar22 + 1;
    if (uVar22 + 1 < uVar12) {
      uVar14 = uVar12;
    }
    if (uVar14 < 0xf) {
      lVar20 = 4;
      if (3 < uVar14) {
        lVar20 = (ulonglong)((uint)uVar14 & 8) + 8;
      }
    }
    else {
      if (uVar14 >> 0x3d != 0) goto LAB_140487dfb;
      uVar12 = (uVar14 * 8) / 7 - 1;
      lVar20 = 0x3f;
      if (uVar12 != 0) {
        for (; uVar12 >> lVar20 == 0; lVar20 = lVar20 + -1) {
        }
      }
      lVar20 = 1L << (-((byte)lVar20 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x10,lVar20);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    if (lVar11 == 0) {
      lVar11 = 0;
    }
    else {
      pauVar5 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar5;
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
      lVar20 = 0;
      pauVar16 = pauVar5;
      lVar21 = lVar11;
      do {
        uVar17 = (ushort)uVar18;
        while (uVar17 == 0) {
          auVar1 = pauVar16[1];
          pauVar16 = pauVar16 + 1;
          lVar20 = lVar20 + 0x10;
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
        uVar6 = 0;
        if (uVar18 != 0) {
          for (; (uVar18 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar12 = FUN_140382ff6(param_2,param_3,
                               *(undefined8 *)pauVar5[-1 - ((ulonglong)uVar6 + lVar20)]);
        uVar14 = local_58 & uVar12;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar14);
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
          lVar19 = 0x10;
          do {
            uVar14 = uVar14 + lVar19 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar14);
            lVar19 = lVar19 + 0x10;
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
        uVar7 = 0;
        if (uVar15 != 0) {
          for (; (uVar15 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        uVar14 = uVar7 + uVar14 & local_58;
        if (-1 < (char)(*local_60)[uVar14]) {
          auVar1 = *local_60;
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
        lVar21 = lVar21 + -1;
        bVar9 = (byte)(uVar12 >> 0x39);
        (*local_60)[uVar14] = bVar9;
        local_60[1][uVar14 - 0x10 & local_58] = bVar9;
        local_60[-1 - uVar14] = pauVar5[-1 - ((ulonglong)uVar6 + lVar20)];
      } while (lVar21 != 0);
    }
    local_70 = local_50 - lVar11;
    local_68 = lVar11;
    lVar11 = 0;
    do {
      pauVar5 = (undefined1 (*) [16])param_1[lVar11];
      param_1[lVar11] = (&local_80)[lVar11];
      (&local_80)[lVar11] = pauVar5;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 4);
    if ((local_78 != 0) && (lVar11 = local_78 * 0x10 + 0x10, local_78 + lVar11 != -0x11)) {
      FUN_140006e1f((longlong)local_80 - lVar11,0x10);
    }
  }
  else {
    if (uVar14 != 0) {
      pauVar5 = (undefined1 (*) [16])*param_1;
      lVar20 = ((uVar14 >> 4) + 1) - (ulonglong)((uVar14 & 0xf) == 0);
      pauVar16 = pauVar5;
      do {
        auVar24[0] = -((char)(*pauVar16)[0] < '\0');
        auVar24[1] = -((char)(*pauVar16)[1] < '\0');
        auVar24[2] = -((char)(*pauVar16)[2] < '\0');
        auVar24[3] = -((char)(*pauVar16)[3] < '\0');
        auVar24[4] = -((char)(*pauVar16)[4] < '\0');
        auVar24[5] = -((char)(*pauVar16)[5] < '\0');
        auVar24[6] = -((char)(*pauVar16)[6] < '\0');
        auVar24[7] = -((char)(*pauVar16)[7] < '\0');
        auVar24[8] = -((char)(*pauVar16)[8] < '\0');
        auVar24[9] = -((char)(*pauVar16)[9] < SUB161((undefined1  [16])0x0,9));
        auVar24[10] = -((char)(*pauVar16)[10] < SUB161((undefined1  [16])0x0,10));
        auVar24[0xb] = -((char)(*pauVar16)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar24[0xc] = -((char)(*pauVar16)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar24[0xd] = -((char)(*pauVar16)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar24[0xe] = -((char)(*pauVar16)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar24[0xf] = -((char)(*pauVar16)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar16 = auVar24 | auVar1;
        pauVar16 = pauVar16 + 1;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      uVar12 = 0x10;
      if (0x10 < uVar14) {
        uVar12 = uVar14;
      }
      uVar10 = 0x10;
      if (uVar14 < 0x10) {
        uVar10 = uVar14;
      }
      FUN_140469a10(*pauVar5 + uVar12,pauVar5,uVar10);
      uVar12 = 0;
      pauVar16 = pauVar5;
      do {
        if (SBORROW1('\0',(*pauVar5)[uVar12])) {
          while( true ) {
            uVar10 = FUN_140382ff6(param_2,param_3,*(undefined8 *)pauVar5[-1 - uVar12]);
            uVar13 = uVar10 & uVar3;
            auVar1 = *(undefined1 (*) [16])(*pauVar5 + uVar13);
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
            uVar14 = uVar13;
            if (uVar17 == 0) {
              lVar20 = 0x10;
              do {
                uVar14 = uVar14 + lVar20 & uVar3;
                auVar1 = *(undefined1 (*) [16])(*pauVar5 + uVar14);
                lVar20 = lVar20 + 0x10;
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
            uVar6 = 0;
            if (uVar18 != 0) {
              for (; (uVar18 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
              }
            }
            uVar14 = uVar6 + uVar14 & uVar3;
            if (-1 < (char)(*pauVar5)[uVar14]) {
              auVar1 = *pauVar5;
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
              uVar14 = (ulonglong)uVar18;
            }
            bVar9 = (byte)(uVar10 >> 0x38);
            if (((uVar14 - uVar13 ^ uVar12 - uVar13) & uVar3) < 0x10) {
              bVar9 = bVar9 >> 1;
              (*pauVar5)[uVar12] = bVar9;
              pauVar5[1][uVar12 - 0x10 & uVar3] = bVar9;
              goto LAB_140487b7b;
            }
            cVar2 = (*pauVar5)[uVar14];
            bVar9 = bVar9 >> 1;
            (*pauVar5)[uVar14] = bVar9;
            pauVar5[1][uVar14 - 0x10 & uVar3] = bVar9;
            if (cVar2 == -1) break;
            lVar20 = -2;
            do {
              uVar4 = *(undefined8 *)(*pauVar16 + lVar20 * 8);
              *(undefined8 *)(*pauVar16 + lVar20 * 8) =
                   *(undefined8 *)(pauVar5[-uVar14] + lVar20 * 8);
              *(undefined8 *)(pauVar5[-uVar14] + lVar20 * 8) = uVar4;
              lVar20 = lVar20 + 1;
            } while (lVar20 != 0);
          }
          (*pauVar5)[uVar12] = 0xff;
          pauVar5[1][uVar12 - 0x10 & uVar3] = 0xff;
          pauVar5[-1 - uVar14] = pauVar5[~uVar12];
        }
LAB_140487b7b:
        pauVar16 = pauVar16 + -1;
        bVar23 = uVar12 != uVar3;
        uVar12 = uVar12 + 1;
      } while (bVar23);
    }
    param_1[2] = uVar22 - lVar11;
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


