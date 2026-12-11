// FUN_14046b953 @ 14046b953 size=1146

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14046b953(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  HANDLE hHeap;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  ushort uVar18;
  uint uVar19;
  LPVOID lpMem;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 (*local_80) [16];
  ulonglong local_78;
  longlong local_70;
  ulonglong local_68;
  undefined1 (*local_60) [16];
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  auVar1 = _DAT_14048d030;
  uVar11 = param_1[3];
  uVar15 = param_2 + uVar11;
  if (CARRY8(param_2,uVar11)) {
LAB_14046bdb3:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&DAT_1404bf960);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar13 = param_1[1];
  uVar10 = uVar13 + 1;
  uVar22 = (uVar10 & 0xfffffffffffffff8) - (uVar10 >> 3);
  if (uVar13 < 8) {
    uVar22 = uVar13;
  }
  if (uVar22 >> 1 < uVar15) {
    uVar10 = uVar22 + 1;
    if (uVar22 + 1 < uVar15) {
      uVar10 = uVar15;
    }
    if (uVar10 < 0xf) {
      lVar21 = 4;
      if (3 < uVar10) {
        lVar21 = (ulonglong)((uint)uVar10 & 8) + 8;
      }
    }
    else {
      if (uVar10 >> 0x3d != 0) goto LAB_14046bdb3;
      uVar15 = (uVar10 * 8) / 7 - 1;
      lVar21 = 0x3f;
      if (uVar15 != 0) {
        for (; uVar15 >> lVar21 == 0; lVar21 = lVar21 + -1) {
        }
      }
      lVar21 = 1L << (-((byte)lVar21 ^ 0x3f) & 0x3f);
    }
    FUN_140011f1d(&local_60,8,lVar21);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    if (uVar11 != 0) {
      pauVar4 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar4;
      uVar19 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      lVar21 = 0;
      pauVar16 = pauVar4;
      uVar15 = uVar11;
      do {
        uVar18 = (ushort)uVar19;
        while (uVar18 == 0) {
          auVar1 = pauVar16[1];
          pauVar16 = pauVar16 + 1;
          lVar21 = lVar21 + 0x10;
          uVar18 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          uVar19 = (uint)uVar18;
        }
        uVar5 = 0;
        if (uVar19 != 0) {
          for (; (uVar19 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        uVar10 = FUN_140011e14(param_3,param_4,
                               *(undefined4 *)
                                ((longlong)pauVar4 + ((ulonglong)uVar5 + lVar21) * -8 + -8));
        uVar13 = local_58 & uVar10;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar13);
        uVar18 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        uVar14 = (uint)uVar18;
        if (uVar18 == 0) {
          lVar20 = 0x10;
          do {
            uVar13 = uVar13 + lVar20 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar13);
            lVar20 = lVar20 + 0x10;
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
        uVar6 = 0;
        if (uVar14 != 0) {
          for (; (uVar14 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar13 = uVar6 + uVar13 & local_58;
        if (-1 < (char)(*local_60)[uVar13]) {
          auVar1 = *local_60;
          uVar18 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
          if (uVar18 != 0) {
            for (; (uVar18 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
            }
          }
          uVar13 = (ulonglong)uVar14;
        }
        uVar19 = uVar19 - 1 & uVar19;
        uVar15 = uVar15 - 1;
        bVar8 = (byte)(uVar10 >> 0x39);
        (*local_60)[uVar13] = bVar8;
        local_60[1][uVar13 - 0x10 & local_58] = bVar8;
        *(undefined8 *)((longlong)local_60 + uVar13 * -8 + -8) =
             *(undefined8 *)((longlong)pauVar4 + ((ulonglong)uVar5 + lVar21) * -8 + -8);
      } while (uVar15 != 0);
    }
    local_70 = local_50 - uVar11;
    local_68 = uVar11;
    lVar21 = 0;
    do {
      pauVar4 = (undefined1 (*) [16])param_1[lVar21];
      param_1[lVar21] = (&local_80)[lVar21];
      (&local_80)[lVar21] = pauVar4;
      lVar21 = lVar21 + 1;
    } while (lVar21 != 4);
    if ((local_78 != 0) &&
       (uVar11 = local_78 * 8 + 0x17 & 0xfffffffffffffff0, local_78 + uVar11 != -0x11)) {
      lpMem = (LPVOID)((longlong)local_80 - uVar11);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
  }
  else {
    if (uVar10 != 0) {
      pauVar4 = (undefined1 (*) [16])*param_1;
      lVar21 = ((uVar10 >> 4) + 1) - (ulonglong)((uVar10 & 0xf) == 0);
      pauVar16 = pauVar4;
      do {
        auVar24[0] = -((char)(*pauVar16)[0] < '\0');
        auVar24[1] = -((char)(*pauVar16)[1] < '\0');
        auVar24[2] = -((char)(*pauVar16)[2] < '\0');
        auVar24[3] = -((char)(*pauVar16)[3] < '\0');
        auVar24[4] = -((char)(*pauVar16)[4] < '\0');
        auVar24[5] = -((char)(*pauVar16)[5] < '\0');
        auVar24[6] = -((char)(*pauVar16)[6] < '\0');
        auVar24[7] = -((char)(*pauVar16)[7] < '\0');
        auVar24[8] = -((char)(*pauVar16)[8] < '\0');
        auVar24[9] = -((char)(*pauVar16)[9] < SUB161((undefined1  [16])0x0,9));
        auVar24[10] = -((char)(*pauVar16)[10] < SUB161((undefined1  [16])0x0,10));
        auVar24[0xb] = -((char)(*pauVar16)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar24[0xc] = -((char)(*pauVar16)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar24[0xd] = -((char)(*pauVar16)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar24[0xe] = -((char)(*pauVar16)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar24[0xf] = -((char)(*pauVar16)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar16 = auVar24 | auVar1;
        pauVar16 = pauVar16 + 1;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
      uVar15 = 0x10;
      if (0x10 < uVar10) {
        uVar15 = uVar10;
      }
      uVar17 = 0x10;
      if (uVar10 < 0x10) {
        uVar17 = uVar10;
      }
      FUN_140469a10(*pauVar4 + uVar15,pauVar4,uVar17);
      uVar15 = 0;
      do {
        if (SBORROW1('\0',(*pauVar4)[uVar15])) {
          uVar10 = ~uVar15;
          while( true ) {
            uVar9 = FUN_140011e14(param_3,param_4,
                                  *(undefined4 *)((longlong)pauVar4 + uVar15 * -8 + -8));
            uVar12 = uVar9 & uVar13;
            auVar1 = *(undefined1 (*) [16])(*pauVar4 + uVar12);
            uVar18 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
            uVar19 = (uint)uVar18;
            uVar17 = uVar12;
            if (uVar18 == 0) {
              lVar21 = 0x10;
              do {
                uVar17 = uVar17 + lVar21 & uVar13;
                auVar1 = *(undefined1 (*) [16])(*pauVar4 + uVar17);
                lVar21 = lVar21 + 0x10;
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
            uVar5 = 0;
            if (uVar19 != 0) {
              for (; (uVar19 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
              }
            }
            uVar17 = uVar5 + uVar17 & uVar13;
            if (-1 < (char)(*pauVar4)[uVar17]) {
              auVar1 = *pauVar4;
              uVar18 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
              uVar19 = 0;
              if (uVar18 != 0) {
                for (; (uVar18 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
                }
              }
              uVar17 = (ulonglong)uVar19;
            }
            bVar8 = (byte)(uVar9 >> 0x38);
            if (((uVar17 - uVar12 ^ uVar15 - uVar12) & uVar13) < 0x10) {
              bVar8 = bVar8 >> 1;
              (*pauVar4)[uVar15] = bVar8;
              pauVar4[1][uVar15 - 0x10 & uVar13] = bVar8;
              goto LAB_14046bb41;
            }
            lVar21 = ~uVar17 * 8;
            cVar2 = (*pauVar4)[uVar17];
            bVar8 = bVar8 >> 1;
            (*pauVar4)[uVar17] = bVar8;
            pauVar4[1][uVar17 - 0x10 & uVar13] = bVar8;
            if (cVar2 == -1) break;
            uVar3 = *(undefined8 *)(*pauVar4 + uVar10 * 8);
            *(undefined8 *)(*pauVar4 + uVar10 * 8) = *(undefined8 *)(*pauVar4 + lVar21);
            *(undefined8 *)(*pauVar4 + lVar21) = uVar3;
          }
          (*pauVar4)[uVar15] = 0xff;
          pauVar4[1][uVar15 - 0x10 & uVar13] = 0xff;
          *(undefined8 *)(*pauVar4 + lVar21) = *(undefined8 *)(*pauVar4 + uVar10 * 8);
        }
LAB_14046bb41:
        bVar23 = uVar15 != uVar13;
        uVar15 = uVar15 + 1;
      } while (bVar23);
    }
    param_1[2] = uVar22 - uVar11;
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


