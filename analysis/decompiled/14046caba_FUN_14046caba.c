// FUN_14046caba @ 14046caba size=1238

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14046caba(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  HANDLE hHeap;
  ulonglong uVar10;
  byte bVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  uint uVar14;
  LPVOID lpMem;
  undefined1 (*pauVar15) [16];
  longlong lVar16;
  ushort uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 (*local_60) [16];
  ulonglong local_58;
  longlong local_50;
  longlong local_48;
  
  auVar1 = _DAT_14048d030;
  lVar9 = param_1[3];
  uVar10 = lVar9 + 1;
  if (uVar10 == 0) goto LAB_14046cd91;
  uVar22 = param_1[1];
  uVar21 = uVar22 + 1;
  uVar24 = (uVar21 & 0xfffffffffffffff8) - (uVar21 >> 3);
  if (uVar22 < 8) {
    uVar24 = uVar22;
  }
  if (uVar24 >> 1 < uVar10) {
    uVar21 = uVar24 + 1;
    if (uVar24 + 1 < uVar10) {
      uVar21 = uVar10;
    }
    if (uVar21 < 0xf) {
      uVar22 = 4;
      if (3 < uVar21) {
        uVar22 = (ulonglong)((uint)uVar21 & 8) + 8;
      }
    }
    else {
      if (uVar21 >> 0x3d != 0) goto LAB_14046cd91;
      uVar10 = (uVar21 * 8) / 7 - 1;
      lVar8 = 0x3f;
      if (uVar10 != 0) {
        for (; uVar10 >> lVar8 == 0; lVar8 = lVar8 + -1) {
        }
      }
      uVar22 = 1L << (-((byte)lVar8 ^ 0x3f) & 0x3f);
      if (uVar10 >> 0x3a != 0) goto LAB_14046cd91;
    }
    uVar21 = uVar22 * 0x20;
    uVar10 = uVar22 + 0x10;
    uVar24 = uVar10 + uVar21;
    if (0x7ffffffffffffff0 < uVar24 || CARRY8(uVar10,uVar21)) {
LAB_14046cd91:
      FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                    ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    lVar8 = FUN_140361f10(0,uVar24);
    if (lVar8 == 0) {
      FUN_14046a644(0x10,uVar24);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    pauVar15 = (undefined1 (*) [16])(lVar8 + uVar21);
    uVar21 = uVar22 - 1;
    uVar24 = (uVar22 & 0xfffffffffffffff8) - (uVar22 >> 3);
    if (uVar22 < 9) {
      uVar24 = uVar21;
    }
    FUN_14046a0b0(pauVar15,0xff,uVar10);
    local_60 = pauVar15;
    local_58 = uVar21;
    if (lVar9 != 0) {
      pauVar12 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar12;
      uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      lVar8 = 0;
      pauVar13 = pauVar12;
      lVar16 = lVar9;
      do {
        uVar17 = (ushort)uVar18;
        while (uVar17 == 0) {
          auVar1 = pauVar13[1];
          pauVar13 = pauVar13 + 1;
          lVar8 = lVar8 + 0x10;
          uVar17 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar18 = (uint)uVar17;
        }
        uVar14 = 0;
        if (uVar18 != 0) {
          for (; (uVar18 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
        lVar20 = (ulonglong)uVar14 + lVar8;
        uVar10 = uVar21 & *(ulonglong *)(pauVar12[lVar20 * -2 + -2] + 8);
        auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar10);
        uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar14 = (uint)uVar17;
        if (uVar17 == 0) {
          lVar23 = 0x10;
          do {
            uVar10 = uVar10 + lVar23 & uVar21;
            auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar10);
            lVar23 = lVar23 + 0x10;
            uVar14 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar14 == 0);
        }
        uVar4 = 0;
        if (uVar14 != 0) {
          for (; (uVar14 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar10 = uVar4 + uVar10 & uVar21;
        if (-1 < (char)(*pauVar15)[uVar10]) {
          auVar1 = *pauVar15;
          uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar14 = 0;
          if (uVar17 != 0) {
            for (; (uVar17 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
            }
          }
          uVar10 = (ulonglong)uVar14;
        }
        uVar18 = uVar18 - 1 & uVar18;
        lVar16 = lVar16 + -1;
        bVar11 = (byte)(*(ulonglong *)(pauVar12[lVar20 * -2 + -2] + 8) >> 0x39);
        (*pauVar15)[uVar10] = bVar11;
        pauVar15[1][uVar10 - 0x10 & uVar21] = bVar11;
        uVar3 = *(undefined8 *)(pauVar12[lVar20 * -2 + -2] + 8);
        uVar6 = *(undefined8 *)pauVar12[lVar20 * -2 + -1];
        uVar7 = *(undefined8 *)(pauVar12[lVar20 * -2 + -1] + 8);
        *(undefined8 *)pauVar15[uVar10 * -2 + -2] = *(undefined8 *)pauVar12[lVar20 * -2 + -2];
        *(undefined8 *)(pauVar15[uVar10 * -2 + -2] + 8) = uVar3;
        *(undefined8 *)pauVar15[uVar10 * -2 + -1] = uVar6;
        *(undefined8 *)(pauVar15[uVar10 * -2 + -1] + 8) = uVar7;
      } while (lVar16 != 0);
    }
    local_50 = uVar24 - lVar9;
    local_48 = lVar9;
    lVar9 = 0;
    do {
      pauVar15 = (undefined1 (*) [16])param_1[lVar9];
      param_1[lVar9] = (&local_60)[lVar9];
      (&local_60)[lVar9] = pauVar15;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 4);
    if ((local_58 != 0) && (lVar9 = local_58 * 0x20 + 0x20, local_58 + lVar9 != -0x11)) {
      lpMem = (LPVOID)((longlong)local_60 - lVar9);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
  }
  else {
    if (uVar21 != 0) {
      pauVar15 = (undefined1 (*) [16])*param_1;
      lVar8 = ((uVar21 >> 4) + 1) - (ulonglong)((uVar21 & 0xf) == 0);
      pauVar12 = pauVar15;
      do {
        auVar26[0] = -((char)(*pauVar12)[0] < '\0');
        auVar26[1] = -((char)(*pauVar12)[1] < '\0');
        auVar26[2] = -((char)(*pauVar12)[2] < '\0');
        auVar26[3] = -((char)(*pauVar12)[3] < '\0');
        auVar26[4] = -((char)(*pauVar12)[4] < '\0');
        auVar26[5] = -((char)(*pauVar12)[5] < '\0');
        auVar26[6] = -((char)(*pauVar12)[6] < '\0');
        auVar26[7] = -((char)(*pauVar12)[7] < '\0');
        auVar26[8] = -((char)(*pauVar12)[8] < '\0');
        auVar26[9] = -((char)(*pauVar12)[9] < SUB161((undefined1  [16])0x0,9));
        auVar26[10] = -((char)(*pauVar12)[10] < SUB161((undefined1  [16])0x0,10));
        auVar26[0xb] = -((char)(*pauVar12)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar26[0xc] = -((char)(*pauVar12)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar26[0xd] = -((char)(*pauVar12)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar26[0xe] = -((char)(*pauVar12)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar26[0xf] = -((char)(*pauVar12)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar12 = auVar26 | auVar1;
        pauVar12 = pauVar12 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      uVar10 = 0x10;
      if (0x10 < uVar21) {
        uVar10 = uVar21;
      }
      uVar19 = 0x10;
      if (uVar21 < 0x10) {
        uVar19 = uVar21;
      }
      FUN_140469a10(*pauVar15 + uVar10,pauVar15,uVar19);
      uVar10 = 0;
      pauVar12 = pauVar15;
      do {
        if (SBORROW1('\0',(*pauVar15)[uVar10])) {
          pauVar13 = pauVar15 + ~uVar10 * 2;
          while( true ) {
            uVar19 = *(ulonglong *)(pauVar15[uVar10 * -2 + -2] + 8) & uVar22;
            auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar19);
            uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar18 = (uint)uVar17;
            uVar21 = uVar19;
            if (uVar17 == 0) {
              lVar8 = 0x10;
              do {
                uVar21 = uVar21 + lVar8 & uVar22;
                auVar1 = *(undefined1 (*) [16])(*pauVar15 + uVar21);
                lVar8 = lVar8 + 0x10;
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
            uVar14 = 0;
            if (uVar18 != 0) {
              for (; (uVar18 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
              }
            }
            uVar21 = uVar14 + uVar21 & uVar22;
            if (-1 < (char)(*pauVar15)[uVar21]) {
              auVar1 = *pauVar15;
              uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              uVar18 = 0;
              if (uVar17 != 0) {
                for (; (uVar17 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
                }
              }
              uVar21 = (ulonglong)uVar18;
            }
            bVar11 = (byte)(*(ulonglong *)(pauVar15[uVar10 * -2 + -2] + 8) >> 0x38);
            if (((uVar21 - uVar19 ^ uVar10 - uVar19) & uVar22) < 0x10) {
              bVar11 = bVar11 >> 1;
              (*pauVar15)[uVar10] = bVar11;
              pauVar15[1][uVar10 - 0x10 & uVar22] = bVar11;
              goto LAB_14046ccb9;
            }
            cVar2 = (*pauVar15)[uVar21];
            bVar11 = bVar11 >> 1;
            (*pauVar15)[uVar21] = bVar11;
            pauVar15[1][uVar21 - 0x10 & uVar22] = bVar11;
            if (cVar2 == -1) break;
            lVar8 = -4;
            do {
              uVar3 = *(undefined8 *)(*pauVar12 + lVar8 * 8);
              *(undefined8 *)(*pauVar12 + lVar8 * 8) =
                   *(undefined8 *)(pauVar15[uVar21 * -2] + lVar8 * 8);
              *(undefined8 *)(pauVar15[uVar21 * -2] + lVar8 * 8) = uVar3;
              lVar8 = lVar8 + 1;
            } while (lVar8 != 0);
          }
          (*pauVar15)[uVar10] = 0xff;
          pauVar15[1][uVar10 - 0x10 & uVar22] = 0xff;
          uVar3 = *(undefined8 *)*pauVar13;
          uVar6 = *(undefined8 *)(*pauVar13 + 8);
          uVar7 = *(undefined8 *)(pauVar13[1] + 8);
          *(undefined8 *)pauVar15[uVar21 * -2 + -1] = *(undefined8 *)pauVar13[1];
          *(undefined8 *)(pauVar15[uVar21 * -2 + -1] + 8) = uVar7;
          *(undefined8 *)pauVar15[uVar21 * -2 + -2] = uVar3;
          *(undefined8 *)(pauVar15[uVar21 * -2 + -2] + 8) = uVar6;
        }
LAB_14046ccb9:
        pauVar12 = pauVar12 + -2;
        bVar25 = uVar10 != uVar22;
        uVar10 = uVar10 + 1;
      } while (bVar25);
    }
    param_1[2] = uVar24 - lVar9;
  }
  return 0xffffffffffffffff;
}


