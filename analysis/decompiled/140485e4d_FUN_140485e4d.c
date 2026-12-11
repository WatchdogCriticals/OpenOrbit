// FUN_140485e4d @ 140485e4d size=1260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140485e4d(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  char cVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte bVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  longlong lVar21;
  longlong lVar22;
  ushort uVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  ulonglong uVar26;
  longlong lVar27;
  bool bVar28;
  undefined1 auVar29 [16];
  undefined1 (*local_80) [16];
  ulonglong local_78;
  longlong local_70;
  longlong local_68;
  undefined1 (*local_60) [16];
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  auVar3 = _DAT_14048d030;
  lVar27 = param_1[3];
  uVar16 = lVar27 + 1;
  if (uVar16 == 0) {
LAB_14048631f:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  uVar5 = param_1[1];
  uVar18 = uVar5 + 1;
  uVar26 = (uVar18 & 0xfffffffffffffff8) - (uVar18 >> 3);
  if (uVar5 < 8) {
    uVar26 = uVar5;
  }
  if (uVar26 >> 1 < uVar16) {
    uVar18 = uVar26 + 1;
    if (uVar26 + 1 < uVar16) {
      uVar18 = uVar16;
    }
    if (uVar18 < 0xf) {
      lVar22 = 4;
      if (3 < uVar18) {
        lVar22 = (ulonglong)((uint)uVar18 & 8) + 8;
      }
    }
    else {
      if (uVar18 >> 0x3d != 0) goto LAB_14048631f;
      uVar16 = (uVar18 * 8) / 7 - 1;
      lVar22 = 0x3f;
      if (uVar16 != 0) {
        for (; uVar16 >> lVar22 == 0; lVar22 = lVar22 + -1) {
        }
      }
      lVar22 = 1L << (-((byte)lVar22 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x38,lVar22);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    if (lVar27 == 0) {
      local_68 = 0;
    }
    else {
      pauVar7 = (undefined1 (*) [16])*param_1;
      auVar3 = *pauVar7;
      uVar24 = ~(uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
      lVar22 = 0;
      pauVar20 = pauVar7;
      do {
        uVar23 = (ushort)uVar24;
        while (uVar23 == 0) {
          auVar3 = pauVar20[1];
          pauVar20 = pauVar20 + 1;
          lVar22 = lVar22 + 0x10;
          uVar23 = ((ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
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
          uVar24 = (uint)uVar23;
        }
        uVar8 = 0;
        if (uVar24 != 0) {
          for (; (uVar24 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        lVar15 = ((ulonglong)uVar8 + lVar22) * -0x38;
        uVar16 = FUN_1403c4183(param_2,param_3,*(undefined8 *)((longlong)pauVar7 + lVar15 + -0x30),
                               *(undefined8 *)((longlong)pauVar7 + lVar15 + -0x28),param_1,local_50)
        ;
        uVar18 = local_58 & uVar16;
        auVar3 = *(undefined1 (*) [16])(*local_60 + uVar18);
        uVar23 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
        uVar19 = (uint)uVar23;
        if (uVar23 == 0) {
          lVar15 = 0x10;
          do {
            uVar18 = uVar18 + lVar15 & local_58;
            auVar3 = *(undefined1 (*) [16])(*local_60 + uVar18);
            lVar15 = lVar15 + 0x10;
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
        uVar9 = 0;
        if (uVar19 != 0) {
          for (; (uVar19 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
          }
        }
        uVar18 = uVar9 + uVar18 & local_58;
        if (-1 < (char)(*local_60)[uVar18]) {
          auVar3 = *local_60;
          uVar23 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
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
          if (uVar23 != 0) {
            for (; (uVar23 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
            }
          }
          uVar18 = (ulonglong)uVar19;
        }
        uVar24 = uVar24 - 1 & uVar24;
        lVar27 = lVar27 + -1;
        bVar13 = (byte)(uVar16 >> 0x39);
        (*local_60)[uVar18] = bVar13;
        local_60[1][uVar18 - 0x10 & local_58] = bVar13;
        lVar15 = ((ulonglong)uVar8 + lVar22) * -0x38;
        lVar21 = uVar18 * -0x38;
        *(undefined8 *)((longlong)local_60 + lVar21 + -8) =
             *(undefined8 *)((longlong)pauVar7 + lVar15 + -8);
        auVar3 = *(undefined1 (*) [16])((longlong)pauVar7 + lVar15 + -0x38);
        puVar1 = (undefined8 *)((longlong)pauVar7 + lVar15 + -0x28);
        uVar6 = *puVar1;
        uVar11 = puVar1[1];
        puVar1 = (undefined8 *)((longlong)pauVar7 + lVar15 + -0x18);
        uVar12 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)local_60 + lVar21 + -0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar12;
        puVar1 = (undefined8 *)((longlong)local_60 + lVar21 + -0x28);
        *puVar1 = uVar6;
        puVar1[1] = uVar11;
        *(undefined1 (*) [16])((longlong)local_60 + lVar21 + -0x38) = auVar3;
      } while (lVar27 != 0);
      local_68 = param_1[3];
    }
    local_70 = local_50 - local_68;
    lVar27 = 0;
    do {
      pauVar7 = (undefined1 (*) [16])param_1[lVar27];
      param_1[lVar27] = (&local_80)[lVar27];
      (&local_80)[lVar27] = pauVar7;
      lVar27 = lVar27 + 1;
    } while (lVar27 != 4);
    if ((local_78 != 0) &&
       (uVar16 = local_78 * 0x38 + 0x47 & 0xfffffffffffffff0, local_78 + uVar16 != -0x11)) {
      FUN_140006e1f((longlong)local_80 - uVar16,0x10);
    }
  }
  else {
    if (uVar18 != 0) {
      pauVar7 = (undefined1 (*) [16])*param_1;
      lVar22 = ((uVar18 >> 4) + 1) - (ulonglong)((uVar18 & 0xf) == 0);
      pauVar20 = pauVar7;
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
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
      uVar16 = 0x10;
      if (0x10 < uVar18) {
        uVar16 = uVar18;
      }
      uVar14 = 0x10;
      if (uVar18 < 0x10) {
        uVar14 = uVar18;
      }
      FUN_140469a10(*pauVar7 + uVar16,pauVar7,uVar14);
      uVar16 = 0;
      pauVar20 = pauVar7;
      do {
        if (SBORROW1('\0',(*pauVar7)[uVar16])) {
          pauVar25 = (undefined1 (*) [16])((uVar16 + 1) * -0x38 + (longlong)pauVar7);
          while( true ) {
            uVar14 = FUN_1403c4183(param_2,param_3,
                                   *(undefined8 *)((longlong)pauVar7 + uVar16 * -0x38 + -0x30),
                                   *(undefined8 *)((longlong)pauVar7 + uVar16 * -0x38 + -0x28));
            uVar17 = uVar14 & uVar5;
            auVar3 = *(undefined1 (*) [16])(*pauVar7 + uVar17);
            uVar23 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
            uVar24 = (uint)uVar23;
            uVar18 = uVar17;
            if (uVar23 == 0) {
              lVar22 = 0x10;
              do {
                uVar18 = uVar18 + lVar22 & uVar5;
                auVar3 = *(undefined1 (*) [16])(*pauVar7 + uVar18);
                lVar22 = lVar22 + 0x10;
                uVar24 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
              } while (uVar24 == 0);
            }
            uVar8 = 0;
            if (uVar24 != 0) {
              for (; (uVar24 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
              }
            }
            uVar18 = uVar8 + uVar18 & uVar5;
            if (-1 < (char)(*pauVar7)[uVar18]) {
              auVar3 = *pauVar7;
              uVar23 = (ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
              uVar24 = 0;
              if (uVar23 != 0) {
                for (; (uVar23 >> uVar24 & 1) == 0; uVar24 = uVar24 + 1) {
                }
              }
              uVar18 = (ulonglong)uVar24;
            }
            bVar13 = (byte)(uVar14 >> 0x38);
            if (((uVar18 - uVar17 ^ uVar16 - uVar17) & uVar5) < 0x10) {
              bVar13 = bVar13 >> 1;
              (*pauVar7)[uVar16] = bVar13;
              pauVar7[1][uVar16 - 0x10 & uVar5] = bVar13;
              goto LAB_140486063;
            }
            lVar22 = uVar18 * -0x38;
            cVar4 = (*pauVar7)[uVar18];
            bVar13 = bVar13 >> 1;
            (*pauVar7)[uVar18] = bVar13;
            pauVar7[1][uVar18 - 0x10 & uVar5] = bVar13;
            if (cVar4 == -1) break;
            lVar15 = -7;
            do {
              uVar6 = *(undefined8 *)(*pauVar20 + lVar15 * 8);
              *(undefined8 *)(*pauVar20 + lVar15 * 8) =
                   *(undefined8 *)((longlong)pauVar7 + lVar15 * 8 + lVar22);
              *(undefined8 *)((longlong)pauVar7 + lVar15 * 8 + lVar22) = uVar6;
              lVar15 = lVar15 + 1;
            } while (lVar15 != 0);
          }
          (*pauVar7)[uVar16] = 0xff;
          pauVar7[1][uVar16 - 0x10 & uVar5] = 0xff;
          *(undefined8 *)((longlong)pauVar7 + lVar22 + -8) = *(undefined8 *)pauVar25[3];
          auVar3 = *pauVar25;
          uVar6 = *(undefined8 *)pauVar25[1];
          uVar11 = *(undefined8 *)(pauVar25[1] + 8);
          uVar12 = *(undefined8 *)(pauVar25[2] + 8);
          *(undefined8 *)((longlong)pauVar7 + lVar22 + -0x18) = *(undefined8 *)pauVar25[2];
          *(undefined8 *)((longlong)pauVar7 + lVar22 + -0x10) = uVar12;
          *(undefined8 *)((longlong)pauVar7 + lVar22 + -0x28) = uVar6;
          *(undefined8 *)((longlong)pauVar7 + lVar22 + -0x20) = uVar11;
          *(undefined1 (*) [16])((longlong)pauVar7 + lVar22 + -0x38) = auVar3;
        }
LAB_140486063:
        pauVar20 = (undefined1 (*) [16])(pauVar20[-4] + 8);
        bVar28 = uVar16 != uVar5;
        uVar16 = uVar16 + 1;
      } while (bVar28);
    }
    param_1[2] = uVar26 - lVar27;
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


