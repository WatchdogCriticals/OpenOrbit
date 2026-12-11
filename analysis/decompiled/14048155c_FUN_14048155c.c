// FUN_14048155c @ 14048155c size=1328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14048155c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  char cVar4;
  undefined2 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  byte bVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  ulonglong uVar21;
  undefined1 (*pauVar22) [16];
  longlong lVar23;
  longlong lVar24;
  ushort uVar25;
  uint uVar26;
  longlong lVar27;
  bool bVar28;
  undefined1 auVar29 [16];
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
  
  auVar3 = _DAT_14048d030;
  lVar15 = param_1[3];
  uVar16 = lVar15 + 1;
  if (uVar16 == 0) {
LAB_140481a72:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar12 = (code *)invalidInstructionException();
    (*pcVar12)();
  }
  uVar6 = param_1[1];
  uVar18 = uVar6 + 1;
  uVar21 = (uVar18 & 0xfffffffffffffff8) - (uVar18 >> 3);
  if (uVar6 < 8) {
    uVar21 = uVar6;
  }
  if (uVar21 >> 1 < uVar16) {
    uVar18 = uVar21 + 1;
    if (uVar21 + 1 < uVar16) {
      uVar18 = uVar16;
    }
    if (uVar18 < 0xf) {
      lVar24 = 4;
      if (3 < uVar18) {
        lVar24 = (ulonglong)((uint)uVar18 & 8) + 8;
      }
    }
    else {
      if (uVar18 >> 0x3d != 0) goto LAB_140481a72;
      uVar16 = (uVar18 * 8) / 7 - 1;
      lVar24 = 0x3f;
      if (uVar16 != 0) {
        for (; uVar16 >> lVar24 == 0; lVar24 = lVar24 + -1) {
        }
      }
      lVar24 = 1L << (-((byte)lVar24 ^ 0x3f) & 0x3f);
    }
    FUN_14005d1ec(&local_60,0x12,lVar24);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x12;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    local_98 = param_1 + 4;
    if (lVar15 == 0) {
      lVar15 = 0;
    }
    else {
      pauVar22 = (undefined1 (*) [16])*param_1;
      auVar3 = *pauVar22;
      uVar26 = ~(uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
      uVar8 = *param_2;
      uVar9 = param_2[1];
      lVar24 = 0;
      pauVar20 = pauVar22;
      lVar27 = lVar15;
      do {
        uVar25 = (ushort)uVar26;
        while (uVar25 == 0) {
          auVar3 = pauVar20[1];
          pauVar20 = pauVar20 + 1;
          lVar24 = lVar24 + 0x10;
          uVar25 = ((ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar26 = (uint)uVar25;
        }
        uVar10 = 0;
        if (uVar26 != 0) {
          for (; (uVar26 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
          }
        }
        uVar16 = FUN_14037d1d4(uVar8,uVar9,
                               (longlong)pauVar22 + ((ulonglong)uVar10 + lVar24) * -0x12 + -0x12);
        uVar18 = local_58 & uVar16;
        auVar3 = *(undefined1 (*) [16])(*local_60 + uVar18);
        uVar25 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
        uVar19 = (uint)uVar25;
        if (uVar25 == 0) {
          lVar23 = 0x10;
          do {
            uVar18 = uVar18 + lVar23 & local_58;
            auVar3 = *(undefined1 (*) [16])(*local_60 + uVar18);
            lVar23 = lVar23 + 0x10;
            uVar19 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
          } while (uVar19 == 0);
        }
        uVar11 = 0;
        if (uVar19 != 0) {
          for (; (uVar19 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
        uVar18 = uVar11 + uVar18 & local_58;
        if (-1 < (char)(*local_60)[uVar18]) {
          auVar3 = *local_60;
          uVar25 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
          uVar19 = 0;
          if (uVar25 != 0) {
            for (; (uVar25 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
            }
          }
          uVar18 = (ulonglong)uVar19;
        }
        uVar26 = uVar26 - 1 & uVar26;
        lVar27 = lVar27 + -1;
        bVar13 = (byte)(uVar16 >> 0x39);
        (*local_60)[uVar18] = bVar13;
        local_60[1][uVar18 - 0x10 & local_58] = bVar13;
        uVar16 = ~((ulonglong)uVar10 + lVar24);
        *(undefined2 *)((longlong)local_60 + ~uVar18 * 0x12 + 0x10) =
             *(undefined2 *)((longlong)pauVar22 + uVar16 * 0x12 + 0x10);
        *(undefined1 (*) [16])((longlong)local_60 + ~uVar18 * 0x12) =
             *(undefined1 (*) [16])((longlong)pauVar22 + uVar16 * 0x12);
      } while (lVar27 != 0);
    }
    local_70 = local_50 - lVar15;
    local_68 = lVar15;
    lVar15 = 0;
    do {
      pauVar22 = (undefined1 (*) [16])param_1[lVar15];
      param_1[lVar15] = (&local_80)[lVar15];
      (&local_80)[lVar15] = pauVar22;
      lVar15 = lVar15 + 1;
    } while (lVar15 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar18 == 0) {
      uVar16 = 0;
    }
    else {
      pauVar22 = (undefined1 (*) [16])*param_1;
      lVar15 = ((uVar18 >> 4) + 1) - (ulonglong)((uVar18 & 0xf) == 0);
      pauVar20 = pauVar22;
      do {
        auVar29[0] = -((char)(*pauVar20)[0] < '\0');
        auVar29[1] = -((char)(*pauVar20)[1] < '\0');
        auVar29[2] = -((char)(*pauVar20)[2] < '\0');
        auVar29[3] = -((char)(*pauVar20)[3] < '\0');
        auVar29[4] = -((char)(*pauVar20)[4] < '\0');
        auVar29[5] = -((char)(*pauVar20)[5] < '\0');
        auVar29[6] = -((char)(*pauVar20)[6] < '\0');
        auVar29[7] = -((char)(*pauVar20)[7] < '\0');
        auVar29[8] = -((char)(*pauVar20)[8] < '\0');
        auVar29[9] = -((char)(*pauVar20)[9] < SUB161((undefined1  [16])0x0,9));
        auVar29[10] = -((char)(*pauVar20)[10] < SUB161((undefined1  [16])0x0,10));
        auVar29[0xb] = -((char)(*pauVar20)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar29[0xc] = -((char)(*pauVar20)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar29[0xd] = -((char)(*pauVar20)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar29[0xe] = -((char)(*pauVar20)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar29[0xf] = -((char)(*pauVar20)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar20 = auVar29 | auVar3;
        pauVar20 = pauVar20 + 1;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
      uVar16 = 0x10;
      if (0x10 < uVar18) {
        uVar16 = uVar18;
      }
      uVar21 = 0x10;
      if (uVar18 < 0x10) {
        uVar21 = uVar18;
      }
      FUN_140469a10(*pauVar22 + uVar16,pauVar22,uVar21);
      uVar8 = *param_2;
      uVar9 = param_2[1];
      lVar15 = -0x12;
      uVar16 = 0;
      uVar18 = uVar6;
      do {
        pauVar20 = pauVar22;
        if (SBORROW1('\0',(*pauVar22)[uVar16])) {
          pauVar1 = (undefined1 (*) [16])((longlong)pauVar22 + ~uVar16 * 0x12);
          while( true ) {
            uVar14 = FUN_14037d1d4(uVar8,uVar9,(longlong)pauVar20 + uVar16 * -0x12 + -0x12);
            uVar17 = uVar18 & uVar14;
            auVar3 = *(undefined1 (*) [16])(*pauVar20 + uVar17);
            uVar25 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
            uVar26 = (uint)uVar25;
            uVar21 = uVar17;
            if (uVar25 == 0) {
              lVar24 = 0x10;
              do {
                uVar21 = uVar21 + lVar24 & uVar18;
                auVar3 = *(undefined1 (*) [16])(*pauVar20 + uVar21);
                lVar24 = lVar24 + 0x10;
                uVar26 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                                        (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                                        (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                                        (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                                        (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                                        (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                                        (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                                        (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                                        (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                                        (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                                        (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                                        (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                                        (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                                        (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                                        (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                                       (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
              } while (uVar26 == 0);
            }
            uVar10 = 0;
            if (uVar26 != 0) {
              for (; (uVar26 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
              }
            }
            uVar21 = uVar10 + uVar21 & uVar18;
            if (-1 < (char)(*pauVar20)[uVar21]) {
              auVar3 = *pauVar20;
              uVar25 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
              uVar26 = 0;
              if (uVar25 != 0) {
                for (; (uVar25 >> uVar26 & 1) == 0; uVar26 = uVar26 + 1) {
                }
              }
              uVar21 = (ulonglong)uVar26;
            }
            bVar13 = (byte)(uVar14 >> 0x38);
            if (((uVar21 - uVar17 ^ uVar16 - uVar17) & uVar18) < 0x10) {
              bVar13 = bVar13 >> 1;
              (*pauVar20)[uVar16] = bVar13;
              pauVar20 = (undefined1 (*) [16])*param_1;
              pauVar20[1][uVar16 - 0x10 & uVar18] = bVar13;
              goto LAB_1404817b9;
            }
            pauVar2 = (undefined1 (*) [16])((longlong)pauVar20 + ~uVar21 * 0x12);
            cVar4 = (*pauVar20)[uVar21];
            bVar13 = bVar13 >> 1;
            (*pauVar20)[uVar21] = bVar13;
            pauVar20 = (undefined1 (*) [16])*param_1;
            pauVar20[1][uVar21 - 0x10 & uVar18] = bVar13;
            if (cVar4 == -1) break;
            lVar24 = 0;
            do {
              uVar7 = *(undefined8 *)(*pauVar22 + lVar24 * 8 + lVar15);
              *(undefined8 *)(*pauVar22 + lVar24 * 8 + lVar15) =
                   *(undefined8 *)(*pauVar2 + lVar24 * 8);
              *(undefined8 *)(*pauVar2 + lVar24 * 8) = uVar7;
              lVar24 = lVar24 + 1;
            } while (lVar24 != 2);
            uVar5 = *(undefined2 *)pauVar1[1];
            *(undefined2 *)pauVar1[1] = *(undefined2 *)pauVar2[1];
            *(undefined2 *)pauVar2[1] = uVar5;
            pauVar20 = (undefined1 (*) [16])*param_1;
            uVar18 = param_1[1];
          }
          uVar18 = param_1[1];
          (*pauVar20)[uVar16] = 0xff;
          pauVar20[1][uVar16 - 0x10 & uVar18] = 0xff;
          *(undefined2 *)pauVar2[1] = *(undefined2 *)pauVar1[1];
          *pauVar2 = *pauVar1;
        }
LAB_1404817b9:
        lVar15 = lVar15 + -0x12;
        bVar28 = uVar16 != uVar6;
        uVar16 = uVar16 + 1;
        pauVar22 = pauVar20;
      } while (bVar28);
      uVar18 = param_1[1];
      uVar16 = (uVar18 + 1 & 0xfffffffffffffff8) - (uVar18 + 1 >> 3);
      if (uVar18 < 8) {
        uVar16 = uVar18;
      }
    }
    param_1[2] = uVar16 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


