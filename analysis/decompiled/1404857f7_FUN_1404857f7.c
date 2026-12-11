// FUN_1404857f7 @ 1404857f7 size=1325

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1404857f7(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  char cVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  byte bVar12;
  ulonglong uVar13;
  undefined1 (*pauVar14) [16];
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 (*pauVar17) [16];
  ulonglong uVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  ulonglong uVar21;
  longlong lVar22;
  undefined1 (*pauVar23) [16];
  longlong lVar24;
  longlong lVar25;
  ushort uVar26;
  uint uVar27;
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
  lVar25 = param_1[3];
  uVar15 = lVar25 + 1;
  if (uVar15 == 0) {
LAB_140485d0a:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  uVar5 = param_1[1];
  uVar18 = uVar5 + 1;
  uVar21 = (uVar18 & 0xfffffffffffffff8) - (uVar18 >> 3);
  if (uVar5 < 8) {
    uVar21 = uVar5;
  }
  if (uVar21 >> 1 < uVar15) {
    uVar18 = uVar21 + 1;
    if (uVar21 + 1 < uVar15) {
      uVar18 = uVar15;
    }
    if (uVar18 < 0xf) {
      lVar22 = 4;
      if (3 < uVar18) {
        lVar22 = (ulonglong)((uint)uVar18 & 8) + 8;
      }
    }
    else {
      if (uVar18 >> 0x3d != 0) goto LAB_140485d0a;
      uVar15 = (uVar18 * 8) / 7 - 1;
      lVar22 = 0x3f;
      if (uVar15 != 0) {
        for (; uVar15 >> lVar22 == 0; lVar22 = lVar22 + -1) {
        }
      }
      lVar22 = 1L << (-((byte)lVar22 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x28,lVar22);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x28;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    local_98 = param_1 + 4;
    if (lVar25 == 0) {
      local_68 = 0;
    }
    else {
      pauVar14 = (undefined1 (*) [16])*param_1;
      auVar3 = *pauVar14;
      uVar27 = ~(uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
      uVar7 = *param_2;
      uVar8 = param_2[1];
      lVar22 = 0;
      pauVar20 = pauVar14;
      do {
        uVar26 = (ushort)uVar27;
        while (uVar26 == 0) {
          auVar3 = pauVar20[1];
          pauVar20 = pauVar20 + 1;
          lVar22 = lVar22 + 0x10;
          uVar26 = ((ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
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
          uVar27 = (uint)uVar26;
        }
        uVar9 = 0;
        if (uVar27 != 0) {
          for (; (uVar27 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
          }
        }
        uVar15 = FUN_1403b44fb(uVar7,uVar8,
                               (longlong)pauVar14 + ((ulonglong)uVar9 + lVar22) * -0x28 + -0x28);
        uVar18 = local_58 & uVar15;
        auVar3 = *(undefined1 (*) [16])(*local_60 + uVar18);
        uVar26 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
        uVar19 = (uint)uVar26;
        if (uVar26 == 0) {
          lVar24 = 0x10;
          do {
            uVar18 = uVar18 + lVar24 & local_58;
            auVar3 = *(undefined1 (*) [16])(*local_60 + uVar18);
            lVar24 = lVar24 + 0x10;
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
        uVar10 = 0;
        if (uVar19 != 0) {
          for (; (uVar19 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
          }
        }
        uVar18 = uVar10 + uVar18 & local_58;
        if (-1 < (char)(*local_60)[uVar18]) {
          auVar3 = *local_60;
          uVar26 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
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
          if (uVar26 != 0) {
            for (; (uVar26 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
            }
          }
          uVar18 = (ulonglong)uVar19;
        }
        uVar27 = uVar27 - 1 & uVar27;
        lVar25 = lVar25 + -1;
        bVar12 = (byte)(uVar15 >> 0x39);
        (*local_60)[uVar18] = bVar12;
        local_60[1][uVar18 - 0x10 & local_58] = bVar12;
        pauVar14 = (undefined1 (*) [16])*param_1;
        uVar15 = ~((ulonglong)uVar9 + lVar22);
        uVar18 = ~uVar18;
        *(undefined8 *)((longlong)local_60 + uVar18 * 0x28 + 0x20) =
             *(undefined8 *)((longlong)pauVar14 + uVar15 * 0x28 + 0x20);
        auVar3 = *(undefined1 (*) [16])((longlong)pauVar14 + uVar15 * 0x28);
        puVar1 = (undefined8 *)((longlong)pauVar14 + uVar15 * 0x28 + 0x10);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)local_60 + uVar18 * 0x28 + 0x10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        *(undefined1 (*) [16])((longlong)local_60 + uVar18 * 0x28) = auVar3;
      } while (lVar25 != 0);
      local_68 = param_1[3];
    }
    local_70 = local_50 - local_68;
    lVar25 = 0;
    do {
      pauVar14 = (undefined1 (*) [16])param_1[lVar25];
      param_1[lVar25] = (&local_80)[lVar25];
      (&local_80)[lVar25] = pauVar14;
      lVar25 = lVar25 + 1;
    } while (lVar25 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar18 == 0) {
      uVar15 = 0;
    }
    else {
      pauVar14 = (undefined1 (*) [16])*param_1;
      lVar25 = ((uVar18 >> 4) + 1) - (ulonglong)((uVar18 & 0xf) == 0);
      pauVar20 = pauVar14;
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
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
      uVar15 = 0x10;
      if (0x10 < uVar18) {
        uVar15 = uVar18;
      }
      uVar21 = 0x10;
      if (uVar18 < 0x10) {
        uVar21 = uVar18;
      }
      FUN_140469a10(*pauVar14 + uVar15,pauVar14,uVar21);
      uVar7 = *param_2;
      uVar8 = param_2[1];
      uVar15 = 0;
      lVar25 = 0;
      uVar18 = uVar5;
      do {
        if (SBORROW1('\0',(*pauVar14)[uVar15])) {
          pauVar20 = (undefined1 (*) [16])((longlong)pauVar14 + ~uVar15 * 0x28);
          pauVar23 = pauVar14;
          while( true ) {
            uVar13 = FUN_1403b44fb(uVar7,uVar8,(longlong)pauVar23 + uVar15 * -0x28 + -0x28);
            uVar16 = uVar18 & uVar13;
            auVar3 = *(undefined1 (*) [16])(*pauVar23 + uVar16);
            uVar26 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
            uVar27 = (uint)uVar26;
            uVar21 = uVar16;
            if (uVar26 == 0) {
              lVar22 = 0x10;
              do {
                uVar21 = uVar21 + lVar22 & uVar18;
                auVar3 = *(undefined1 (*) [16])(*pauVar23 + uVar21);
                lVar22 = lVar22 + 0x10;
                uVar27 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
              } while (uVar27 == 0);
            }
            uVar9 = 0;
            if (uVar27 != 0) {
              for (; (uVar27 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
              }
            }
            uVar21 = uVar9 + uVar21 & uVar18;
            if (-1 < (char)(*pauVar23)[uVar21]) {
              auVar3 = *pauVar23;
              uVar26 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
              uVar27 = 0;
              if (uVar26 != 0) {
                for (; (uVar26 >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
                }
              }
              uVar21 = (ulonglong)uVar27;
            }
            bVar12 = (byte)(uVar13 >> 0x38);
            if (((uVar21 - uVar16 ^ uVar15 - uVar16) & uVar18) < 0x10) {
              bVar12 = bVar12 >> 1;
              (*pauVar23)[uVar15] = bVar12;
              pauVar17 = (undefined1 (*) [16])*param_1;
              pauVar17[1][uVar15 - 0x10 & uVar18] = bVar12;
              goto LAB_140485a35;
            }
            cVar4 = (*pauVar23)[uVar21];
            bVar12 = bVar12 >> 1;
            (*pauVar23)[uVar21] = bVar12;
            pauVar17 = (undefined1 (*) [16])*param_1;
            pauVar17[1][uVar21 - 0x10 & uVar18] = bVar12;
            if (cVar4 == -1) break;
            lVar22 = -5;
            do {
              uVar6 = *(undefined8 *)(*pauVar14 + lVar22 * 8 + lVar25);
              *(undefined8 *)(*pauVar14 + lVar22 * 8 + lVar25) =
                   *(undefined8 *)((longlong)pauVar23 + lVar22 * 8 + uVar21 * -0x28);
              *(undefined8 *)((longlong)pauVar23 + lVar22 * 8 + uVar21 * -0x28) = uVar6;
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0);
            pauVar23 = (undefined1 (*) [16])*param_1;
            uVar18 = param_1[1];
          }
          pauVar23 = (undefined1 (*) [16])((longlong)pauVar23 + ~uVar21 * 0x28);
          uVar18 = param_1[1];
          (*pauVar17)[uVar15] = 0xff;
          pauVar17[1][uVar15 - 0x10 & uVar18] = 0xff;
          *(undefined8 *)pauVar23[2] = *(undefined8 *)pauVar20[2];
          auVar3 = *pauVar20;
          uVar6 = *(undefined8 *)(pauVar20[1] + 8);
          *(undefined8 *)pauVar23[1] = *(undefined8 *)pauVar20[1];
          *(undefined8 *)(pauVar23[1] + 8) = uVar6;
          *pauVar23 = auVar3;
LAB_140485a35:
          pauVar14 = pauVar17;
        }
        lVar25 = lVar25 + -0x28;
        bVar28 = uVar15 != uVar5;
        uVar15 = uVar15 + 1;
      } while (bVar28);
      uVar18 = param_1[1];
      uVar15 = (uVar18 + 1 & 0xfffffffffffffff8) - (uVar18 + 1 >> 3);
      if (uVar18 < 8) {
        uVar15 = uVar18;
      }
    }
    param_1[2] = uVar15 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


