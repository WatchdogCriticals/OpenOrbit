// FUN_140472288 @ 140472288 size=1354

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140472288(undefined8 *param_1,undefined8 *param_2)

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
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  ulonglong uVar19;
  uint uVar20;
  undefined1 (*pauVar21) [16];
  ulonglong uVar22;
  undefined1 (*pauVar23) [16];
  longlong lVar24;
  longlong lVar25;
  ushort uVar26;
  uint uVar27;
  longlong lVar28;
  bool bVar29;
  undefined1 auVar30 [16];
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
  lVar14 = param_1[3];
  uVar15 = lVar14 + 1;
  if (uVar15 == 0) {
LAB_1404727b8:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  uVar5 = param_1[1];
  uVar19 = uVar5 + 1;
  uVar22 = (uVar19 & 0xfffffffffffffff8) - (uVar19 >> 3);
  if (uVar5 < 8) {
    uVar22 = uVar5;
  }
  if (uVar22 >> 1 < uVar15) {
    uVar19 = uVar22 + 1;
    if (uVar22 + 1 < uVar15) {
      uVar19 = uVar15;
    }
    if (uVar19 < 0xf) {
      lVar25 = 4;
      if (3 < uVar19) {
        lVar25 = (ulonglong)((uint)uVar19 & 8) + 8;
      }
    }
    else {
      if (uVar19 >> 0x3d != 0) goto LAB_1404727b8;
      uVar15 = (uVar19 * 8) / 7 - 1;
      lVar25 = 0x3f;
      if (uVar15 != 0) {
        for (; uVar15 >> lVar25 == 0; lVar25 = lVar25 + -1) {
        }
      }
      lVar25 = 1L << (-((byte)lVar25 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,0x28,lVar25);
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
    if (lVar14 == 0) {
      lVar14 = 0;
    }
    else {
      pauVar18 = (undefined1 (*) [16])*param_1;
      auVar3 = *pauVar18;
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
      lVar25 = 0;
      pauVar21 = pauVar18;
      lVar28 = lVar14;
      do {
        uVar26 = (ushort)uVar27;
        while (uVar26 == 0) {
          auVar3 = pauVar21[1];
          pauVar21 = pauVar21 + 1;
          lVar25 = lVar25 + 0x10;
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
        uVar15 = FUN_140058e8c(uVar7,uVar8,
                               *(undefined4 *)
                                ((longlong)pauVar18 + ((ulonglong)uVar9 + lVar25) * -0x28 + -0x28));
        uVar19 = local_58 & uVar15;
        auVar3 = *(undefined1 (*) [16])(*local_60 + uVar19);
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
        uVar20 = (uint)uVar26;
        if (uVar26 == 0) {
          lVar24 = 0x10;
          do {
            uVar19 = uVar19 + lVar24 & local_58;
            auVar3 = *(undefined1 (*) [16])(*local_60 + uVar19);
            lVar24 = lVar24 + 0x10;
            uVar20 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
          } while (uVar20 == 0);
        }
        uVar10 = 0;
        if (uVar20 != 0) {
          for (; (uVar20 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
          }
        }
        uVar19 = uVar10 + uVar19 & local_58;
        if (-1 < (char)(*local_60)[uVar19]) {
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
          uVar20 = 0;
          if (uVar26 != 0) {
            for (; (uVar26 >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
            }
          }
          uVar19 = (ulonglong)uVar20;
        }
        uVar27 = uVar27 - 1 & uVar27;
        lVar28 = lVar28 + -1;
        bVar12 = (byte)(uVar15 >> 0x39);
        (*local_60)[uVar19] = bVar12;
        local_60[1][uVar19 - 0x10 & local_58] = bVar12;
        uVar15 = ~((ulonglong)uVar9 + lVar25);
        uVar19 = ~uVar19;
        *(undefined8 *)((longlong)local_60 + uVar19 * 0x28 + 0x20) =
             *(undefined8 *)((longlong)pauVar18 + uVar15 * 0x28 + 0x20);
        auVar3 = *(undefined1 (*) [16])((longlong)pauVar18 + uVar15 * 0x28);
        puVar1 = (undefined8 *)((longlong)pauVar18 + uVar15 * 0x28 + 0x10);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)local_60 + uVar19 * 0x28 + 0x10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        *(undefined1 (*) [16])((longlong)local_60 + uVar19 * 0x28) = auVar3;
      } while (lVar28 != 0);
    }
    local_70 = local_50 - lVar14;
    local_68 = lVar14;
    lVar14 = 0;
    do {
      pauVar18 = (undefined1 (*) [16])param_1[lVar14];
      param_1[lVar14] = (&local_80)[lVar14];
      (&local_80)[lVar14] = pauVar18;
      lVar14 = lVar14 + 1;
    } while (lVar14 != 4);
    FUN_1403c75ca(&local_98);
  }
  else {
    if (uVar19 == 0) {
      uVar15 = 0;
    }
    else {
      pauVar18 = (undefined1 (*) [16])*param_1;
      lVar14 = ((uVar19 >> 4) + 1) - (ulonglong)((uVar19 & 0xf) == 0);
      pauVar21 = pauVar18;
      do {
        auVar30[0] = -((char)(*pauVar21)[0] < '\0');
        auVar30[1] = -((char)(*pauVar21)[1] < '\0');
        auVar30[2] = -((char)(*pauVar21)[2] < '\0');
        auVar30[3] = -((char)(*pauVar21)[3] < '\0');
        auVar30[4] = -((char)(*pauVar21)[4] < '\0');
        auVar30[5] = -((char)(*pauVar21)[5] < '\0');
        auVar30[6] = -((char)(*pauVar21)[6] < '\0');
        auVar30[7] = -((char)(*pauVar21)[7] < '\0');
        auVar30[8] = -((char)(*pauVar21)[8] < '\0');
        auVar30[9] = -((char)(*pauVar21)[9] < SUB161((undefined1  [16])0x0,9));
        auVar30[10] = -((char)(*pauVar21)[10] < SUB161((undefined1  [16])0x0,10));
        auVar30[0xb] = -((char)(*pauVar21)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar30[0xc] = -((char)(*pauVar21)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar30[0xd] = -((char)(*pauVar21)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar30[0xe] = -((char)(*pauVar21)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar30[0xf] = -((char)(*pauVar21)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar21 = auVar30 | auVar3;
        pauVar21 = pauVar21 + 1;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
      uVar15 = 0x10;
      if (0x10 < uVar19) {
        uVar15 = uVar19;
      }
      uVar22 = 0x10;
      if (uVar19 < 0x10) {
        uVar22 = uVar19;
      }
      FUN_140469a10(*pauVar18 + uVar15,pauVar18,uVar22);
      uVar7 = *param_2;
      uVar8 = param_2[1];
      uVar15 = 0;
      lVar14 = 0;
      uVar19 = uVar5;
      do {
        if (SBORROW1('\0',(*pauVar18)[uVar15])) {
          pauVar21 = (undefined1 (*) [16])((longlong)pauVar18 + ~uVar15 * 0x28);
          pauVar23 = pauVar18;
          while( true ) {
            uVar13 = FUN_140058e8c(uVar7,uVar8,
                                   *(undefined4 *)((longlong)pauVar23 + uVar15 * -0x28 + -0x28));
            uVar16 = uVar19 & uVar13;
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
            uVar22 = uVar16;
            if (uVar26 == 0) {
              lVar25 = 0x10;
              do {
                uVar22 = uVar22 + lVar25 & uVar19;
                auVar3 = *(undefined1 (*) [16])(*pauVar23 + uVar22);
                lVar25 = lVar25 + 0x10;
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
            uVar22 = uVar9 + uVar22 & uVar19;
            if (-1 < (char)(*pauVar23)[uVar22]) {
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
              uVar22 = (ulonglong)uVar27;
            }
            bVar12 = (byte)(uVar13 >> 0x38);
            if (((uVar22 - uVar16 ^ uVar15 - uVar16) & uVar19) < 0x10) {
              bVar12 = bVar12 >> 1;
              (*pauVar23)[uVar15] = bVar12;
              pauVar17 = (undefined1 (*) [16])*param_1;
              pauVar17[1][uVar15 - 0x10 & uVar19] = bVar12;
              goto LAB_1404724d2;
            }
            cVar4 = (*pauVar23)[uVar22];
            bVar12 = bVar12 >> 1;
            (*pauVar23)[uVar22] = bVar12;
            pauVar17 = (undefined1 (*) [16])*param_1;
            pauVar17[1][uVar22 - 0x10 & uVar19] = bVar12;
            if (cVar4 == -1) break;
            lVar25 = -5;
            do {
              uVar6 = *(undefined8 *)(*pauVar18 + lVar25 * 8 + lVar14);
              *(undefined8 *)(*pauVar18 + lVar25 * 8 + lVar14) =
                   *(undefined8 *)((longlong)pauVar23 + lVar25 * 8 + uVar22 * -0x28);
              *(undefined8 *)((longlong)pauVar23 + lVar25 * 8 + uVar22 * -0x28) = uVar6;
              lVar25 = lVar25 + 1;
            } while (lVar25 != 0);
            pauVar23 = (undefined1 (*) [16])*param_1;
            uVar19 = param_1[1];
          }
          pauVar23 = (undefined1 (*) [16])((longlong)pauVar23 + ~uVar22 * 0x28);
          uVar19 = param_1[1];
          (*pauVar17)[uVar15] = 0xff;
          pauVar17[1][uVar15 - 0x10 & uVar19] = 0xff;
          *(undefined8 *)pauVar23[2] = *(undefined8 *)pauVar21[2];
          auVar3 = *pauVar21;
          uVar6 = *(undefined8 *)(pauVar21[1] + 8);
          *(undefined8 *)pauVar23[1] = *(undefined8 *)pauVar21[1];
          *(undefined8 *)(pauVar23[1] + 8) = uVar6;
          *pauVar23 = auVar3;
LAB_1404724d2:
          pauVar18 = pauVar17;
        }
        lVar14 = lVar14 + -0x28;
        bVar29 = uVar15 != uVar5;
        uVar15 = uVar15 + 1;
      } while (bVar29);
      uVar19 = param_1[1];
      uVar15 = (uVar19 + 1 & 0xfffffffffffffff8) - (uVar19 + 1 >> 3);
      if (uVar19 < 8) {
        uVar15 = uVar19;
      }
    }
    param_1[2] = uVar15 - param_1[3];
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


