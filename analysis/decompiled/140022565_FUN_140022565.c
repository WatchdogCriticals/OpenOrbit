// FUN_140022565 @ 140022565 size=474

/* WARNING: Removing unreachable block (ram,0x00014002270d) */
/* WARNING: Removing unreachable block (ram,0x0001400226bb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_140022565(undefined1 (*param_1) [16],undefined1 (*param_2) [16],ulonglong param_3)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  byte bVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  auVar14 = *param_1;
  if (0xf < param_3) {
    in_XMM1 = ZEXT816(0x1751997d0);
    auVar17 = pmovzxdq(in_XMM2,0xccaa009eccaa009e);
    do {
      auVar15 = *param_2;
      param_3 = param_3 - 0x10;
      param_2 = param_2 + 1;
      auVar19._8_8_ = 0;
      auVar19._0_8_ = auVar14._0_8_;
      auVar16 = (undefined1  [16])0x0;
      for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
        if ((auVar19 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
          auVar16 = auVar16 ^ ZEXT816(0x1751997d0) << uVar10;
        }
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = auVar14._8_8_;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar17._8_8_;
      auVar14 = (undefined1  [16])0x0;
      for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
        if ((auVar4 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
          auVar14 = auVar14 ^ auVar5 << uVar10;
        }
      }
      auVar14 = auVar14 ^ auVar16 ^ auVar15;
    } while (0xf < param_3);
  }
  if (param_3 != 0) {
    iVar8 = (int)param_3;
    auVar17 = pshufb(ZEXT416(iVar8 - 0x10U & 0xff),(undefined1  [16])0x0);
    auVar16[0] = auVar17[0];
    auVar16[1] = auVar17[1] + '\x01';
    auVar16[2] = auVar17[2] + '\x02';
    auVar16[3] = auVar17[3] + '\x03';
    auVar16[4] = auVar17[4] + '\x04';
    auVar16[5] = auVar17[5] + '\x05';
    auVar16[6] = auVar17[6] + '\x06';
    auVar16[7] = auVar17[7] + '\a';
    auVar16[8] = auVar17[8] + '\b';
    auVar16[9] = auVar17[9] + '\t';
    auVar16[10] = auVar17[10] + '\n';
    auVar16[0xb] = auVar17[0xb] + '\v';
    auVar16[0xc] = auVar17[0xc] + '\f';
    auVar16[0xd] = auVar17[0xd] + '\r';
    auVar16[0xe] = auVar17[0xe] + '\x0e';
    auVar16[0xf] = auVar17[0xf] + '\x0f';
    auVar15 = pshufb(auVar14,auVar16);
    auVar17 = pshufb(auVar14,_DAT_14048d030 ^ auVar16);
    if (param_3 < 8) {
      if (param_3 < 4) {
        uVar10 = (int)(param_3 >> 1) << 3;
        uVar12 = (ulonglong)(byte)(*param_2)[param_3 >> 1] << ((byte)uVar10 & 0x3f);
        uVar13 = 0;
        if ((uVar10 & 0x40) != 0) {
          uVar12 = 0;
        }
        uVar10 = (iVar8 + -1) * 8;
        uVar11 = (ulonglong)(byte)param_2[-1][param_3 + 0xf] << ((byte)uVar10 & 0x3f);
        if ((uVar10 & 0x40) != 0) {
          uVar11 = 0;
        }
        uVar12 = uVar11 | (byte)(*param_2)[0] | uVar12;
      }
      else {
        uVar10 = (iVar8 + -4) * 8;
        uVar12 = (ulonglong)*(uint *)(param_2[-1] + param_3 + 0xc) << ((byte)uVar10 & 0x3f);
        uVar13 = 0;
        if ((uVar10 & 0x40) != 0) {
          uVar12 = 0;
        }
        uVar12 = uVar12 | *(uint *)*param_2;
      }
    }
    else {
      uVar10 = (iVar8 + -8) * 8;
      bVar9 = (byte)uVar10;
      bVar1 = bVar9 & 0x3f;
      uVar11 = *(ulonglong *)(param_2[-1] + param_3 + 8) << (bVar9 & 0x3f);
      uVar12 = uVar11;
      uVar13 = 0L << bVar1 | *(ulonglong *)(param_2[-1] + param_3 + 8) >> 0x40 - bVar1;
      if ((uVar10 & 0x40) != 0) {
        uVar12 = 0;
        uVar13 = uVar11;
      }
      uVar12 = uVar12 | *(ulonglong *)*param_2;
    }
    auVar18._8_8_ = uVar13;
    auVar18._0_8_ = uVar12;
    auVar19 = pshufb(auVar18,auVar16);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = auVar15._0_8_;
    auVar16 = (undefined1  [16])0x0;
    for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
      if ((ZEXT816(0x1751997d0) & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
        auVar16 = auVar16 ^ auVar14 << uVar10;
      }
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar15._8_8_;
    auVar14 = (undefined1  [16])0x0;
    for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
      if ((auVar6 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
        auVar14 = auVar14 ^ ZEXT816(0xccaa009e) << uVar10;
      }
    }
    auVar14 = auVar14 ^ auVar16 ^ auVar19 ^ auVar17;
    in_XMM1 = auVar14;
  }
  auVar17 = pmovzxdq(in_XMM1,0xccaa009eccaa009e);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = auVar17._8_8_;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auVar14._0_8_;
  auVar17 = (undefined1  [16])0x0;
  for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
    if ((auVar15 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
      auVar17 = auVar17 ^ auVar3 << uVar10;
    }
  }
  auVar15 = auVar14 >> 0x40 ^ auVar17;
  auVar16 = pmovzxdq(auVar17,auVar15);
  auVar17._8_8_ = 0;
  auVar17._0_8_ = auVar16._0_8_;
  auVar14 = (undefined1  [16])0x0;
  for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
    if ((ZEXT816(0x163cd6124) & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
      auVar14 = auVar14 ^ auVar17 << uVar10;
    }
  }
  auVar14 = auVar15 >> 0x20 ^ auVar14;
  auVar17 = pmovzxdq(auVar16,auVar14);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = auVar17._0_8_;
  auVar17 = (undefined1  [16])0x0;
  for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
    if ((auVar7 & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
      auVar17 = auVar17 ^ ZEXT816(0x1f7011641) << uVar10;
    }
  }
  auVar17 = pmovzxdq(auVar17,auVar17);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar17._0_8_;
  auVar17 = (undefined1  [16])0x0;
  for (uVar10 = 0; uVar10 < 0x40; uVar10 = uVar10 + 1) {
    if ((ZEXT816(0x1db710641) & (undefined1  [16])0x1 << uVar10) != (undefined1  [16])0x0) {
      auVar17 = auVar17 ^ auVar2 << uVar10;
    }
  }
  return ~(auVar17._4_4_ ^ auVar14._4_4_);
}


