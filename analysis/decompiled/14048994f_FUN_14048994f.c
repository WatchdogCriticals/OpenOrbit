// FUN_14048994f @ 14048994f size=1336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14048994f(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte bVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  HANDLE hHeap;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  ushort uVar21;
  uint uVar22;
  ulonglong uVar23;
  LPVOID lpMem;
  longlong lVar24;
  ulonglong uVar25;
  longlong lVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  bool bVar29;
  undefined1 auVar30 [16];
  undefined1 (*local_60) [16];
  ulonglong local_58;
  ulonglong local_50;
  longlong local_48;
  
  auVar1 = _DAT_14048d030;
  lVar15 = param_1[3];
  uVar16 = lVar15 + 1;
  if (uVar16 == 0) goto LAB_140489c50;
  uVar18 = param_1[1];
  uVar23 = uVar18 + 1;
  uVar25 = (uVar23 & 0xfffffffffffffff8) - (uVar23 >> 3);
  if (uVar18 < 8) {
    uVar25 = uVar18;
  }
  if (uVar25 >> 1 < uVar16) {
    uVar23 = uVar25 + 1;
    if (uVar25 + 1 < uVar16) {
      uVar23 = uVar16;
    }
    if (uVar23 < 0xf) {
      uVar18 = 4;
      if (3 < uVar23) {
        uVar18 = (ulonglong)((uint)uVar23 & 8) + 8;
      }
    }
    else {
      if (uVar23 >> 0x3d != 0) goto LAB_140489c50;
      uVar16 = (uVar23 * 8) / 7 - 1;
      lVar13 = 0x3f;
      if (uVar16 != 0) {
        for (; uVar16 >> lVar13 == 0; lVar13 = lVar13 + -1) {
        }
      }
      uVar18 = 1L << (-((byte)lVar13 ^ 0x3f) & 0x3f);
      if (uVar16 >> 0x39 != 0) goto LAB_140489c50;
    }
    uVar23 = uVar18 * 0x40;
    uVar16 = uVar18 + 0x10;
    uVar25 = uVar16 + uVar23;
    if (0x7ffffffffffffff0 < uVar25 || CARRY8(uVar16,uVar23)) {
LAB_140489c50:
      FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                    ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    lVar13 = FUN_140361f10(0,uVar25);
    if (lVar13 == 0) {
      FUN_14046a644(0x10,uVar25);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    pauVar28 = (undefined1 (*) [16])(lVar13 + uVar23);
    uVar23 = uVar18 - 1;
    uVar25 = (uVar18 & 0xfffffffffffffff8) - (uVar18 >> 3);
    if (uVar18 < 9) {
      uVar25 = uVar23;
    }
    FUN_14046a0b0(pauVar28,0xff,uVar16);
    local_60 = pauVar28;
    local_58 = uVar23;
    local_48 = 0;
    if (lVar15 != 0) {
      pauVar20 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar20;
      uVar22 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      lVar13 = 0;
      lVar26 = lVar15;
      pauVar27 = pauVar20;
      local_50 = uVar25;
      do {
        uVar21 = (ushort)uVar22;
        while (uVar21 == 0) {
          auVar1 = pauVar27[1];
          pauVar27 = pauVar27 + 1;
          lVar13 = lVar13 + 0x10;
          uVar21 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar22 = (uint)uVar21;
        }
        uVar19 = 0;
        if (uVar22 != 0) {
          for (; (uVar22 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
          }
        }
        lVar14 = (ulonglong)uVar19 + lVar13;
        uVar16 = FUN_14043271e(param_2,param_3,*(undefined8 *)pauVar20[lVar14 * -4 + -4]);
        uVar18 = uVar23 & uVar16;
        auVar1 = *(undefined1 (*) [16])(*pauVar28 + uVar18);
        uVar21 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar19 = (uint)uVar21;
        if (uVar21 == 0) {
          lVar24 = 0x10;
          do {
            uVar18 = uVar18 + lVar24 & uVar23;
            auVar1 = *(undefined1 (*) [16])(*pauVar28 + uVar18);
            lVar24 = lVar24 + 0x10;
            uVar19 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar19 == 0);
        }
        uVar4 = 0;
        if (uVar19 != 0) {
          for (; (uVar19 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar18 = uVar4 + uVar18 & uVar23;
        if (-1 < (char)(*pauVar28)[uVar18]) {
          auVar1 = *pauVar28;
          uVar21 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar19 = 0;
          if (uVar21 != 0) {
            for (; (uVar21 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
            }
          }
          uVar18 = (ulonglong)uVar19;
        }
        uVar22 = uVar22 - 1 & uVar22;
        lVar26 = lVar26 + -1;
        bVar11 = (byte)(uVar16 >> 0x39);
        (*pauVar28)[uVar18] = bVar11;
        pauVar28[1][uVar18 - 0x10 & uVar23] = bVar11;
        uVar3 = *(undefined8 *)pauVar20[lVar14 * -4 + -3];
        uVar6 = *(undefined8 *)(pauVar20[lVar14 * -4 + -3] + 8);
        uVar7 = *(undefined8 *)pauVar20[lVar14 * -4 + -2];
        uVar8 = *(undefined8 *)(pauVar20[lVar14 * -4 + -2] + 8);
        uVar9 = *(undefined8 *)pauVar20[lVar14 * -4 + -1];
        uVar10 = *(undefined8 *)(pauVar20[lVar14 * -4 + -1] + 8);
        pauVar28[uVar18 * -4 + -4] = pauVar20[lVar14 * -4 + -4];
        *(undefined8 *)pauVar28[uVar18 * -4 + -1] = uVar9;
        *(undefined8 *)(pauVar28[uVar18 * -4 + -1] + 8) = uVar10;
        *(undefined8 *)pauVar28[uVar18 * -4 + -2] = uVar7;
        *(undefined8 *)(pauVar28[uVar18 * -4 + -2] + 8) = uVar8;
        *(undefined8 *)pauVar28[uVar18 * -4 + -3] = uVar3;
        *(undefined8 *)(pauVar28[uVar18 * -4 + -3] + 8) = uVar6;
      } while (lVar26 != 0);
    }
    local_50 = uVar25 - lVar15;
    local_48 = lVar15;
    lVar15 = 0;
    do {
      pauVar28 = (undefined1 (*) [16])param_1[lVar15];
      param_1[lVar15] = (&local_60)[lVar15];
      (&local_60)[lVar15] = pauVar28;
      lVar15 = lVar15 + 1;
    } while (lVar15 != 4);
    if ((local_58 != 0) && (lVar15 = local_58 * 0x40 + 0x40, local_58 + lVar15 != -0x11)) {
      lpMem = (LPVOID)((longlong)local_60 - lVar15);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
  }
  else {
    if (uVar23 != 0) {
      pauVar28 = (undefined1 (*) [16])*param_1;
      lVar13 = ((uVar23 >> 4) + 1) - (ulonglong)((uVar23 & 0xf) == 0);
      pauVar20 = pauVar28;
      do {
        auVar30[0] = -((char)(*pauVar20)[0] < '\0');
        auVar30[1] = -((char)(*pauVar20)[1] < '\0');
        auVar30[2] = -((char)(*pauVar20)[2] < '\0');
        auVar30[3] = -((char)(*pauVar20)[3] < '\0');
        auVar30[4] = -((char)(*pauVar20)[4] < '\0');
        auVar30[5] = -((char)(*pauVar20)[5] < '\0');
        auVar30[6] = -((char)(*pauVar20)[6] < '\0');
        auVar30[7] = -((char)(*pauVar20)[7] < '\0');
        auVar30[8] = -((char)(*pauVar20)[8] < '\0');
        auVar30[9] = -((char)(*pauVar20)[9] < SUB161((undefined1  [16])0x0,9));
        auVar30[10] = -((char)(*pauVar20)[10] < SUB161((undefined1  [16])0x0,10));
        auVar30[0xb] = -((char)(*pauVar20)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar30[0xc] = -((char)(*pauVar20)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar30[0xd] = -((char)(*pauVar20)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar30[0xe] = -((char)(*pauVar20)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar30[0xf] = -((char)(*pauVar20)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar20 = auVar30 | auVar1;
        pauVar20 = pauVar20 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      uVar16 = 0x10;
      if (0x10 < uVar23) {
        uVar16 = uVar23;
      }
      uVar12 = 0x10;
      if (uVar23 < 0x10) {
        uVar12 = uVar23;
      }
      FUN_140469a10(*pauVar28 + uVar16,pauVar28,uVar12);
      uVar16 = 0;
      pauVar20 = pauVar28;
      do {
        if (SBORROW1('\0',(*pauVar28)[uVar16])) {
          pauVar27 = pauVar28 + ~uVar16 * 4;
          while( true ) {
            uVar12 = FUN_14043271e(param_2,param_3,*(undefined8 *)pauVar28[uVar16 * -4 + -4]);
            uVar17 = uVar12 & uVar18;
            auVar1 = *(undefined1 (*) [16])(*pauVar28 + uVar17);
            uVar21 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar22 = (uint)uVar21;
            uVar23 = uVar17;
            if (uVar21 == 0) {
              lVar13 = 0x10;
              do {
                uVar23 = uVar23 + lVar13 & uVar18;
                auVar1 = *(undefined1 (*) [16])(*pauVar28 + uVar23);
                lVar13 = lVar13 + 0x10;
                uVar22 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              } while (uVar22 == 0);
            }
            uVar19 = 0;
            if (uVar22 != 0) {
              for (; (uVar22 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
              }
            }
            uVar23 = uVar19 + uVar23 & uVar18;
            if (-1 < (char)(*pauVar28)[uVar23]) {
              auVar1 = *pauVar28;
              uVar21 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              uVar22 = 0;
              if (uVar21 != 0) {
                for (; (uVar21 >> uVar22 & 1) == 0; uVar22 = uVar22 + 1) {
                }
              }
              uVar23 = (ulonglong)uVar22;
            }
            bVar11 = (byte)(uVar12 >> 0x38);
            if (((uVar23 - uVar17 ^ uVar16 - uVar17) & uVar18) < 0x10) {
              bVar11 = bVar11 >> 1;
              (*pauVar28)[uVar16] = bVar11;
              pauVar28[1][uVar16 - 0x10 & uVar18] = bVar11;
              goto LAB_140489b68;
            }
            cVar2 = (*pauVar28)[uVar23];
            bVar11 = bVar11 >> 1;
            (*pauVar28)[uVar23] = bVar11;
            pauVar28[1][uVar23 - 0x10 & uVar18] = bVar11;
            if (cVar2 == -1) break;
            lVar13 = -8;
            do {
              uVar3 = *(undefined8 *)(*pauVar20 + lVar13 * 8);
              *(undefined8 *)(*pauVar20 + lVar13 * 8) =
                   *(undefined8 *)(pauVar28[uVar23 * -4] + lVar13 * 8);
              *(undefined8 *)(pauVar28[uVar23 * -4] + lVar13 * 8) = uVar3;
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0);
          }
          (*pauVar28)[uVar16] = 0xff;
          pauVar28[1][uVar16 - 0x10 & uVar18] = 0xff;
          auVar1 = *pauVar27;
          uVar3 = *(undefined8 *)pauVar27[1];
          uVar6 = *(undefined8 *)(pauVar27[1] + 8);
          uVar7 = *(undefined8 *)pauVar27[2];
          uVar8 = *(undefined8 *)(pauVar27[2] + 8);
          uVar9 = *(undefined8 *)(pauVar27[3] + 8);
          *(undefined8 *)pauVar28[uVar23 * -4 + -1] = *(undefined8 *)pauVar27[3];
          *(undefined8 *)(pauVar28[uVar23 * -4 + -1] + 8) = uVar9;
          *(undefined8 *)pauVar28[uVar23 * -4 + -2] = uVar7;
          *(undefined8 *)(pauVar28[uVar23 * -4 + -2] + 8) = uVar8;
          *(undefined8 *)pauVar28[uVar23 * -4 + -3] = uVar3;
          *(undefined8 *)(pauVar28[uVar23 * -4 + -3] + 8) = uVar6;
          pauVar28[uVar23 * -4 + -4] = auVar1;
        }
LAB_140489b68:
        pauVar20 = pauVar20 + -4;
        bVar29 = uVar16 != uVar18;
        uVar16 = uVar16 + 1;
      } while (bVar29);
    }
    param_1[2] = uVar25 - lVar15;
  }
  return 0xffffffffffffffff;
}


