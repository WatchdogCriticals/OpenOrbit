// FUN_14046e4f9 @ 14046e4f9 size=1301

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14046e4f9(undefined8 *param_1,undefined8 *param_2)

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
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  ushort uVar23;
  uint uVar24;
  longlong lVar25;
  bool bVar26;
  undefined1 auVar27 [16];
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
  lVar12 = param_1[3];
  uVar13 = lVar12 + 1;
  if (uVar13 == 0) {
LAB_14046e9f4:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar3 = param_1[1];
  uVar17 = uVar3 + 1;
  uVar20 = (uVar17 & 0xfffffffffffffff8) - (uVar17 >> 3);
  if (uVar3 < 8) {
    uVar20 = uVar3;
  }
  if (uVar20 >> 1 < uVar13) {
    uVar17 = uVar20 + 1;
    if (uVar20 + 1 < uVar13) {
      uVar17 = uVar13;
    }
    if (uVar17 < 0xf) {
      lVar22 = 4;
      if (3 < uVar17) {
        lVar22 = (ulonglong)((uint)uVar17 & 8) + 8;
      }
    }
    else {
      if (uVar17 >> 0x3d != 0) goto LAB_14046e9f4;
      uVar13 = (uVar17 * 8) / 7 - 1;
      lVar22 = 0x3f;
      if (uVar13 != 0) {
        for (; uVar13 >> lVar22 == 0; lVar22 = lVar22 + -1) {
        }
      }
      lVar22 = 1L << (-((byte)lVar22 ^ 0x3f) & 0x3f);
    }
    FUN_14005d1ec(&local_60,0x10,lVar22);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_98 = param_1 + 4;
    local_90 = 0x10;
    local_88 = 0x10;
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    if (lVar12 == 0) {
      lVar12 = 0;
    }
    else {
      pauVar16 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar16;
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
      lVar22 = 0;
      pauVar19 = pauVar16;
      lVar25 = lVar12;
      do {
        uVar23 = (ushort)uVar24;
        while (uVar23 == 0) {
          auVar1 = pauVar19[1];
          pauVar19 = pauVar19 + 1;
          lVar22 = lVar22 + 0x10;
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
        uVar13 = FUN_140382ff6(uVar5,uVar6,*(undefined8 *)pauVar16[-1 - ((ulonglong)uVar7 + lVar22)]
                              );
        uVar17 = local_58 & uVar13;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar17);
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
        uVar18 = (uint)uVar23;
        if (uVar23 == 0) {
          lVar21 = 0x10;
          do {
            uVar17 = uVar17 + lVar21 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar17);
            lVar21 = lVar21 + 0x10;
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
        uVar8 = 0;
        if (uVar18 != 0) {
          for (; (uVar18 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        uVar17 = uVar8 + uVar17 & local_58;
        if (-1 < (char)(*local_60)[uVar17]) {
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
          uVar18 = 0;
          if (uVar23 != 0) {
            for (; (uVar23 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
            }
          }
          uVar17 = (ulonglong)uVar18;
        }
        uVar24 = uVar24 - 1 & uVar24;
        lVar25 = lVar25 + -1;
        bVar10 = (byte)(uVar13 >> 0x39);
        (*local_60)[uVar17] = bVar10;
        local_60[1][uVar17 - 0x10 & local_58] = bVar10;
        local_60[~uVar17] = pauVar16[~((ulonglong)uVar7 + lVar22)];
      } while (lVar25 != 0);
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
        auVar27[0] = -((char)(*pauVar19)[0] < '\0');
        auVar27[1] = -((char)(*pauVar19)[1] < '\0');
        auVar27[2] = -((char)(*pauVar19)[2] < '\0');
        auVar27[3] = -((char)(*pauVar19)[3] < '\0');
        auVar27[4] = -((char)(*pauVar19)[4] < '\0');
        auVar27[5] = -((char)(*pauVar19)[5] < '\0');
        auVar27[6] = -((char)(*pauVar19)[6] < '\0');
        auVar27[7] = -((char)(*pauVar19)[7] < '\0');
        auVar27[8] = -((char)(*pauVar19)[8] < '\0');
        auVar27[9] = -((char)(*pauVar19)[9] < SUB161((undefined1  [16])0x0,9));
        auVar27[10] = -((char)(*pauVar19)[10] < SUB161((undefined1  [16])0x0,10));
        auVar27[0xb] = -((char)(*pauVar19)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar27[0xc] = -((char)(*pauVar19)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar27[0xd] = -((char)(*pauVar19)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar27[0xe] = -((char)(*pauVar19)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar27[0xf] = -((char)(*pauVar19)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar19 = auVar27 | auVar1;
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
      uVar5 = *param_2;
      uVar6 = param_2[1];
      uVar13 = 0;
      lVar12 = 0;
      uVar17 = uVar3;
      do {
        if (SBORROW1('\0',(*pauVar16)[uVar13])) {
          pauVar19 = pauVar16;
          while( true ) {
            uVar11 = FUN_140382ff6(uVar5,uVar6,*(undefined8 *)pauVar19[-1 - uVar13]);
            uVar14 = uVar17 & uVar11;
            auVar1 = *(undefined1 (*) [16])(*pauVar19 + uVar14);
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
            uVar20 = uVar14;
            if (uVar23 == 0) {
              lVar22 = 0x10;
              do {
                uVar20 = uVar20 + lVar22 & uVar17;
                auVar1 = *(undefined1 (*) [16])(*pauVar19 + uVar20);
                lVar22 = lVar22 + 0x10;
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
            uVar20 = uVar7 + uVar20 & uVar17;
            if (-1 < (char)(*pauVar19)[uVar20]) {
              auVar1 = *pauVar19;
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
              uVar20 = (ulonglong)uVar24;
            }
            bVar10 = (byte)(uVar11 >> 0x38);
            if (((uVar20 - uVar14 ^ uVar13 - uVar14) & uVar17) < 0x10) {
              bVar10 = bVar10 >> 1;
              (*pauVar19)[uVar13] = bVar10;
              pauVar15 = (undefined1 (*) [16])*param_1;
              pauVar15[1][uVar13 - 0x10 & uVar17] = bVar10;
              goto LAB_14046e741;
            }
            cVar2 = (*pauVar19)[uVar20];
            bVar10 = bVar10 >> 1;
            (*pauVar19)[uVar20] = bVar10;
            pauVar15 = (undefined1 (*) [16])*param_1;
            pauVar15[1][uVar20 - 0x10 & uVar17] = bVar10;
            if (cVar2 == -1) break;
            lVar22 = -2;
            do {
              uVar4 = *(undefined8 *)(*pauVar16 + lVar22 * 8 + lVar12);
              *(undefined8 *)(*pauVar16 + lVar22 * 8 + lVar12) =
                   *(undefined8 *)(pauVar19[-uVar20] + lVar22 * 8);
              *(undefined8 *)(pauVar19[-uVar20] + lVar22 * 8) = uVar4;
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0);
            pauVar19 = (undefined1 (*) [16])*param_1;
            uVar17 = param_1[1];
          }
          uVar17 = param_1[1];
          (*pauVar15)[uVar13] = 0xff;
          pauVar15[1][uVar13 - 0x10 & uVar17] = 0xff;
          pauVar19[~uVar20] = pauVar16[~uVar13];
LAB_14046e741:
          pauVar16 = pauVar15;
        }
        lVar12 = lVar12 + -0x10;
        bVar26 = uVar13 != uVar3;
        uVar13 = uVar13 + 1;
      } while (bVar26);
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


