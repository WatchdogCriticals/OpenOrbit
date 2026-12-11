// FUN_140488572 @ 140488572 size=1332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140488572(undefined8 *param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  code *pcVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined1 (*pauVar17) [16];
  ulonglong uVar18;
  undefined1 (*pauVar19) [16];
  longlong lVar20;
  longlong lVar21;
  ushort uVar22;
  uint uVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 (*local_80) [16];
  ulonglong local_78;
  longlong local_70;
  ulonglong local_68;
  undefined1 (*local_60) [16];
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  auVar1 = _DAT_14048d030;
  uVar10 = param_1[3];
  uVar16 = param_2 + uVar10;
  if (!CARRY8(param_2,uVar10)) {
    uVar14 = param_1[1];
    uVar9 = uVar14 + 1;
    uVar18 = (uVar9 & 0xfffffffffffffff8) - (uVar9 >> 3);
    if (uVar14 < 8) {
      uVar18 = uVar14;
    }
    if (uVar18 >> 1 < uVar16) {
      uVar9 = uVar18 + 1;
      if (uVar18 + 1 < uVar16) {
        uVar9 = uVar16;
      }
      if (uVar9 < 0xf) {
        lVar21 = 4;
        if (3 < uVar9) {
          lVar21 = (ulonglong)((uint)uVar9 & 8) + 8;
        }
      }
      else {
        if (uVar9 >> 0x3d != 0) goto LAB_140488a8c;
        uVar16 = (uVar9 * 8) / 7 - 1;
        lVar21 = 0x3f;
        if (uVar16 != 0) {
          for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
          }
        }
        lVar21 = 1L << (-((byte)lVar21 ^ 0x3f) & 0x3f);
      }
      FUN_140011f1d(&local_60,0x18,lVar21);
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
      if (uVar10 == 0) {
        uVar10 = 0;
      }
      else {
        pauVar13 = (undefined1 (*) [16])*param_1;
        auVar1 = *pauVar13;
        uVar23 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        uVar4 = *param_3;
        uVar5 = param_3[1];
        lVar21 = 0;
        pauVar17 = pauVar13;
        uVar16 = uVar10;
        do {
          uVar22 = (ushort)uVar23;
          while (uVar22 == 0) {
            auVar1 = pauVar17[1];
            pauVar17 = pauVar17 + 1;
            lVar21 = lVar21 + 0x10;
            uVar22 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
                     (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
            uVar23 = (uint)uVar22;
          }
          uVar15 = 0;
          if (uVar23 != 0) {
            for (; (uVar23 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
          uVar18 = (ulonglong)uVar15 + lVar21;
          uVar9 = FUN_140269032(uVar4,uVar5,
                                *(undefined8 *)((longlong)pauVar13 + uVar18 * -0x18 + -0x10),
                                *(undefined8 *)((longlong)pauVar13 + uVar18 * -0x18 + -8));
          uVar14 = local_58 & uVar9;
          auVar1 = *(undefined1 (*) [16])(*local_60 + uVar14);
          uVar22 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar15 = (uint)uVar22;
          if (uVar22 == 0) {
            lVar20 = 0x10;
            do {
              uVar14 = uVar14 + lVar20 & local_58;
              auVar1 = *(undefined1 (*) [16])(*local_60 + uVar14);
              lVar20 = lVar20 + 0x10;
              uVar15 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            } while (uVar15 == 0);
          }
          uVar6 = 0;
          if (uVar15 != 0) {
            for (; (uVar15 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
            }
          }
          uVar14 = uVar6 + uVar14 & local_58;
          if (-1 < (char)(*local_60)[uVar14]) {
            auVar1 = *local_60;
            uVar22 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar15 = 0;
            if (uVar22 != 0) {
              for (; (uVar22 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
              }
            }
            uVar14 = (ulonglong)uVar15;
          }
          uVar23 = uVar23 - 1 & uVar23;
          uVar16 = uVar16 - 1;
          bVar8 = (byte)(uVar9 >> 0x39);
          (*local_60)[uVar14] = bVar8;
          local_60[1][uVar14 - 0x10 & local_58] = bVar8;
          *(undefined8 *)((longlong)local_60 + ~uVar14 * 0x18 + 0x10) =
               *(undefined8 *)((longlong)pauVar13 + ~uVar18 * 0x18 + 0x10);
          *(undefined1 (*) [16])((longlong)local_60 + ~uVar14 * 0x18) =
               *(undefined1 (*) [16])((longlong)pauVar13 + ~uVar18 * 0x18);
        } while (uVar16 != 0);
      }
      local_70 = local_50 - uVar10;
      local_68 = uVar10;
      lVar21 = 0;
      do {
        pauVar13 = (undefined1 (*) [16])param_1[lVar21];
        param_1[lVar21] = (&local_80)[lVar21];
        (&local_80)[lVar21] = pauVar13;
        lVar21 = lVar21 + 1;
      } while (lVar21 != 4);
      FUN_1403c75ca(&local_98);
    }
    else {
      if (uVar9 == 0) {
        uVar10 = 0;
      }
      else {
        pauVar13 = (undefined1 (*) [16])*param_1;
        lVar21 = ((uVar9 >> 4) + 1) - (ulonglong)((uVar9 & 0xf) == 0);
        pauVar17 = pauVar13;
        do {
          auVar25[0] = -((char)(*pauVar17)[0] < '\0');
          auVar25[1] = -((char)(*pauVar17)[1] < '\0');
          auVar25[2] = -((char)(*pauVar17)[2] < '\0');
          auVar25[3] = -((char)(*pauVar17)[3] < '\0');
          auVar25[4] = -((char)(*pauVar17)[4] < '\0');
          auVar25[5] = -((char)(*pauVar17)[5] < '\0');
          auVar25[6] = -((char)(*pauVar17)[6] < '\0');
          auVar25[7] = -((char)(*pauVar17)[7] < '\0');
          auVar25[8] = -((char)(*pauVar17)[8] < '\0');
          auVar25[9] = -((char)(*pauVar17)[9] < SUB161((undefined1  [16])0x0,9));
          auVar25[10] = -((char)(*pauVar17)[10] < SUB161((undefined1  [16])0x0,10));
          auVar25[0xb] = -((char)(*pauVar17)[0xb] < SUB161((undefined1  [16])0x0,0xb));
          auVar25[0xc] = -((char)(*pauVar17)[0xc] < SUB161((undefined1  [16])0x0,0xc));
          auVar25[0xd] = -((char)(*pauVar17)[0xd] < SUB161((undefined1  [16])0x0,0xd));
          auVar25[0xe] = -((char)(*pauVar17)[0xe] < SUB161((undefined1  [16])0x0,0xe));
          auVar25[0xf] = -((char)(*pauVar17)[0xf] < SUB161((undefined1  [16])0x0,0xf));
          *pauVar17 = auVar25 | auVar1;
          pauVar17 = pauVar17 + 1;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
        uVar10 = 0x10;
        if (0x10 < uVar9) {
          uVar10 = uVar9;
        }
        uVar16 = 0x10;
        if (uVar9 < 0x10) {
          uVar16 = uVar9;
        }
        FUN_140469a10(*pauVar13 + uVar10,pauVar13,uVar16);
        uVar4 = *param_3;
        uVar5 = param_3[1];
        uVar10 = 0;
        lVar21 = 0;
        uVar16 = uVar14;
        do {
          if (SBORROW1('\0',(*pauVar13)[uVar10])) {
            pauVar17 = (undefined1 (*) [16])((longlong)pauVar13 + ~uVar10 * 0x18);
            pauVar19 = pauVar13;
            while( true ) {
              uVar18 = FUN_140269032(uVar4,uVar5,
                                     *(undefined8 *)((longlong)pauVar19 + uVar10 * -0x18 + -0x10),
                                     *(undefined8 *)((longlong)pauVar19 + uVar10 * -0x18 + -8));
              uVar11 = uVar16 & uVar18;
              auVar1 = *(undefined1 (*) [16])(*pauVar19 + uVar11);
              uVar22 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              uVar23 = (uint)uVar22;
              uVar9 = uVar11;
              if (uVar22 == 0) {
                lVar20 = 0x10;
                do {
                  uVar9 = uVar9 + lVar20 & uVar16;
                  auVar1 = *(undefined1 (*) [16])(*pauVar19 + uVar9);
                  lVar20 = lVar20 + 0x10;
                  uVar23 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
                } while (uVar23 == 0);
              }
              uVar15 = 0;
              if (uVar23 != 0) {
                for (; (uVar23 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
                }
              }
              uVar9 = uVar15 + uVar9 & uVar16;
              if (-1 < (char)(*pauVar19)[uVar9]) {
                auVar1 = *pauVar19;
                uVar22 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
                uVar23 = 0;
                if (uVar22 != 0) {
                  for (; (uVar22 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
                  }
                }
                uVar9 = (ulonglong)uVar23;
              }
              bVar8 = (byte)(uVar18 >> 0x38);
              if (((uVar9 - uVar11 ^ uVar10 - uVar11) & uVar16) < 0x10) {
                bVar8 = bVar8 >> 1;
                (*pauVar19)[uVar10] = bVar8;
                pauVar12 = (undefined1 (*) [16])*param_1;
                pauVar12[1][uVar10 - 0x10 & uVar16] = bVar8;
                goto LAB_1404887be;
              }
              cVar2 = (*pauVar19)[uVar9];
              bVar8 = bVar8 >> 1;
              (*pauVar19)[uVar9] = bVar8;
              pauVar12 = (undefined1 (*) [16])*param_1;
              pauVar12[1][uVar9 - 0x10 & uVar16] = bVar8;
              if (cVar2 == -1) break;
              lVar20 = -3;
              do {
                uVar3 = *(undefined8 *)(*pauVar13 + lVar20 * 8 + lVar21);
                *(undefined8 *)(*pauVar13 + lVar20 * 8 + lVar21) =
                     *(undefined8 *)((longlong)pauVar19 + lVar20 * 8 + uVar9 * -0x18);
                *(undefined8 *)((longlong)pauVar19 + lVar20 * 8 + uVar9 * -0x18) = uVar3;
                lVar20 = lVar20 + 1;
              } while (lVar20 != 0);
              pauVar19 = (undefined1 (*) [16])*param_1;
              uVar16 = param_1[1];
            }
            pauVar19 = (undefined1 (*) [16])((longlong)pauVar19 + ~uVar9 * 0x18);
            uVar16 = param_1[1];
            (*pauVar12)[uVar10] = 0xff;
            pauVar12[1][uVar10 - 0x10 & uVar16] = 0xff;
            *(undefined8 *)pauVar19[1] = *(undefined8 *)pauVar17[1];
            *pauVar19 = *pauVar17;
LAB_1404887be:
            pauVar13 = pauVar12;
          }
          lVar21 = lVar21 + -0x18;
          bVar24 = uVar10 != uVar14;
          uVar10 = uVar10 + 1;
        } while (bVar24);
        uVar16 = param_1[1];
        uVar10 = (uVar16 + 1 & 0xfffffffffffffff8) - (uVar16 + 1 >> 3);
        if (uVar16 < 8) {
          uVar10 = uVar16;
        }
      }
      param_1[2] = uVar10 - param_1[3];
    }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
    return 0xffffffffffffffff;
  }
LAB_140488a8c:
  FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


