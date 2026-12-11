// FUN_14047a7a7 @ 14047a7a7 size=1203

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14047a7a7(undefined8 *param_1,ulonglong param_2,undefined8 *param_3)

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
  undefined1 (*pauVar12) [16];
  ulonglong uVar13;
  undefined1 (*pauVar14) [16];
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined1 (*pauVar18) [16];
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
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
  longlong local_68;
  undefined1 (*local_60) [16];
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  auVar1 = _DAT_14048d030;
  uVar22 = param_1[3];
  uVar17 = param_2 + uVar22;
  if (!CARRY8(param_2,uVar22)) {
    uVar3 = param_1[1];
    uVar15 = uVar3 + 1;
    uVar19 = (uVar15 & 0xfffffffffffffff8) - (uVar15 >> 3);
    if (uVar3 < 8) {
      uVar19 = uVar3;
    }
    if (uVar19 >> 1 < uVar17) {
      uVar15 = uVar19 + 1;
      if (uVar19 + 1 < uVar17) {
        uVar15 = uVar17;
      }
      if (uVar15 < 0xf) {
        lVar20 = 4;
        if (3 < uVar15) {
          lVar20 = (ulonglong)((uint)uVar15 & 8) + 8;
        }
      }
      else {
        if (uVar15 >> 0x3d != 0) goto LAB_14047ac40;
        uVar17 = (uVar15 * 8) / 7 - 1;
        lVar20 = 0x3f;
        if (uVar17 != 0) {
          for (; uVar17 >> lVar20 == 0; lVar20 = lVar20 + -1) {
          }
        }
        lVar20 = 1L << (-((byte)lVar20 ^ 0x3f) & 0x3f);
      }
      FUN_140011f1d(&local_60,8,lVar20);
      if (local_60 == (undefined1 (*) [16])0x0) {
        return local_58;
      }
      FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
      local_90 = 8;
      local_88 = 0x10;
      local_80 = local_60;
      local_78 = local_58;
      local_70 = local_50;
      local_68 = local_48;
      local_98 = param_1 + 4;
      if (uVar22 == 0) {
        local_68 = 0;
      }
      else {
        pauVar12 = (undefined1 (*) [16])*param_1;
        auVar1 = *pauVar12;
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
        uVar5 = *param_3;
        uVar6 = param_3[1];
        lVar20 = 0;
        pauVar18 = pauVar12;
        do {
          uVar23 = (ushort)uVar24;
          while (uVar23 == 0) {
            auVar1 = pauVar18[1];
            pauVar18 = pauVar18 + 1;
            lVar20 = lVar20 + 0x10;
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
          uVar7 = 0;
          if (uVar24 != 0) {
            for (; (uVar24 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
            }
          }
          uVar17 = FUN_1402d1c16(uVar5,uVar6,
                                 *(undefined8 *)
                                  ((longlong)pauVar12 + ((ulonglong)uVar7 + lVar20) * -8 + -8));
          uVar15 = local_58 & uVar17;
          auVar1 = *(undefined1 (*) [16])(*local_60 + uVar15);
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
          uVar16 = (uint)uVar23;
          if (uVar23 == 0) {
            lVar21 = 0x10;
            do {
              uVar15 = uVar15 + lVar21 & local_58;
              auVar1 = *(undefined1 (*) [16])(*local_60 + uVar15);
              lVar21 = lVar21 + 0x10;
              uVar16 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            } while (uVar16 == 0);
          }
          uVar8 = 0;
          if (uVar16 != 0) {
            for (; (uVar16 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
          uVar15 = uVar8 + uVar15 & local_58;
          if (-1 < (char)(*local_60)[uVar15]) {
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
            uVar16 = 0;
            if (uVar23 != 0) {
              for (; (uVar23 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
              }
            }
            uVar15 = (ulonglong)uVar16;
          }
          uVar24 = uVar24 - 1 & uVar24;
          uVar22 = uVar22 - 1;
          bVar10 = (byte)(uVar17 >> 0x39);
          (*local_60)[uVar15] = bVar10;
          local_60[1][uVar15 - 0x10 & local_58] = bVar10;
          pauVar12 = (undefined1 (*) [16])*param_1;
          *(undefined8 *)(*local_60 + ~uVar15 * 8) =
               *(undefined8 *)(*pauVar12 + ~((ulonglong)uVar7 + lVar20) * 8);
        } while (uVar22 != 0);
        local_68 = param_1[3];
      }
      local_70 = local_50 - local_68;
      lVar20 = 0;
      do {
        pauVar12 = (undefined1 (*) [16])param_1[lVar20];
        param_1[lVar20] = (&local_80)[lVar20];
        (&local_80)[lVar20] = pauVar12;
        lVar20 = lVar20 + 1;
      } while (lVar20 != 4);
      FUN_1403c75ca(&local_98);
    }
    else {
      if (uVar15 == 0) {
        uVar22 = 0;
      }
      else {
        pauVar12 = (undefined1 (*) [16])*param_1;
        lVar20 = ((uVar15 >> 4) + 1) - (ulonglong)((uVar15 & 0xf) == 0);
        pauVar18 = pauVar12;
        do {
          auVar26[0] = -((char)(*pauVar18)[0] < '\0');
          auVar26[1] = -((char)(*pauVar18)[1] < '\0');
          auVar26[2] = -((char)(*pauVar18)[2] < '\0');
          auVar26[3] = -((char)(*pauVar18)[3] < '\0');
          auVar26[4] = -((char)(*pauVar18)[4] < '\0');
          auVar26[5] = -((char)(*pauVar18)[5] < '\0');
          auVar26[6] = -((char)(*pauVar18)[6] < '\0');
          auVar26[7] = -((char)(*pauVar18)[7] < '\0');
          auVar26[8] = -((char)(*pauVar18)[8] < '\0');
          auVar26[9] = -((char)(*pauVar18)[9] < SUB161((undefined1  [16])0x0,9));
          auVar26[10] = -((char)(*pauVar18)[10] < SUB161((undefined1  [16])0x0,10));
          auVar26[0xb] = -((char)(*pauVar18)[0xb] < SUB161((undefined1  [16])0x0,0xb));
          auVar26[0xc] = -((char)(*pauVar18)[0xc] < SUB161((undefined1  [16])0x0,0xc));
          auVar26[0xd] = -((char)(*pauVar18)[0xd] < SUB161((undefined1  [16])0x0,0xd));
          auVar26[0xe] = -((char)(*pauVar18)[0xe] < SUB161((undefined1  [16])0x0,0xe));
          auVar26[0xf] = -((char)(*pauVar18)[0xf] < SUB161((undefined1  [16])0x0,0xf));
          *pauVar18 = auVar26 | auVar1;
          pauVar18 = pauVar18 + 1;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        uVar22 = 0x10;
        if (0x10 < uVar15) {
          uVar22 = uVar15;
        }
        uVar17 = 0x10;
        if (uVar15 < 0x10) {
          uVar17 = uVar15;
        }
        FUN_140469a10(*pauVar12 + uVar22,pauVar12,uVar17);
        uVar5 = *param_3;
        uVar6 = param_3[1];
        uVar22 = 0;
        uVar17 = uVar3;
        do {
          if (SBORROW1('\0',(*pauVar12)[uVar22])) {
            uVar15 = ~uVar22;
            pauVar18 = pauVar12;
            while( true ) {
              uVar11 = FUN_1402d1c16(uVar5,uVar6,
                                     *(undefined8 *)((longlong)pauVar18 + uVar22 * -8 + -8));
              uVar13 = uVar17 & uVar11;
              auVar1 = *(undefined1 (*) [16])(*pauVar18 + uVar13);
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
              uVar19 = uVar13;
              if (uVar23 == 0) {
                lVar20 = 0x10;
                do {
                  uVar19 = uVar19 + lVar20 & uVar17;
                  auVar1 = *(undefined1 (*) [16])(*pauVar18 + uVar19);
                  lVar20 = lVar20 + 0x10;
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
              uVar19 = uVar7 + uVar19 & uVar17;
              if (-1 < (char)(*pauVar18)[uVar19]) {
                auVar1 = *pauVar18;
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
                uVar19 = (ulonglong)uVar24;
              }
              bVar10 = (byte)(uVar11 >> 0x38);
              if (((uVar19 - uVar13 ^ uVar22 - uVar13) & uVar17) < 0x10) {
                bVar10 = bVar10 >> 1;
                (*pauVar18)[uVar22] = bVar10;
                pauVar14 = (undefined1 (*) [16])*param_1;
                pauVar14[1][uVar22 - 0x10 & uVar17] = bVar10;
                goto LAB_14047a9c3;
              }
              uVar11 = ~uVar19;
              cVar2 = (*pauVar18)[uVar19];
              bVar10 = bVar10 >> 1;
              (*pauVar18)[uVar19] = bVar10;
              pauVar14 = (undefined1 (*) [16])*param_1;
              pauVar14[1][uVar19 - 0x10 & uVar17] = bVar10;
              if (cVar2 == -1) break;
              uVar4 = *(undefined8 *)(*pauVar12 + uVar15 * 8);
              *(undefined8 *)(*pauVar12 + uVar15 * 8) = *(undefined8 *)(*pauVar18 + uVar11 * 8);
              *(undefined8 *)(*pauVar18 + uVar11 * 8) = uVar4;
              pauVar18 = (undefined1 (*) [16])*param_1;
              uVar17 = param_1[1];
            }
            uVar17 = param_1[1];
            (*pauVar14)[uVar22] = 0xff;
            pauVar14[1][uVar22 - 0x10 & uVar17] = 0xff;
            *(undefined8 *)(*pauVar18 + uVar11 * 8) = *(undefined8 *)(*pauVar12 + uVar15 * 8);
LAB_14047a9c3:
            pauVar12 = pauVar14;
          }
          bVar25 = uVar22 != uVar3;
          uVar22 = uVar22 + 1;
        } while (bVar25);
        uVar17 = param_1[1];
        uVar22 = (uVar17 + 1 & 0xfffffffffffffff8) - (uVar17 + 1 >> 3);
        if (uVar17 < 8) {
          uVar22 = uVar17;
        }
      }
      param_1[2] = uVar22 - param_1[3];
    }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
    return 0xffffffffffffffff;
  }
LAB_14047ac40:
  FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
  pcVar9 = (code *)invalidInstructionException();
  (*pcVar9)();
}


