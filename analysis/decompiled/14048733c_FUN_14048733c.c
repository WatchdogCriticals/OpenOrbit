// FUN_14048733c @ 14048733c size=1150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14048733c(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  longlong lVar9;
  byte bVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ushort uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 (*local_80) [16];
  ulonglong local_78;
  longlong local_70;
  longlong local_68;
  undefined1 (*local_60) [16];
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  
  auVar1 = _DAT_14048d030;
  lVar9 = param_1[3];
  uVar11 = lVar9 + 1;
  if (uVar11 == 0) {
LAB_1404877a0:
    FUN_14046bfb0("Hash table capacity overflow/cargo/registry/25cdd57fae9f0462\\hashbrown-0.17.1\\src\\raw.rs"
                  ,0x39,&PTR_s____cargo_registry_src_index_crat_1404bf8e8);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar3 = param_1[1];
  uVar14 = uVar3 + 1;
  uVar22 = (uVar14 & 0xfffffffffffffff8) - (uVar14 >> 3);
  if (uVar3 < 8) {
    uVar22 = uVar3;
  }
  if (uVar22 >> 1 < uVar11) {
    uVar14 = uVar22 + 1;
    if (uVar22 + 1 < uVar11) {
      uVar14 = uVar11;
    }
    if (uVar14 < 0xf) {
      lVar13 = 4;
      if (3 < uVar14) {
        lVar13 = (ulonglong)((uint)uVar14 & 8) + 8;
      }
    }
    else {
      if (uVar14 >> 0x3d != 0) goto LAB_1404877a0;
      uVar11 = (uVar14 * 8) / 7 - 1;
      lVar13 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar13 == 0; lVar13 = lVar13 + -1) {
        }
      }
      lVar13 = 1L << (-((byte)lVar13 ^ 0x3f) & 0x3f);
    }
    FUN_1402ae103(&local_60,lVar13);
    if (local_60 == (undefined1 (*) [16])0x0) {
      return local_58;
    }
    FUN_14046a0b0(local_60,0xff,local_58 + 0x11);
    local_80 = local_60;
    local_78 = local_58;
    local_70 = local_50;
    local_68 = local_48;
    if (lVar9 == 0) {
      lVar9 = 0;
    }
    else {
      pauVar5 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar5;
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
      lVar13 = 0;
      lVar15 = lVar9;
      pauVar12 = pauVar5;
      do {
        uVar17 = (ushort)uVar18;
        while (uVar17 == 0) {
          auVar1 = pauVar12[1];
          pauVar12 = pauVar12 + 1;
          lVar13 = lVar13 + 0x10;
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
        uVar6 = 0;
        if (uVar18 != 0) {
          for (; (uVar18 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar14 = *(ulonglong *)((longlong)pauVar5 + ((ulonglong)uVar6 + lVar13) * -8 + -8);
        if (param_3 <= uVar14) goto LAB_14048778f;
        uVar11 = *(ulonglong *)(param_2 + 0x10 + uVar14 * 0xa0);
        uVar14 = local_58 & uVar11;
        auVar1 = *(undefined1 (*) [16])(*local_60 + uVar14);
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
        if (uVar17 == 0) {
          lVar21 = 0x10;
          do {
            uVar14 = uVar14 + lVar21 & local_58;
            auVar1 = *(undefined1 (*) [16])(*local_60 + uVar14);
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
            lVar21 = lVar21 + 0x10;
          } while (uVar17 == 0);
        }
        uVar7 = 0;
        if (uVar17 != 0) {
          for (; (uVar17 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        uVar14 = uVar7 + uVar14 & local_58;
        if (-1 < (char)(*local_60)[uVar14]) {
          auVar1 = *local_60;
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
          uVar7 = 0;
          if (uVar17 != 0) {
            for (; (uVar17 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
            }
          }
          uVar14 = (ulonglong)uVar7;
        }
        uVar18 = uVar18 - 1 & uVar18;
        lVar15 = lVar15 + -1;
        bVar10 = (byte)(uVar11 >> 0x39);
        (*local_60)[uVar14] = bVar10;
        local_60[1][uVar14 - 0x10 & local_58] = bVar10;
        *(undefined8 *)((longlong)local_60 + uVar14 * -8 + -8) =
             *(undefined8 *)((longlong)pauVar5 + ((ulonglong)uVar6 + lVar13) * -8 + -8);
      } while (lVar15 != 0);
    }
    local_70 = local_50 - lVar9;
    local_68 = lVar9;
    lVar9 = 0;
    do {
      pauVar5 = (undefined1 (*) [16])param_1[lVar9];
      param_1[lVar9] = (&local_80)[lVar9];
      (&local_80)[lVar9] = pauVar5;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 4);
    if (local_78 != 0) {
      FUN_140006e1f((longlong)local_80 - (local_78 * 8 + 0x17 & 0xfffffffffffffff0),0x10);
    }
  }
  else {
    if (uVar14 != 0) {
      pauVar5 = (undefined1 (*) [16])*param_1;
      lVar13 = ((uVar14 >> 4) + 1) - (ulonglong)((uVar14 & 0xf) == 0);
      pauVar12 = pauVar5;
      do {
        auVar24[0] = -((char)(*pauVar12)[0] < '\0');
        auVar24[1] = -((char)(*pauVar12)[1] < '\0');
        auVar24[2] = -((char)(*pauVar12)[2] < '\0');
        auVar24[3] = -((char)(*pauVar12)[3] < '\0');
        auVar24[4] = -((char)(*pauVar12)[4] < '\0');
        auVar24[5] = -((char)(*pauVar12)[5] < '\0');
        auVar24[6] = -((char)(*pauVar12)[6] < '\0');
        auVar24[7] = -((char)(*pauVar12)[7] < '\0');
        auVar24[8] = -((char)(*pauVar12)[8] < '\0');
        auVar24[9] = -((char)(*pauVar12)[9] < SUB161((undefined1  [16])0x0,9));
        auVar24[10] = -((char)(*pauVar12)[10] < SUB161((undefined1  [16])0x0,10));
        auVar24[0xb] = -((char)(*pauVar12)[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar24[0xc] = -((char)(*pauVar12)[0xc] < SUB161((undefined1  [16])0x0,0xc));
        auVar24[0xd] = -((char)(*pauVar12)[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar24[0xe] = -((char)(*pauVar12)[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar24[0xf] = -((char)(*pauVar12)[0xf] < SUB161((undefined1  [16])0x0,0xf));
        *pauVar12 = auVar24 | auVar1;
        pauVar12 = pauVar12 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      uVar11 = 0x10;
      if (0x10 < uVar14) {
        uVar11 = uVar14;
      }
      uVar16 = 0x10;
      if (uVar14 < 0x10) {
        uVar16 = uVar14;
      }
      FUN_140469a10(*pauVar5 + uVar11,pauVar5,uVar16);
      uVar11 = 0;
      do {
        if (SBORROW1('\0',(*pauVar5)[uVar11])) {
          uVar14 = *(ulonglong *)((longlong)pauVar5 + uVar11 * -8 + -8);
          if (param_3 <= uVar14) {
LAB_14048778f:
            FUN_14046c139(uVar14,param_3,&PTR_s____cargo_registry_src_index_crat_1405649f0);
                    /* WARNING: Does not return */
            pcVar8 = (code *)invalidInstructionException();
            (*pcVar8)();
          }
          uVar16 = uVar11 * 8 ^ 0xfffffffffffffff8;
          while( true ) {
            uVar14 = *(ulonglong *)(param_2 + 0x10 + uVar14 * 0xa0);
            uVar19 = uVar14 & uVar3;
            auVar1 = *(undefined1 (*) [16])(*pauVar5 + uVar19);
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
            uVar20 = uVar19;
            if (uVar17 == 0) {
              lVar13 = 0x10;
              do {
                uVar20 = uVar20 + lVar13 & uVar3;
                auVar1 = *(undefined1 (*) [16])(*pauVar5 + uVar20);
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
                lVar13 = lVar13 + 0x10;
              } while (uVar17 == 0);
            }
            uVar18 = 0;
            if (uVar17 != 0) {
              for (; (uVar17 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
              }
            }
            uVar20 = uVar18 + uVar20 & uVar3;
            if (-1 < (char)(*pauVar5)[uVar20]) {
              auVar1 = *pauVar5;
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
              uVar20 = (ulonglong)uVar18;
            }
            bVar10 = (byte)(uVar14 >> 0x38);
            if (((uVar20 - uVar19 ^ uVar11 - uVar19) & uVar3) < 0x10) {
              bVar10 = bVar10 >> 1;
              (*pauVar5)[uVar11] = bVar10;
              pauVar5[1][uVar11 - 0x10 & uVar3] = bVar10;
              goto LAB_140487559;
            }
            lVar13 = ~uVar20 * 8;
            cVar2 = (*pauVar5)[uVar20];
            bVar10 = bVar10 >> 1;
            (*pauVar5)[uVar20] = bVar10;
            pauVar5[1][uVar20 - 0x10 & uVar3] = bVar10;
            if (cVar2 == -1) break;
            uVar4 = *(undefined8 *)(*pauVar5 + uVar16);
            *(undefined8 *)(*pauVar5 + uVar16) = *(undefined8 *)(*pauVar5 + lVar13);
            *(undefined8 *)(*pauVar5 + lVar13) = uVar4;
            uVar14 = *(ulonglong *)((longlong)pauVar5 + uVar11 * -8 + -8);
            if (param_3 <= uVar14) goto LAB_14048778f;
          }
          (*pauVar5)[uVar11] = 0xff;
          pauVar5[1][uVar11 - 0x10 & uVar3] = 0xff;
          *(undefined8 *)(*pauVar5 + lVar13) = *(undefined8 *)(*pauVar5 + uVar16);
        }
LAB_140487559:
        bVar23 = uVar11 != uVar3;
        uVar11 = uVar11 + 1;
      } while (bVar23);
    }
    param_1[2] = uVar22 - lVar9;
  }
                    /* WARNING: Read-only address (ram,0x00014048d030) is written */
  return 0xffffffffffffffff;
}


