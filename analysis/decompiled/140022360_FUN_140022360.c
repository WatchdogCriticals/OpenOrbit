// FUN_140022360 @ 140022360 size=517

ulonglong FUN_140022360(ulonglong param_1,undefined1 (*param_2) [16],ulonglong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  undefined1 (*pauVar18) [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [5] [16];
  
  if (param_3 < 0x10) {
    if (3 < param_3) {
      uVar17 = FUN_1400220bc(param_1,param_2);
      return uVar17;
    }
    if (param_3 != 0) {
      uVar15 = ~(uint)param_1;
      uVar17 = 0;
      do {
        uVar15 = uVar15 >> 8 ^
                 *(uint *)(&DAT_1404baf64 + (ulonglong)(byte)((*param_2)[uVar17] ^ (byte)uVar15) * 4
                          );
        uVar17 = uVar17 + 1;
      } while (param_3 != uVar17);
      param_1 = (ulonglong)~uVar15;
    }
    param_1 = param_1 & 0xffffffff;
  }
  else {
    auVar21 = ZEXT416(~(uint)param_1);
    if (param_3 < 0x80) {
      param_3 = param_3 - 0x10;
      pauVar18 = param_2 + 1;
      local_68 = *param_2 ^ auVar21;
      pauVar16 = &local_68;
    }
    else {
      param_3 = param_3 - 0x40;
      pauVar18 = param_2 + 4;
      auVar20 = param_2[1];
      auVar19 = param_2[2];
      local_58[0] = param_2[3];
      auVar21 = *param_2 ^ auVar21;
      do {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar21._0_8_;
        auVar1 = (undefined1  [16])0x0;
        for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
          if ((auVar2 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
            auVar1 = auVar1 ^ ZEXT816(0x154442bd4) << uVar15;
          }
        }
        auVar22._8_8_ = 0;
        auVar22._0_8_ = auVar21._8_8_;
        auVar21 = (undefined1  [16])0x0;
        for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
          if ((auVar22 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
            auVar21 = auVar21 ^ ZEXT816(0x1c6e41596) << uVar15;
          }
        }
        auVar21 = *pauVar18 ^ auVar1 ^ auVar21;
        pauVar16 = pauVar18 + 3;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = auVar20._0_8_;
        auVar1 = (undefined1  [16])0x0;
        for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
          if ((auVar3 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
            auVar1 = auVar1 ^ ZEXT816(0x154442bd4) << uVar15;
          }
        }
        auVar8._8_8_ = 0;
        auVar8._0_8_ = auVar20._8_8_;
        auVar20 = (undefined1  [16])0x0;
        for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
          if ((auVar8 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
            auVar20 = auVar20 ^ ZEXT816(0x1c6e41596) << uVar15;
          }
        }
        auVar20 = auVar20 ^ auVar1 ^ pauVar18[1];
        auVar4._8_8_ = 0;
        auVar4._0_8_ = auVar19._0_8_;
        auVar1 = (undefined1  [16])0x0;
        for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
          if ((auVar4 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
            auVar1 = auVar1 ^ ZEXT816(0x154442bd4) << uVar15;
          }
        }
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar19._8_8_;
        auVar19 = (undefined1  [16])0x0;
        for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
          if ((auVar9 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
            auVar19 = auVar19 ^ ZEXT816(0x1c6e41596) << uVar15;
          }
        }
        auVar19 = auVar19 ^ auVar1 ^ pauVar18[2];
        auVar5._8_8_ = 0;
        auVar5._0_8_ = local_58[0]._0_8_;
        auVar1 = (undefined1  [16])0x0;
        for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
          if ((auVar5 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
            auVar1 = auVar1 ^ ZEXT816(0x154442bd4) << uVar15;
          }
        }
        auVar10._8_8_ = 0;
        auVar10._0_8_ = local_58[0]._8_8_;
        local_58[0] = (undefined1  [16])0x0;
        for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
          if ((auVar10 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
            local_58[0] = local_58[0] ^ ZEXT816(0x1c6e41596) << uVar15;
          }
        }
        local_58[0] = local_58[0] ^ auVar1 ^ *pauVar16;
        pauVar18 = pauVar18 + 4;
        param_3 = param_3 - 0x40;
      } while (0x3f < param_3);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = auVar21._0_8_;
      auVar2 = (undefined1  [16])0x0;
      for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
        if ((auVar6 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
          auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar15;
        }
      }
      auVar22 = pmovzxdq(auVar1 ^ *pauVar16,0xccaa009eccaa009e);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = auVar21._8_8_;
      uVar17 = auVar22._8_8_;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar17;
      auVar21 = (undefined1  [16])0x0;
      for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
        if ((auVar1 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
          auVar21 = auVar21 ^ auVar13 << uVar15;
        }
      }
      auVar20 = auVar21 ^ auVar2 ^ auVar20;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar20._0_8_;
      auVar21 = (undefined1  [16])0x0;
      for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
        if ((auVar7 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
          auVar21 = auVar21 ^ ZEXT816(0x1751997d0) << uVar15;
        }
      }
      auVar11._8_8_ = 0;
      auVar11._0_8_ = auVar20._8_8_;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uVar17;
      auVar20 = (undefined1  [16])0x0;
      for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
        if ((auVar11 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
          auVar20 = auVar20 ^ auVar14 << uVar15;
        }
      }
      auVar19 = auVar20 ^ auVar21 ^ auVar19;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = auVar19._0_8_;
      auVar21 = (undefined1  [16])0x0;
      for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
        if ((ZEXT816(0x1751997d0) & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
          auVar21 = auVar21 ^ auVar20 << uVar15;
        }
      }
      auVar12._8_8_ = 0;
      auVar12._0_8_ = auVar19._8_8_;
      auVar19._8_8_ = 0;
      auVar19._0_8_ = uVar17;
      auVar20 = (undefined1  [16])0x0;
      for (uVar15 = 0; uVar15 < 0x40; uVar15 = uVar15 + 1) {
        if ((auVar12 & (undefined1  [16])0x1 << uVar15) != (undefined1  [16])0x0) {
          auVar20 = auVar20 ^ auVar19 << uVar15;
        }
      }
      local_58[0] = auVar20 ^ auVar21 ^ local_58[0];
      pauVar16 = local_58;
    }
    param_1 = FUN_140022565(pauVar16,pauVar18,param_3);
  }
  return param_1;
}


