// FUN_140476278 @ 140476278 size=1382

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140476278(undefined8 *param_1,undefined8 *param_2)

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
  undefined8 uVar12;
  undefined8 uVar13;
  byte bVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [16];
  ulonglong uVar22;
  uint uVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined1 (*pauVar26) [16];
  undefined1 (*pauVar27) [16];
  longlong lVar28;
  ushort uVar29;
  uint uVar30;
  longlong lVar31;
  bool bVar32;
  undefined1 auVar33 [16];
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
  lVar17 = param_1[3];
  uVar18 = lVar17 + 1;
  if (uVar18 == 0) {
LAB_1404767c4:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  uVar5 = param_1[1];
  uVar22 = uVar5 + 1;
  uVar24 = (uVar22 & 0xfffffffffffffff8) - (uVar22 >> 3);
  if (uVar5 < 8) {
    uVar24 = uVar5;
  }
  if (uVar24 >> 1 < uVar18) {
    uVar22 = uVar24 + 1;
    if (uVar24 + 1 < uVar18) {
      uVar22 = uVar18;
    }
    if (uVar22 < 0xf) {
      lVar28 = 4;
      if (3 < uVar22) {
        lVar28 = (ulonglong)((uint)uVar22 & 8) + 8;
      }
    }
    else {
      if (uVar22 >> 0x3d != 0) goto LAB_1404767c4;
      uVar18 = (uVar22 * 8) / 7 - 1;
      lVar28 = 0x3f;
      if (uVar18 != 0) {
        for (; uVar18 >> lVar28 == 0; lVar28 = lVar28 + -1) {
        }
      }
      lVar28 = 1L << (-((byte)lVar28 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x38,lVar28);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x38;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    local_98 = param_1 + 4;
    if (lVar17 == 0) {
      lVar17 = 0;
    }
    else {
      pauVar21 = (undefined1 (*) [16])*param_1;
      auVar3 = *pauVar21;
      uVar30 = ~(uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
      lVar28 = 0;
      pauVar27 = pauVar21;
      lVar31 = lVar17;
      do {
        uVar29 = (ushort)uVar30;
        while (uVar29 == 0) {
          auVar3 = pauVar27[1];
          pauVar27 = pauVar27 + 1;
          lVar28 = lVar28 + 0x10;
          uVar29 = ((ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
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
          uVar30 = (uint)uVar29;
        }
        uVar9 = 0;
        if (uVar30 != 0) {
          for (; (uVar30 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
          }
        }
        lVar16 = ((ulonglong)uVar9 + lVar28) * -0x38;
        uVar18 = FUN_140269032(uVar7,uVar8,*(undefined8 *)((longlong)pauVar21 + lVar16 + -0x30),
                               *(undefined8 *)((longlong)pauVar21 + lVar16 + -0x28));
        uVar22 = local_58 & uVar18;
        auVar3 = *(undefined1 (*) [16])(*local_60 + uVar22);
        uVar29 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
        uVar23 = (uint)uVar29;
        if (uVar29 == 0) {
          lVar16 = 0x10;
          do {
            uVar22 = uVar22 + lVar16 & local_58;
            auVar3 = *(undefined1 (*) [16])(*local_60 + uVar22);
            lVar16 = lVar16 + 0x10;
            uVar23 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
          } while (uVar23 == 0);
        }
        uVar10 = 0;
        if (uVar23 != 0) {
          for (; (uVar23 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
          }
        }
        uVar22 = uVar10 + uVar22 & local_58;
        if (-1 < (char)(*local_60)[uVar22]) {
          auVar3 = *local_60;
          uVar29 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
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
          uVar23 = 0;
          if (uVar29 != 0) {
            for (; (uVar29 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
            }
          }
          uVar22 = (ulonglong)uVar23;
        }
        uVar30 = uVar30 - 1 & uVar30;
        lVar31 = lVar31 + -1;
        bVar14 = (byte)(uVar18 >> 0x39);
        (*local_60)[uVar22] = bVar14;
        local_60[1][uVar22 - 0x10 & local_58] = bVar14;
        lVar16 = ~((ulonglong)uVar9 + lVar28) * 0x38;
        lVar25 = ~uVar22 * 0x38;
        *(undefined8 *)((longlong)local_60 + lVar25 + 0x30) =
             *(undefined8 *)((longlong)pauVar21 + lVar16 + 0x30);
        auVar3 = *(undefined1 (*) [16])((longlong)pauVar21 + lVar16);
        puVar1 = (undefined8 *)((longlong)pauVar21 + lVar16 + 0x10);
        uVar6 = *puVar1;
        uVar12 = puVar1[1];
        puVar1 = (undefined8 *)((longlong)pauVar21 + lVar16 + 0x20);
        uVar13 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)local_60 + lVar25 + 0x20);
        *puVar2 = *puVar1;
        puVar2[1] = uVar13;
        puVar1 = (undefined8 *)((longlong)local_60 + lVar25 + 0x10);
        *puVar1 = uVar6;
        puVar1[1] = uVar12;
        *(undefined1 (*) [16])((longlong)local_60 + lVar25) = auVar3;
      } while (lVar31 != 0);
    }
    local_70 = local_50 - lVar17;
    local_68 = lVar17;
    lVar17 = 0;
    do {
      pauVar21 = (undefined1 (*) [16])param_1[lVar17];
      param_1[lVar17] = (&local_80)[lVar17];
      (&local_80)[lVar17] = pauVar21;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar22 == 0) {
      uVar18 = 0;
    }
    else {
      pauVar21 = (undefined1 (*) [16])*param_1;
      lVar17 = ((uVar22 >> 4) + 1) - (ulonglong)((uVar22 & 0xf) == 0);
      pauVar27 = pauVar21;
      do {
        auVar33[0] = -((char)(*pauVar27)[0] < '\0');
        auVar33[1] = -((char)(*pauVar27)[1] < '\0');
        auVar33[2] = -((char)(*pauVar27)[2] < '\0');
        auVar33[3] = -((char)(*pauVar27)[3] < '\0');
        auVar33[4] = -((char)(*pauVar27)[4] < '\0');
        auVar33[5] = -((char)(*pauVar27)[5] < '\0');
        auVar33[6] = -((char)(*pauVar27)[6] < '\0');
        auVar33[7] = -((char)(*pauVar27)[7] < '\0');
        auVar33[8] = -((char)(*pauVar27)[8] < '\0');
        auVar33[9] = -((char)(*pauVar27)[9] < SUB161((undefined1  [16])0x0,9));
        auVar33[10] = -((char)(*pauVar27)[10] < SUB161((undefined1  [16])0x0,10));
        auVar33[0xb] = -((char)(*pauVar27)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar33[0xc] = -((char)(*pauVar27)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar33[0xd] = -((char)(*pauVar27)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar33[0xe] = -((char)(*pauVar27)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar33[0xf] = -((char)(*pauVar27)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar27 = auVar33 | auVar3;
        pauVar27 = pauVar27 + 1;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
      uVar18 = 0x10;
      if (0x10 < uVar22) {
        uVar18 = uVar22;
      }
      uVar24 = 0x10;
      if (uVar22 < 0x10) {
        uVar24 = uVar22;
      }
      FUN_140469a10(*pauVar21 + uVar18,pauVar21,uVar24);
      uVar7 = *param_2;
      uVar8 = param_2[1];
      uVar18 = 0;
      lVar17 = 0;
      uVar22 = uVar5;
      do {
        if (SBORROW1('\0',(*pauVar21)[uVar18])) {
          pauVar26 = (undefined1 (*) [16])(~uVar18 * 0x38 + (longlong)pauVar21);
          pauVar27 = pauVar21;
          while( true ) {
            uVar15 = FUN_140269032(uVar7,uVar8,
                                   *(undefined8 *)((longlong)pauVar27 + uVar18 * -0x38 + -0x30),
                                   *(undefined8 *)((longlong)pauVar27 + uVar18 * -0x38 + -0x28));
            uVar19 = uVar22 & uVar15;
            auVar3 = *(undefined1 (*) [16])(*pauVar27 + uVar19);
            uVar29 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
            uVar30 = (uint)uVar29;
            uVar24 = uVar19;
            if (uVar29 == 0) {
              lVar28 = 0x10;
              do {
                uVar24 = uVar24 + lVar28 & uVar22;
                auVar3 = *(undefined1 (*) [16])(*pauVar27 + uVar24);
                lVar28 = lVar28 + 0x10;
                uVar30 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
              } while (uVar30 == 0);
            }
            uVar9 = 0;
            if (uVar30 != 0) {
              for (; (uVar30 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
              }
            }
            uVar24 = uVar9 + uVar24 & uVar22;
            if (-1 < (char)(*pauVar27)[uVar24]) {
              auVar3 = *pauVar27;
              uVar29 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
              uVar30 = 0;
              if (uVar29 != 0) {
                for (; (uVar29 >> uVar30 & 1) == 0; uVar30 = uVar30 + 1) {
                }
              }
              uVar24 = (ulonglong)uVar30;
            }
            bVar14 = (byte)(uVar15 >> 0x38);
            if (((uVar24 - uVar19 ^ uVar18 - uVar19) & uVar22) < 0x10) {
              bVar14 = bVar14 >> 1;
              (*pauVar27)[uVar18] = bVar14;
              pauVar20 = (undefined1 (*) [16])*param_1;
              pauVar20[1][uVar18 - 0x10 & uVar22] = bVar14;
              goto LAB_1404764c5;
            }
            cVar4 = (*pauVar27)[uVar24];
            bVar14 = bVar14 >> 1;
            (*pauVar27)[uVar24] = bVar14;
            pauVar20 = (undefined1 (*) [16])*param_1;
            pauVar20[1][uVar24 - 0x10 & uVar22] = bVar14;
            if (cVar4 == -1) break;
            lVar28 = -7;
            do {
              uVar6 = *(undefined8 *)(*pauVar21 + lVar28 * 8 + lVar17);
              *(undefined8 *)(*pauVar21 + lVar28 * 8 + lVar17) =
                   *(undefined8 *)((longlong)pauVar27 + lVar28 * 8 + uVar24 * -0x38);
              *(undefined8 *)((longlong)pauVar27 + lVar28 * 8 + uVar24 * -0x38) = uVar6;
              lVar28 = lVar28 + 1;
            } while (lVar28 != 0);
            pauVar27 = (undefined1 (*) [16])*param_1;
            uVar22 = param_1[1];
          }
          pauVar27 = (undefined1 (*) [16])((longlong)pauVar27 + ~uVar24 * 0x38);
          uVar22 = param_1[1];
          (*pauVar20)[uVar18] = 0xff;
          pauVar20[1][uVar18 - 0x10 & uVar22] = 0xff;
          *(undefined8 *)pauVar27[3] = *(undefined8 *)pauVar26[3];
          auVar3 = *pauVar26;
          uVar6 = *(undefined8 *)pauVar26[1];
          uVar12 = *(undefined8 *)(pauVar26[1] + 8);
          uVar13 = *(undefined8 *)(pauVar26[2] + 8);
          *(undefined8 *)pauVar27[2] = *(undefined8 *)pauVar26[2];
          *(undefined8 *)(pauVar27[2] + 8) = uVar13;
          *(undefined8 *)pauVar27[1] = uVar6;
          *(undefined8 *)(pauVar27[1] + 8) = uVar12;
          *pauVar27 = auVar3;
LAB_1404764c5:
          pauVar21 = pauVar20;
        }
        lVar17 = lVar17 + -0x38;
        bVar32 = uVar18 != uVar5;
        uVar18 = uVar18 + 1;
      } while (bVar32);
      uVar22 = param_1[1];
      uVar18 = (uVar22 + 1 & 0xfffffffffffffff8) - (uVar22 + 1 >> 3);
      if (uVar22 < 8) {
        uVar18 = uVar22;
      }
    }
    param_1[2] = uVar18 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


