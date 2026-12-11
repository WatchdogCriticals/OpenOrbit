// FUN_14046ddb7 @ 14046ddb7 size=1207

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14046ddb7(undefined8 *param_1)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 (*pauVar13) [16];
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ushort uVar17;
  uint uVar18;
  byte bVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  longlong lVar24;
  bool bVar25;
  undefined1 auVar26 [16];
  longlong local_a0;
  undefined4 local_98 [4];
  undefined8 local_88;
  undefined1 (*local_80) [16];
  ulonglong local_78;
  longlong local_70;
  longlong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  auVar2 = _DAT_14048d030;
  lVar10 = param_1[3];
  uVar11 = lVar10 + 1;
  if (uVar11 == 0) {
LAB_14046e254:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar5 = param_1[1];
  uVar14 = uVar5 + 1;
  uVar15 = (uVar14 & 0xfffffffffffffff8) - (uVar14 >> 3);
  if (uVar5 < 8) {
    uVar15 = uVar5;
  }
  if (uVar15 >> 1 < uVar11) {
    uVar14 = uVar15 + 1;
    if (uVar15 + 1 < uVar11) {
      uVar14 = uVar11;
    }
    if (uVar14 < 0xf) {
      lVar12 = 4;
      if (3 < uVar14) {
        lVar12 = (ulonglong)((uint)uVar14 & 8) + 8;
      }
    }
    else {
      if (uVar14 >> 0x3d != 0) goto LAB_14046e254;
      uVar11 = (uVar14 * 8) / 7 - 1;
      lVar12 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar12 == 0; lVar12 = lVar12 + -1) {
        }
      }
      lVar12 = 1L << (-((byte)lVar12 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,4,lVar12);
    local_80 = (undefined1 (*) [16])CONCAT44(uStack_5c,local_60);
    if (local_80 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_80,0xff,local_58 + 0x11);
    local_88 = 0x10;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    if (lVar10 == 0) {
      lVar10 = 0;
    }
    else {
      pauVar6 = (undefined1 (*) [16])*param_1;
      auVar2 = *pauVar6;
      uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
      lVar12 = 0;
      pauVar13 = pauVar6;
      lVar16 = lVar10;
      do {
        uVar17 = (ushort)uVar18;
        while (uVar17 == 0) {
          auVar2 = pauVar13[1];
          pauVar13 = pauVar13 + 1;
          lVar12 = lVar12 + 0x10;
          uVar17 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar18 = (uint)uVar17;
        }
        uVar7 = 0;
        if (uVar18 != 0) {
          for (; (uVar18 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        local_60 = *(undefined4 *)((longlong)pauVar6 + ((ulonglong)uVar7 + lVar12) * -4 + -4);
        uVar11 = 0xcbf29ce484222325;
        lVar24 = 0;
        do {
          pbVar1 = (byte *)((longlong)&local_60 + lVar24);
          lVar24 = lVar24 + 1;
          uVar11 = (uVar11 ^ *pbVar1) * 0x100000001b3;
        } while (lVar24 != 4);
        uVar14 = local_58 & uVar11;
        auVar2 = *(undefined1 (*) [16])(*local_80 + uVar14);
        uVar17 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
        uVar23 = (uint)uVar17;
        if (uVar17 == 0) {
          local_a0 = 0x10;
          do {
            uVar14 = uVar14 + local_a0 & local_58;
            auVar2 = *(undefined1 (*) [16])(*local_80 + uVar14);
            local_a0 = local_a0 + 0x10;
            uVar23 = (uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
          } while (uVar23 == 0);
        }
        uVar8 = 0;
        if (uVar23 != 0) {
          for (; (uVar23 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        uVar14 = uVar8 + uVar14 & local_58;
        if (-1 < (char)(*local_80)[uVar14]) {
          auVar2 = *local_80;
          uVar17 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
          uVar23 = 0;
          if (uVar17 != 0) {
            for (; (uVar17 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
            }
          }
          uVar14 = (ulonglong)uVar23;
        }
        uVar18 = uVar18 - 1 & uVar18;
        lVar16 = lVar16 + -1;
        bVar19 = (byte)(uVar11 >> 0x39);
        (*local_80)[uVar14] = bVar19;
        local_80[1][uVar14 - 0x10 & local_58] = bVar19;
        *(undefined4 *)((longlong)local_80 + uVar14 * -4 + -4) =
             *(undefined4 *)((longlong)pauVar6 + ((ulonglong)uVar7 + lVar12) * -4 + -4);
      } while (lVar16 != 0);
    }
    local_70 = local_50 - lVar10;
    local_68 = lVar10;
    lVar10 = 0;
    do {
      pauVar6 = (undefined1 (*) [16])param_1[lVar10];
      param_1[lVar10] = (&local_80)[lVar10];
      (&local_80)[lVar10] = pauVar6;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 4);
    if ((local_78 != 0) &&
       (uVar11 = local_78 * 4 + 0x13 & 0xfffffffffffffff0, local_78 + uVar11 != -0x11)) {
      FUN_140006e1f((longlong)local_80 - uVar11,0x10);
    }
  }
  else {
    if (uVar14 != 0) {
      pauVar6 = (undefined1 (*) [16])*param_1;
      lVar12 = ((uVar14 >> 4) + 1) - (ulonglong)((uVar14 & 0xf) == 0);
      pauVar13 = pauVar6;
      do {
        auVar26[0] = -((char)(*pauVar13)[0] < '\0');
        auVar26[1] = -((char)(*pauVar13)[1] < '\0');
        auVar26[2] = -((char)(*pauVar13)[2] < '\0');
        auVar26[3] = -((char)(*pauVar13)[3] < '\0');
        auVar26[4] = -((char)(*pauVar13)[4] < '\0');
        auVar26[5] = -((char)(*pauVar13)[5] < '\0');
        auVar26[6] = -((char)(*pauVar13)[6] < '\0');
        auVar26[7] = -((char)(*pauVar13)[7] < '\0');
        auVar26[8] = -((char)(*pauVar13)[8] < '\0');
        auVar26[9] = -((char)(*pauVar13)[9] < SUB161((undefined1  [16])0x0,9));
        auVar26[10] = -((char)(*pauVar13)[10] < SUB161((undefined1  [16])0x0,10));
        auVar26[0xb] = -((char)(*pauVar13)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar26[0xc] = -((char)(*pauVar13)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar26[0xd] = -((char)(*pauVar13)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar26[0xe] = -((char)(*pauVar13)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar26[0xf] = -((char)(*pauVar13)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar13 = auVar26 | auVar2;
        pauVar13 = pauVar13 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      uVar11 = 0x10;
      if (0x10 < uVar14) {
        uVar11 = uVar14;
      }
      uVar20 = 0x10;
      if (uVar14 < 0x10) {
        uVar20 = uVar14;
      }
      FUN_140469a10(*pauVar6 + uVar11,pauVar6,uVar20);
      uVar11 = 0;
      do {
        if (SBORROW1('\0',(*pauVar6)[uVar11])) {
          uVar14 = ~uVar11;
          while( true ) {
            local_98[0] = *(undefined4 *)((longlong)pauVar6 + uVar11 * -4 + -4);
            uVar20 = 0xcbf29ce484222325;
            lVar12 = 0;
            do {
              pbVar1 = (byte *)((longlong)local_98 + lVar12);
              lVar12 = lVar12 + 1;
              uVar20 = (uVar20 ^ *pbVar1) * 0x100000001b3;
            } while (lVar12 != 4);
            uVar21 = uVar20 & uVar5;
            auVar2 = *(undefined1 (*) [16])(*pauVar6 + uVar21);
            uVar17 = (ushort)(SUB161(auVar2 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
            uVar18 = (uint)uVar17;
            uVar22 = uVar21;
            if (uVar17 == 0) {
              lVar12 = 0x10;
              do {
                uVar22 = uVar22 + lVar12 & uVar5;
                auVar2 = *(undefined1 (*) [16])(*pauVar6 + uVar22);
                lVar12 = lVar12 + 0x10;
                uVar18 = (uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                        (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                        (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                        (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                        (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                        (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                        (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                        (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                        (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                        (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                        (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                        (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                        (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                        (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                        (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                                       (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
              } while (uVar18 == 0);
            }
            uVar7 = 0;
            if (uVar18 != 0) {
              for (; (uVar18 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
              }
            }
            uVar22 = uVar7 + uVar22 & uVar5;
            if (-1 < (char)(*pauVar6)[uVar22]) {
              auVar2 = *pauVar6;
              uVar17 = (ushort)(SUB161(auVar2 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
              uVar18 = 0;
              if (uVar17 != 0) {
                for (; (uVar17 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
                }
              }
              uVar22 = (ulonglong)uVar18;
            }
            bVar19 = (byte)(uVar20 >> 0x38);
            if (((uVar22 - uVar21 ^ uVar11 - uVar21) & uVar5) < 0x10) {
              bVar19 = bVar19 >> 1;
              (*pauVar6)[uVar11] = bVar19;
              pauVar6[1][uVar11 - 0x10 & uVar5] = bVar19;
              goto LAB_14046dfc6;
            }
            lVar12 = ~uVar22 * 4;
            cVar3 = (*pauVar6)[uVar22];
            bVar19 = bVar19 >> 1;
            (*pauVar6)[uVar22] = bVar19;
            pauVar6[1][uVar22 - 0x10 & uVar5] = bVar19;
            if (cVar3 == -1) break;
            uVar4 = *(undefined4 *)(*pauVar6 + uVar14 * 4);
            *(undefined4 *)(*pauVar6 + uVar14 * 4) = *(undefined4 *)(*pauVar6 + lVar12);
            *(undefined4 *)(*pauVar6 + lVar12) = uVar4;
          }
          (*pauVar6)[uVar11] = 0xff;
          pauVar6[1][uVar11 - 0x10 & uVar5] = 0xff;
          *(undefined4 *)(*pauVar6 + lVar12) = *(undefined4 *)(*pauVar6 + uVar14 * 4);
        }
LAB_14046dfc6:
        bVar25 = uVar11 != uVar5;
        uVar11 = uVar11 + 1;
      } while (bVar25);
    }
    param_1[2] = uVar15 - lVar10;
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


