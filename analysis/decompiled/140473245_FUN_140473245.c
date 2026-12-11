// FUN_140473245 @ 140473245 size=1334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140473245(undefined8 *param_1,undefined8 *param_2)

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
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 (*pauVar19) [16];
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined1 (*pauVar24) [16];
  longlong lVar25;
  undefined1 (*pauVar26) [16];
  longlong lVar27;
  longlong lVar28;
  ushort uVar29;
  uint uVar30;
  bool bVar31;
  undefined1 auVar32 [16];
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
  lVar28 = param_1[3];
  uVar17 = lVar28 + 1;
  if (uVar17 == 0) {
LAB_140473761:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  uVar5 = param_1[1];
  uVar20 = uVar5 + 1;
  uVar22 = (uVar20 & 0xfffffffffffffff8) - (uVar20 >> 3);
  if (uVar5 < 8) {
    uVar22 = uVar5;
  }
  if (uVar22 >> 1 < uVar17) {
    uVar20 = uVar22 + 1;
    if (uVar22 + 1 < uVar17) {
      uVar20 = uVar17;
    }
    if (uVar20 < 0xf) {
      lVar25 = 4;
      if (3 < uVar20) {
        lVar25 = (ulonglong)((uint)uVar20 & 8) + 8;
      }
    }
    else {
      if (uVar20 >> 0x3d != 0) goto LAB_140473761;
      uVar17 = (uVar20 * 8) / 7 - 1;
      lVar25 = 0x3f;
      if (uVar17 != 0) {
        for (; uVar17 >> lVar25 == 0; lVar25 = lVar25 + -1) {
        }
      }
      lVar25 = 1L << (-((byte)lVar25 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x38,lVar25);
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
    if (lVar28 == 0) {
      local_68 = 0;
    }
    else {
      pauVar16 = (undefined1 (*) [16])*param_1;
      auVar3 = *pauVar16;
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
      lVar25 = 0;
      pauVar26 = pauVar16;
      do {
        uVar29 = (ushort)uVar30;
        while (uVar29 == 0) {
          auVar3 = pauVar26[1];
          pauVar26 = pauVar26 + 1;
          lVar25 = lVar25 + 0x10;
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
        uVar17 = FUN_1400b61c7(uVar7,uVar8,
                               (longlong)pauVar16 + ((ulonglong)uVar9 + lVar25) * -0x38 + -0x38);
        uVar20 = local_58 & uVar17;
        auVar3 = *(undefined1 (*) [16])(*local_60 + uVar20);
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
        uVar21 = (uint)uVar29;
        if (uVar29 == 0) {
          lVar23 = 0x10;
          do {
            uVar20 = uVar20 + lVar23 & local_58;
            auVar3 = *(undefined1 (*) [16])(*local_60 + uVar20);
            lVar23 = lVar23 + 0x10;
            uVar21 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
          } while (uVar21 == 0);
        }
        uVar10 = 0;
        if (uVar21 != 0) {
          for (; (uVar21 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
          }
        }
        uVar20 = uVar10 + uVar20 & local_58;
        if (-1 < (char)(*local_60)[uVar20]) {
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
          uVar21 = 0;
          if (uVar29 != 0) {
            for (; (uVar29 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
            }
          }
          uVar20 = (ulonglong)uVar21;
        }
        uVar30 = uVar30 - 1 & uVar30;
        lVar28 = lVar28 + -1;
        bVar14 = (byte)(uVar17 >> 0x39);
        (*local_60)[uVar20] = bVar14;
        local_60[1][uVar20 - 0x10 & local_58] = bVar14;
        pauVar16 = (undefined1 (*) [16])*param_1;
        lVar27 = ~((ulonglong)uVar9 + lVar25) * 0x38;
        lVar23 = ~uVar20 * 0x38;
        *(undefined8 *)((longlong)local_60 + lVar23 + 0x30) =
             *(undefined8 *)((longlong)pauVar16 + lVar27 + 0x30);
        auVar3 = *(undefined1 (*) [16])((longlong)pauVar16 + lVar27);
        puVar1 = (undefined8 *)((longlong)pauVar16 + lVar27 + 0x10);
        uVar6 = *puVar1;
        uVar12 = puVar1[1];
        puVar1 = (undefined8 *)((longlong)pauVar16 + lVar27 + 0x20);
        uVar13 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)local_60 + lVar23 + 0x20);
        *puVar2 = *puVar1;
        puVar2[1] = uVar13;
        puVar1 = (undefined8 *)((longlong)local_60 + lVar23 + 0x10);
        *puVar1 = uVar6;
        puVar1[1] = uVar12;
        *(undefined1 (*) [16])((longlong)local_60 + lVar23) = auVar3;
      } while (lVar28 != 0);
      local_68 = param_1[3];
    }
    local_70 = local_50 - local_68;
    lVar28 = 0;
    do {
      pauVar16 = (undefined1 (*) [16])param_1[lVar28];
      param_1[lVar28] = (&local_80)[lVar28];
      (&local_80)[lVar28] = pauVar16;
      lVar28 = lVar28 + 1;
    } while (lVar28 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar20 == 0) {
      uVar17 = 0;
    }
    else {
      pauVar16 = (undefined1 (*) [16])*param_1;
      lVar28 = ((uVar20 >> 4) + 1) - (ulonglong)((uVar20 & 0xf) == 0);
      pauVar26 = pauVar16;
      do {
        auVar32[0] = -((char)(*pauVar26)[0] < '\0');
        auVar32[1] = -((char)(*pauVar26)[1] < '\0');
        auVar32[2] = -((char)(*pauVar26)[2] < '\0');
        auVar32[3] = -((char)(*pauVar26)[3] < '\0');
        auVar32[4] = -((char)(*pauVar26)[4] < '\0');
        auVar32[5] = -((char)(*pauVar26)[5] < '\0');
        auVar32[6] = -((char)(*pauVar26)[6] < '\0');
        auVar32[7] = -((char)(*pauVar26)[7] < '\0');
        auVar32[8] = -((char)(*pauVar26)[8] < '\0');
        auVar32[9] = -((char)(*pauVar26)[9] < SUB161((undefined1  [16])0x0,9));
        auVar32[10] = -((char)(*pauVar26)[10] < SUB161((undefined1  [16])0x0,10));
        auVar32[0xb] = -((char)(*pauVar26)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar32[0xc] = -((char)(*pauVar26)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar32[0xd] = -((char)(*pauVar26)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar32[0xe] = -((char)(*pauVar26)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar32[0xf] = -((char)(*pauVar26)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar26 = auVar32 | auVar3;
        pauVar26 = pauVar26 + 1;
        lVar28 = lVar28 + -1;
      } while (lVar28 != 0);
      uVar17 = 0x10;
      if (0x10 < uVar20) {
        uVar17 = uVar20;
      }
      uVar22 = 0x10;
      if (uVar20 < 0x10) {
        uVar22 = uVar20;
      }
      FUN_140469a10(*pauVar16 + uVar17,pauVar16,uVar22);
      uVar7 = *param_2;
      uVar8 = param_2[1];
      uVar17 = 0;
      lVar28 = 0;
      uVar20 = uVar5;
      do {
        if (SBORROW1('\0',(*pauVar16)[uVar17])) {
          pauVar24 = (undefined1 (*) [16])(~uVar17 * 0x38 + (longlong)pauVar16);
          pauVar26 = pauVar16;
          while( true ) {
            uVar15 = FUN_1400b61c7(uVar7,uVar8,(longlong)pauVar26 + uVar17 * -0x38 + -0x38);
            uVar18 = uVar20 & uVar15;
            auVar3 = *(undefined1 (*) [16])(*pauVar26 + uVar18);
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
            uVar22 = uVar18;
            if (uVar29 == 0) {
              lVar25 = 0x10;
              do {
                uVar22 = uVar22 + lVar25 & uVar20;
                auVar3 = *(undefined1 (*) [16])(*pauVar26 + uVar22);
                lVar25 = lVar25 + 0x10;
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
            uVar22 = uVar9 + uVar22 & uVar20;
            if (-1 < (char)(*pauVar26)[uVar22]) {
              auVar3 = *pauVar26;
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
              uVar22 = (ulonglong)uVar30;
            }
            bVar14 = (byte)(uVar15 >> 0x38);
            if (((uVar22 - uVar18 ^ uVar17 - uVar18) & uVar20) < 0x10) {
              bVar14 = bVar14 >> 1;
              (*pauVar26)[uVar17] = bVar14;
              pauVar19 = (undefined1 (*) [16])*param_1;
              pauVar19[1][uVar17 - 0x10 & uVar20] = bVar14;
              goto LAB_140473483;
            }
            cVar4 = (*pauVar26)[uVar22];
            bVar14 = bVar14 >> 1;
            (*pauVar26)[uVar22] = bVar14;
            pauVar19 = (undefined1 (*) [16])*param_1;
            pauVar19[1][uVar22 - 0x10 & uVar20] = bVar14;
            if (cVar4 == -1) break;
            lVar25 = -7;
            do {
              uVar6 = *(undefined8 *)(*pauVar16 + lVar25 * 8 + lVar28);
              *(undefined8 *)(*pauVar16 + lVar25 * 8 + lVar28) =
                   *(undefined8 *)((longlong)pauVar26 + lVar25 * 8 + uVar22 * -0x38);
              *(undefined8 *)((longlong)pauVar26 + lVar25 * 8 + uVar22 * -0x38) = uVar6;
              lVar25 = lVar25 + 1;
            } while (lVar25 != 0);
            pauVar26 = (undefined1 (*) [16])*param_1;
            uVar20 = param_1[1];
          }
          pauVar26 = (undefined1 (*) [16])((longlong)pauVar26 + ~uVar22 * 0x38);
          uVar20 = param_1[1];
          (*pauVar19)[uVar17] = 0xff;
          pauVar19[1][uVar17 - 0x10 & uVar20] = 0xff;
          *(undefined8 *)pauVar26[3] = *(undefined8 *)pauVar24[3];
          auVar3 = *pauVar24;
          uVar6 = *(undefined8 *)pauVar24[1];
          uVar12 = *(undefined8 *)(pauVar24[1] + 8);
          uVar13 = *(undefined8 *)(pauVar24[2] + 8);
          *(undefined8 *)pauVar26[2] = *(undefined8 *)pauVar24[2];
          *(undefined8 *)(pauVar26[2] + 8) = uVar13;
          *(undefined8 *)pauVar26[1] = uVar6;
          *(undefined8 *)(pauVar26[1] + 8) = uVar12;
          *pauVar26 = auVar3;
LAB_140473483:
          pauVar16 = pauVar19;
        }
        lVar28 = lVar28 + -0x38;
        bVar31 = uVar17 != uVar5;
        uVar17 = uVar17 + 1;
      } while (bVar31);
      uVar20 = param_1[1];
      uVar17 = (uVar20 + 1 & 0xfffffffffffffff8) - (uVar20 + 1 >> 3);
      if (uVar20 < 8) {
        uVar17 = uVar20;
      }
    }
    param_1[2] = uVar17 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


