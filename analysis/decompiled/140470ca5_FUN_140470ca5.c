// FUN_140470ca5 @ 140470ca5 size=1364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140470ca5(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  code *pcVar9;
  byte bVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  ulonglong uVar20;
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
  lVar12 = param_1[3];
  uVar13 = lVar12 + 1;
  if (uVar13 == 0) {
LAB_1404711df:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar21 = param_1[1];
  uVar17 = uVar21 + 1;
  uVar20 = (uVar17 & 0xfffffffffffffff8) - (uVar17 >> 3);
  if (uVar21 < 8) {
    uVar20 = uVar21;
  }
  if (uVar20 >> 1 < uVar13) {
    uVar17 = uVar20 + 1;
    if (uVar20 + 1 < uVar13) {
      uVar17 = uVar13;
    }
    if (uVar17 < 0xf) {
      lVar24 = 4;
      if (3 < uVar17) {
        lVar24 = (ulonglong)((uint)uVar17 & 8) + 8;
      }
    }
    else {
      if (uVar17 >> 0x3d != 0) goto LAB_1404711df;
      uVar13 = (uVar17 * 8) / 7 - 1;
      lVar24 = 0x3f;
      if (uVar13 != 0) {
        for (; uVar13 >> lVar24 == 0; lVar24 = lVar24 + -1) {
        }
      }
      lVar24 = 1L << (-((byte)lVar24 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x28,lVar24);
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
    if (lVar12 == 0) {
      lVar12 = 0;
    }
    else {
      pauVar16 = (undefined1 (*) [16])*param_1;
      auVar3 = *pauVar16;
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
      uVar6 = *param_2;
      uVar7 = param_2[1];
      lVar24 = 0;
      pauVar19 = pauVar16;
      lVar27 = lVar12;
      do {
        uVar25 = (ushort)uVar26;
        while (uVar25 == 0) {
          auVar3 = pauVar19[1];
          pauVar19 = pauVar19 + 1;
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
        uVar18 = 0;
        if (uVar26 != 0) {
          for (; (uVar26 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
          }
        }
        uVar21 = (ulonglong)uVar18 + lVar24;
        uVar13 = FUN_140269032(uVar6,uVar7,
                               *(undefined8 *)((longlong)pauVar16 + uVar21 * -0x28 + -0x20),
                               *(undefined8 *)((longlong)pauVar16 + uVar21 * -0x28 + -0x18));
        uVar17 = local_58 & uVar13;
        auVar3 = *(undefined1 (*) [16])(*local_60 + uVar17);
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
        uVar18 = (uint)uVar25;
        if (uVar25 == 0) {
          lVar23 = 0x10;
          do {
            uVar17 = uVar17 + lVar23 & local_58;
            auVar3 = *(undefined1 (*) [16])(*local_60 + uVar17);
            lVar23 = lVar23 + 0x10;
            uVar18 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
          } while (uVar18 == 0);
        }
        uVar8 = 0;
        if (uVar18 != 0) {
          for (; (uVar18 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        uVar17 = uVar8 + uVar17 & local_58;
        if (-1 < (char)(*local_60)[uVar17]) {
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
          uVar18 = 0;
          if (uVar25 != 0) {
            for (; (uVar25 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
            }
          }
          uVar17 = (ulonglong)uVar18;
        }
        uVar26 = uVar26 - 1 & uVar26;
        lVar27 = lVar27 + -1;
        bVar10 = (byte)(uVar13 >> 0x39);
        (*local_60)[uVar17] = bVar10;
        local_60[1][uVar17 - 0x10 & local_58] = bVar10;
        uVar21 = ~uVar21;
        uVar17 = ~uVar17;
        *(undefined8 *)((longlong)local_60 + uVar17 * 0x28 + 0x20) =
             *(undefined8 *)((longlong)pauVar16 + uVar21 * 0x28 + 0x20);
        auVar3 = *(undefined1 (*) [16])((longlong)pauVar16 + uVar21 * 0x28);
        puVar1 = (undefined8 *)((longlong)pauVar16 + uVar21 * 0x28 + 0x10);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)local_60 + uVar17 * 0x28 + 0x10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined1 (*) [16])((longlong)local_60 + uVar17 * 0x28) = auVar3;
      } while (lVar27 != 0);
    }
    local_70 = local_50 - lVar12;
    local_68 = lVar12;
    lVar12 = 0;
    do {
      pauVar16 = (undefined1 (*) [16])param_1[lVar12];
      param_1[lVar12] = (&local_80)[lVar12];
      (&local_80)[lVar12] = pauVar16;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar17 == 0) {
      uVar13 = 0;
    }
    else {
      pauVar16 = (undefined1 (*) [16])*param_1;
      lVar12 = ((uVar17 >> 4) + 1) - (ulonglong)((uVar17 & 0xf) == 0);
      pauVar19 = pauVar16;
      do {
        auVar29[0] = -((char)(*pauVar19)[0] < '\0');
        auVar29[1] = -((char)(*pauVar19)[1] < '\0');
        auVar29[2] = -((char)(*pauVar19)[2] < '\0');
        auVar29[3] = -((char)(*pauVar19)[3] < '\0');
        auVar29[4] = -((char)(*pauVar19)[4] < '\0');
        auVar29[5] = -((char)(*pauVar19)[5] < '\0');
        auVar29[6] = -((char)(*pauVar19)[6] < '\0');
        auVar29[7] = -((char)(*pauVar19)[7] < '\0');
        auVar29[8] = -((char)(*pauVar19)[8] < '\0');
        auVar29[9] = -((char)(*pauVar19)[9] < SUB161((undefined1  [16])0x0,9));
        auVar29[10] = -((char)(*pauVar19)[10] < SUB161((undefined1  [16])0x0,10));
        auVar29[0xb] = -((char)(*pauVar19)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar29[0xc] = -((char)(*pauVar19)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar29[0xd] = -((char)(*pauVar19)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar29[0xe] = -((char)(*pauVar19)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar29[0xf] = -((char)(*pauVar19)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar19 = auVar29 | auVar3;
        pauVar19 = pauVar19 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      uVar13 = 0x10;
      if (0x10 < uVar17) {
        uVar13 = uVar17;
      }
      uVar20 = 0x10;
      if (uVar17 < 0x10) {
        uVar20 = uVar17;
      }
      FUN_140469a10(*pauVar16 + uVar13,pauVar16,uVar20);
      uVar6 = *param_2;
      uVar7 = param_2[1];
      uVar13 = 0;
      lVar12 = 0;
      uVar17 = uVar21;
      do {
        if (SBORROW1('\0',(*pauVar16)[uVar13])) {
          pauVar19 = (undefined1 (*) [16])((longlong)pauVar16 + ~uVar13 * 0x28);
          pauVar22 = pauVar16;
          while( true ) {
            uVar11 = FUN_140269032(uVar6,uVar7,
                                   *(undefined8 *)((longlong)pauVar22 + uVar13 * -0x28 + -0x20),
                                   *(undefined8 *)((longlong)pauVar22 + uVar13 * -0x28 + -0x18));
            uVar14 = uVar17 & uVar11;
            auVar3 = *(undefined1 (*) [16])(*pauVar22 + uVar14);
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
            uVar20 = uVar14;
            if (uVar25 == 0) {
              lVar24 = 0x10;
              do {
                uVar20 = uVar20 + lVar24 & uVar17;
                auVar3 = *(undefined1 (*) [16])(*pauVar22 + uVar20);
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
            uVar18 = 0;
            if (uVar26 != 0) {
              for (; (uVar26 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
              }
            }
            uVar20 = uVar18 + uVar20 & uVar17;
            if (-1 < (char)(*pauVar22)[uVar20]) {
              auVar3 = *pauVar22;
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
              uVar20 = (ulonglong)uVar26;
            }
            bVar10 = (byte)(uVar11 >> 0x38);
            if (((uVar20 - uVar14 ^ uVar13 - uVar14) & uVar17) < 0x10) {
              bVar10 = bVar10 >> 1;
              (*pauVar22)[uVar13] = bVar10;
              pauVar15 = (undefined1 (*) [16])*param_1;
              pauVar15[1][uVar13 - 0x10 & uVar17] = bVar10;
              goto LAB_140470ef4;
            }
            cVar4 = (*pauVar22)[uVar20];
            bVar10 = bVar10 >> 1;
            (*pauVar22)[uVar20] = bVar10;
            pauVar15 = (undefined1 (*) [16])*param_1;
            pauVar15[1][uVar20 - 0x10 & uVar17] = bVar10;
            if (cVar4 == -1) break;
            lVar24 = -5;
            do {
              uVar5 = *(undefined8 *)(*pauVar16 + lVar24 * 8 + lVar12);
              *(undefined8 *)(*pauVar16 + lVar24 * 8 + lVar12) =
                   *(undefined8 *)((longlong)pauVar22 + lVar24 * 8 + uVar20 * -0x28);
              *(undefined8 *)((longlong)pauVar22 + lVar24 * 8 + uVar20 * -0x28) = uVar5;
              lVar24 = lVar24 + 1;
            } while (lVar24 != 0);
            pauVar22 = (undefined1 (*) [16])*param_1;
            uVar17 = param_1[1];
          }
          pauVar22 = (undefined1 (*) [16])((longlong)pauVar22 + ~uVar20 * 0x28);
          uVar17 = param_1[1];
          (*pauVar15)[uVar13] = 0xff;
          pauVar15[1][uVar13 - 0x10 & uVar17] = 0xff;
          *(undefined8 *)pauVar22[2] = *(undefined8 *)pauVar19[2];
          auVar3 = *pauVar19;
          uVar5 = *(undefined8 *)(pauVar19[1] + 8);
          *(undefined8 *)pauVar22[1] = *(undefined8 *)pauVar19[1];
          *(undefined8 *)(pauVar22[1] + 8) = uVar5;
          *pauVar22 = auVar3;
LAB_140470ef4:
          pauVar16 = pauVar15;
        }
        lVar12 = lVar12 + -0x28;
        bVar28 = uVar13 != uVar21;
        uVar13 = uVar13 + 1;
      } while (bVar28);
      uVar17 = param_1[1];
      uVar13 = (uVar17 + 1 & 0xfffffffffffffff8) - (uVar17 + 1 >> 3);
      if (uVar17 < 8) {
        uVar13 = uVar17;
      }
    }
    param_1[2] = uVar13 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


