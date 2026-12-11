// FUN_1404847d1 @ 1404847d1 size=1325

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1404847d1(undefined8 *param_1,undefined8 *param_2)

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
  undefined1 (*pauVar21) [16];
  longlong lVar22;
  longlong lVar23;
  ushort uVar24;
  uint uVar25;
  longlong lVar26;
  bool bVar27;
  undefined1 auVar28 [16];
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
LAB_140484ce4:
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
      lVar23 = 4;
      if (3 < uVar17) {
        lVar23 = (ulonglong)((uint)uVar17 & 8) + 8;
      }
    }
    else {
      if (uVar17 >> 0x3d != 0) goto LAB_140484ce4;
      uVar13 = (uVar17 * 8) / 7 - 1;
      lVar23 = 0x3f;
      if (uVar13 != 0) {
        for (; uVar13 >> lVar23 == 0; lVar23 = lVar23 + -1) {
        }
      }
      lVar23 = 1L << (-((byte)lVar23 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x18,lVar23);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_90 = 0x18;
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
      auVar1 = *pauVar16;
      uVar25 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      lVar23 = 0;
      pauVar19 = pauVar16;
      lVar26 = lVar12;
      do {
        uVar24 = (ushort)uVar25;
        while (uVar24 == 0) {
          auVar1 = pauVar19[1];
          pauVar19 = pauVar19 + 1;
          lVar23 = lVar23 + 0x10;
          uVar24 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar25 = (uint)uVar24;
        }
        uVar7 = 0;
        if (uVar25 != 0) {
          for (; (uVar25 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        uVar13 = FUN_140058e8c(uVar5,uVar6,
                               *(undefined4 *)
                                ((longlong)pauVar16 + ((ulonglong)uVar7 + lVar23) * -0x18 + -0x18));
        uVar17 = local_58 & uVar13;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar17);
        uVar24 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar18 = (uint)uVar24;
        if (uVar24 == 0) {
          lVar22 = 0x10;
          do {
            uVar17 = uVar17 + lVar22 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar17);
            lVar22 = lVar22 + 0x10;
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
          uVar24 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          if (uVar24 != 0) {
            for (; (uVar24 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
            }
          }
          uVar17 = (ulonglong)uVar18;
        }
        uVar25 = uVar25 - 1 & uVar25;
        lVar26 = lVar26 + -1;
        bVar10 = (byte)(uVar13 >> 0x39);
        (*local_60)[uVar17] = bVar10;
        local_60[1][uVar17 - 0x10 & local_58] = bVar10;
        uVar13 = ~((ulonglong)uVar7 + lVar23);
        *(undefined8 *)((longlong)local_60 + ~uVar17 * 0x18 + 0x10) =
             *(undefined8 *)((longlong)pauVar16 + uVar13 * 0x18 + 0x10);
        *(undefined1 (*) [16])((longlong)local_60 + ~uVar17 * 0x18) =
             *(undefined1 (*) [16])((longlong)pauVar16 + uVar13 * 0x18);
      } while (lVar26 != 0);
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
        auVar28[0] = -((char)(*pauVar19)[0] < '\0');
        auVar28[1] = -((char)(*pauVar19)[1] < '\0');
        auVar28[2] = -((char)(*pauVar19)[2] < '\0');
        auVar28[3] = -((char)(*pauVar19)[3] < '\0');
        auVar28[4] = -((char)(*pauVar19)[4] < '\0');
        auVar28[5] = -((char)(*pauVar19)[5] < '\0');
        auVar28[6] = -((char)(*pauVar19)[6] < '\0');
        auVar28[7] = -((char)(*pauVar19)[7] < '\0');
        auVar28[8] = -((char)(*pauVar19)[8] < '\0');
        auVar28[9] = -((char)(*pauVar19)[9] < SUB161((undefined1  [16])0x0,9));
        auVar28[10] = -((char)(*pauVar19)[10] < SUB161((undefined1  [16])0x0,10));
        auVar28[0xb] = -((char)(*pauVar19)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar28[0xc] = -((char)(*pauVar19)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar28[0xd] = -((char)(*pauVar19)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar28[0xe] = -((char)(*pauVar19)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar28[0xf] = -((char)(*pauVar19)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar19 = auVar28 | auVar1;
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
          pauVar19 = (undefined1 (*) [16])((longlong)pauVar16 + ~uVar13 * 0x18);
          pauVar21 = pauVar16;
          while( true ) {
            uVar11 = FUN_140058e8c(uVar5,uVar6,
                                   *(undefined4 *)((longlong)pauVar21 + uVar13 * -0x18 + -0x18));
            uVar14 = uVar17 & uVar11;
            auVar1 = *(undefined1 (*) [16])(*pauVar21 + uVar14);
            uVar24 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar25 = (uint)uVar24;
            uVar20 = uVar14;
            if (uVar24 == 0) {
              lVar23 = 0x10;
              do {
                uVar20 = uVar20 + lVar23 & uVar17;
                auVar1 = *(undefined1 (*) [16])(*pauVar21 + uVar20);
                lVar23 = lVar23 + 0x10;
                uVar25 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              } while (uVar25 == 0);
            }
            uVar7 = 0;
            if (uVar25 != 0) {
              for (; (uVar25 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
              }
            }
            uVar20 = uVar7 + uVar20 & uVar17;
            if (-1 < (char)(*pauVar21)[uVar20]) {
              auVar1 = *pauVar21;
              uVar24 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              uVar25 = 0;
              if (uVar24 != 0) {
                for (; (uVar24 >> uVar25 & 1) == 0; uVar25 = uVar25 + 1) {
                }
              }
              uVar20 = (ulonglong)uVar25;
            }
            bVar10 = (byte)(uVar11 >> 0x38);
            if (((uVar20 - uVar14 ^ uVar13 - uVar14) & uVar17) < 0x10) {
              bVar10 = bVar10 >> 1;
              (*pauVar21)[uVar13] = bVar10;
              pauVar15 = (undefined1 (*) [16])*param_1;
              pauVar15[1][uVar13 - 0x10 & uVar17] = bVar10;
              goto LAB_140484a1b;
            }
            cVar2 = (*pauVar21)[uVar20];
            bVar10 = bVar10 >> 1;
            (*pauVar21)[uVar20] = bVar10;
            pauVar15 = (undefined1 (*) [16])*param_1;
            pauVar15[1][uVar20 - 0x10 & uVar17] = bVar10;
            if (cVar2 == -1) break;
            lVar23 = -3;
            do {
              uVar4 = *(undefined8 *)(*pauVar16 + lVar23 * 8 + lVar12);
              *(undefined8 *)(*pauVar16 + lVar23 * 8 + lVar12) =
                   *(undefined8 *)((longlong)pauVar21 + lVar23 * 8 + uVar20 * -0x18);
              *(undefined8 *)((longlong)pauVar21 + lVar23 * 8 + uVar20 * -0x18) = uVar4;
              lVar23 = lVar23 + 1;
            } while (lVar23 != 0);
            pauVar21 = (undefined1 (*) [16])*param_1;
            uVar17 = param_1[1];
          }
          pauVar21 = (undefined1 (*) [16])((longlong)pauVar21 + ~uVar20 * 0x18);
          uVar17 = param_1[1];
          (*pauVar15)[uVar13] = 0xff;
          pauVar15[1][uVar13 - 0x10 & uVar17] = 0xff;
          *(undefined8 *)pauVar21[1] = *(undefined8 *)pauVar19[1];
          *pauVar21 = *pauVar19;
LAB_140484a1b:
          pauVar16 = pauVar15;
        }
        lVar12 = lVar12 + -0x18;
        bVar27 = uVar13 != uVar3;
        uVar13 = uVar13 + 1;
      } while (bVar27);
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


