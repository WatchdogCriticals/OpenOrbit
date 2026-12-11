// FUN_140483acd @ 140483acd size=1326

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140483acd(undefined8 *param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  byte bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  longlong lVar21;
  longlong lVar22;
  ushort uVar23;
  uint uVar24;
  bool bVar25;
  undefined1 auVar26 [16];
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
  uVar12 = param_1[3];
  uVar18 = param_2 + uVar12;
  if (!CARRY8(param_2,uVar12)) {
    uVar16 = param_1[1];
    uVar11 = uVar16 + 1;
    uVar10 = (uVar11 & 0xfffffffffffffff8) - (uVar11 >> 3);
    if (uVar16 < 8) {
      uVar10 = uVar16;
    }
    if (uVar10 >> 1 < uVar18) {
      uVar11 = uVar10 + 1;
      if (uVar10 + 1 < uVar18) {
        uVar11 = uVar18;
      }
      if (uVar11 < 0xf) {
        lVar22 = 4;
        if (3 < uVar11) {
          lVar22 = (ulonglong)((uint)uVar11 & 8) + 8;
        }
      }
      else {
        if (uVar11 >> 0x3d != 0) goto LAB_140483fe1;
        uVar18 = (uVar11 * 8) / 7 - 1;
        lVar22 = 0x3f;
        if (uVar18 != 0) {
          for (; uVar18 >> lVar22 == 0; lVar22 = lVar22 + -1) {
          }
        }
        lVar22 = 1L << (-((byte)lVar22 ^ 0x3f) & 0x3f);
      }
      FUN_14005d1ec(&local_60,0x20,lVar22);
      if (local_60 == (undefined1 (*) [16])0x0) {
        return local_58;
      }
      FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
      local_90 = 0x20;
      local_88 = 0x10;
      local_80 = local_60;
      local_78 = local_58;
      local_70 = local_50;
      local_68 = local_48;
      local_98 = param_1 + 4;
      if (uVar12 == 0) {
        uVar12 = 0;
      }
      else {
        pauVar15 = (undefined1 (*) [16])*param_1;
        auVar1 = *pauVar15;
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
        uVar4 = *param_3;
        uVar5 = param_3[1];
        lVar22 = 0;
        pauVar19 = pauVar15;
        uVar18 = uVar12;
        do {
          uVar23 = (ushort)uVar24;
          while (uVar23 == 0) {
            auVar1 = pauVar19[1];
            pauVar19 = pauVar19 + 1;
            lVar22 = lVar22 + 0x10;
            uVar23 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar24 = (uint)uVar23;
          }
          uVar6 = 0;
          if (uVar24 != 0) {
            for (; (uVar24 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
            }
          }
          uVar11 = FUN_140383512(uVar4,uVar5,
                                 *(undefined2 *)pauVar15[((ulonglong)uVar6 + lVar22) * -2 + -2]);
          uVar16 = local_58 & uVar11;
          auVar1 = *(undefined1 (*) [16])(*local_60 + uVar16);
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
          uVar17 = (uint)uVar23;
          if (uVar23 == 0) {
            lVar21 = 0x10;
            do {
              uVar16 = uVar16 + lVar21 & local_58;
              auVar1 = *(undefined1 (*) [16])(*local_60 + uVar16);
              lVar21 = lVar21 + 0x10;
              uVar17 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            } while (uVar17 == 0);
          }
          uVar7 = 0;
          if (uVar17 != 0) {
            for (; (uVar17 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
            }
          }
          uVar16 = uVar7 + uVar16 & local_58;
          if (-1 < (char)(*local_60)[uVar16]) {
            auVar1 = *local_60;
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
            uVar17 = 0;
            if (uVar23 != 0) {
              for (; (uVar23 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
              }
            }
            uVar16 = (ulonglong)uVar17;
          }
          uVar24 = uVar24 - 1 & uVar24;
          uVar18 = uVar18 - 1;
          bVar9 = (byte)(uVar11 >> 0x39);
          (*local_60)[uVar16] = bVar9;
          local_60[1][uVar16 - 0x10 & local_58] = bVar9;
          uVar11 = ~((ulonglong)uVar6 + lVar22);
          auVar1 = pauVar15[uVar11 * 2];
          uVar3 = *(undefined8 *)(pauVar15[uVar11 * 2 + 1] + 8);
          *(undefined8 *)local_60[~uVar16 * 2 + 1] = *(undefined8 *)pauVar15[uVar11 * 2 + 1];
          *(undefined8 *)(local_60[~uVar16 * 2 + 1] + 8) = uVar3;
          local_60[~uVar16 * 2] = auVar1;
        } while (uVar18 != 0);
      }
      local_70 = local_50 - uVar12;
      local_68 = uVar12;
      lVar22 = 0;
      do {
        pauVar15 = (undefined1 (*) [16])param_1[lVar22];
        param_1[lVar22] = (&local_80)[lVar22];
        (&local_80)[lVar22] = pauVar15;
        lVar22 = lVar22 + 1;
      } while (lVar22 != 4);
      FUN_1403c75ca(&local_98);
    }
    else {
      if (uVar11 == 0) {
        uVar12 = 0;
      }
      else {
        pauVar15 = (undefined1 (*) [16])*param_1;
        lVar22 = ((uVar11 >> 4) + 1) - (ulonglong)((uVar11 & 0xf) == 0);
        pauVar19 = pauVar15;
        do {
          auVar26[0] = -((char)(*pauVar19)[0] < '\0');
          auVar26[1] = -((char)(*pauVar19)[1] < '\0');
          auVar26[2] = -((char)(*pauVar19)[2] < '\0');
          auVar26[3] = -((char)(*pauVar19)[3] < '\0');
          auVar26[4] = -((char)(*pauVar19)[4] < '\0');
          auVar26[5] = -((char)(*pauVar19)[5] < '\0');
          auVar26[6] = -((char)(*pauVar19)[6] < '\0');
          auVar26[7] = -((char)(*pauVar19)[7] < '\0');
          auVar26[8] = -((char)(*pauVar19)[8] < '\0');
          auVar26[9] = -((char)(*pauVar19)[9] < SUB161((undefined1  [16])0x0,9));
          auVar26[10] = -((char)(*pauVar19)[10] < SUB161((undefined1  [16])0x0,10));
          auVar26[0xb] = -((char)(*pauVar19)[0xb] < SUB161((undefined1  [16])0x0,0xb));
          auVar26[0xc] = -((char)(*pauVar19)[0xc] < SUB161((undefined1  [16])0x0,0xc));
          auVar26[0xd] = -((char)(*pauVar19)[0xd] < SUB161((undefined1  [16])0x0,0xd));
          auVar26[0xe] = -((char)(*pauVar19)[0xe] < SUB161((undefined1  [16])0x0,0xe));
          auVar26[0xf] = -((char)(*pauVar19)[0xf] < SUB161((undefined1  [16])0x0,0xf));
          *pauVar19 = auVar26 | auVar1;
          pauVar19 = pauVar19 + 1;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
        uVar12 = 0x10;
        if (0x10 < uVar11) {
          uVar12 = uVar11;
        }
        uVar18 = 0x10;
        if (uVar11 < 0x10) {
          uVar18 = uVar11;
        }
        FUN_140469a10(*pauVar15 + uVar12,pauVar15,uVar18);
        uVar4 = *param_3;
        uVar5 = param_3[1];
        uVar12 = 0;
        lVar22 = 0;
        uVar18 = uVar16;
        do {
          if (SBORROW1('\0',(*pauVar15)[uVar12])) {
            pauVar20 = pauVar15 + ~uVar12 * 2;
            pauVar19 = pauVar15;
            while( true ) {
              uVar10 = FUN_140383512(uVar4,uVar5,*(undefined2 *)pauVar19[uVar12 * -2 + -2]);
              uVar13 = uVar18 & uVar10;
              auVar1 = *(undefined1 (*) [16])(*pauVar19 + uVar13);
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
              uVar11 = uVar13;
              if (uVar23 == 0) {
                lVar21 = 0x10;
                do {
                  uVar11 = uVar11 + lVar21 & uVar18;
                  auVar1 = *(undefined1 (*) [16])(*pauVar19 + uVar11);
                  lVar21 = lVar21 + 0x10;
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
              uVar6 = 0;
              if (uVar24 != 0) {
                for (; (uVar24 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
                }
              }
              uVar11 = uVar6 + uVar11 & uVar18;
              if (-1 < (char)(*pauVar19)[uVar11]) {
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
                uVar11 = (ulonglong)uVar24;
              }
              bVar9 = (byte)(uVar10 >> 0x38);
              if (((uVar11 - uVar13 ^ uVar12 - uVar13) & uVar18) < 0x10) {
                bVar9 = bVar9 >> 1;
                (*pauVar19)[uVar12] = bVar9;
                pauVar14 = (undefined1 (*) [16])*param_1;
                pauVar14[1][uVar12 - 0x10 & uVar18] = bVar9;
                goto LAB_140483d13;
              }
              cVar2 = (*pauVar19)[uVar11];
              bVar9 = bVar9 >> 1;
              (*pauVar19)[uVar11] = bVar9;
              pauVar14 = (undefined1 (*) [16])*param_1;
              pauVar14[1][uVar11 - 0x10 & uVar18] = bVar9;
              if (cVar2 == -1) break;
              lVar21 = -4;
              do {
                uVar3 = *(undefined8 *)(*pauVar15 + lVar21 * 8 + lVar22);
                *(undefined8 *)(*pauVar15 + lVar21 * 8 + lVar22) =
                     *(undefined8 *)(pauVar19[uVar11 * -2] + lVar21 * 8);
                *(undefined8 *)(pauVar19[uVar11 * -2] + lVar21 * 8) = uVar3;
                lVar21 = lVar21 + 1;
              } while (lVar21 != 0);
              pauVar19 = (undefined1 (*) [16])*param_1;
              uVar18 = param_1[1];
            }
            pauVar19 = pauVar19 + ~uVar11 * 2;
            uVar18 = param_1[1];
            (*pauVar14)[uVar12] = 0xff;
            pauVar14[1][uVar12 - 0x10 & uVar18] = 0xff;
            auVar1 = *pauVar20;
            uVar3 = *(undefined8 *)(pauVar20[1] + 8);
            *(undefined8 *)pauVar19[1] = *(undefined8 *)pauVar20[1];
            *(undefined8 *)(pauVar19[1] + 8) = uVar3;
            *pauVar19 = auVar1;
LAB_140483d13:
            pauVar15 = pauVar14;
          }
          lVar22 = lVar22 + -0x20;
          bVar25 = uVar12 != uVar16;
          uVar12 = uVar12 + 1;
        } while (bVar25);
        uVar18 = param_1[1];
        uVar12 = (uVar18 + 1 & 0xfffffffffffffff8) - (uVar18 + 1 >> 3);
        if (uVar18 < 8) {
          uVar12 = uVar18;
        }
      }
      param_1[2] = uVar12 - param_1[3];
    }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
    return 0xffffffffffffffff;
  }
LAB_140483fe1:
  FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


