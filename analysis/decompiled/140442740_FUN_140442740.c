// FUN_140442740 @ 140442740 size=616

/* WARNING: Removing unreachable block (ram,0x000140442942) */
/* WARNING: Removing unreachable block (ram,0x000140442912) */
/* WARNING: Removing unreachable block (ram,0x0001404428a9) */
/* WARNING: Removing unreachable block (ram,0x000140442879) */
/* WARNING: Removing unreachable block (ram,0x0001404427ee) */
/* WARNING: Removing unreachable block (ram,0x0001404427be) */
/* WARNING: Removing unreachable block (ram,0x00014044276c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140442740(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  uint uVar3;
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  int iVar45;
  ulonglong uVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  ulonglong uVar59;
  ulonglong uVar60;
  
  auVar27 = *param_2;
  iVar45 = auVar27._4_4_;
  uVar46 = auVar27._8_8_;
  auVar44._8_4_ = auVar27._0_4_;
  auVar44._0_8_ = uVar46;
  auVar44._12_4_ = iVar45;
  auVar43._0_8_ = uVar46 << 1;
  auVar43._8_8_ = auVar44._8_8_ << 1;
  auVar58._0_4_ = -(uint)(iVar45 < 0);
  auVar58._4_4_ = -(uint)(iVar45 < 0);
  auVar58._8_4_ = -(uint)(iVar45 < 0);
  auVar58._12_4_ = -(uint)(iVar45 < SUB164((undefined1  [16])0x0,0xc));
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar46 >> 0x3f;
  auVar44 = (auVar43 | auVar27 << 0x40) ^ auVar58 & _DAT_140589750;
  uVar59 = auVar44._8_8_;
  uVar46 = auVar44._0_8_;
  uVar60 = uVar59 ^ uVar46;
  auVar47._8_4_ = auVar44._0_4_;
  auVar47._0_8_ = uVar59;
  auVar47._12_4_ = auVar44._4_4_;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar46;
  auVar48._8_8_ = 0;
  auVar48._0_8_ = uVar46;
  auVar27 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar4 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar27 = auVar27 ^ auVar48 << uVar3;
    }
  }
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar59;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar59;
  auVar4 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar15 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar4 = auVar4 ^ auVar18 << uVar3;
    }
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = SUB168(auVar47 ^ auVar44,0);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar60;
  auVar48 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar5 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar48 = auVar48 ^ auVar10 << uVar3;
    }
  }
  auVar48 = auVar48 ^ auVar27 ^ auVar4;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = auVar48._0_8_;
  auVar27 = auVar27 ^ auVar21 << 0x40;
  auVar28._0_8_ = auVar27._0_8_ << 5;
  auVar28._8_8_ = auVar27._8_8_ << 5;
  auVar29._0_8_ = auVar27._0_8_ << 6;
  auVar29._8_8_ = auVar27._8_8_ << 6;
  auVar29 = auVar29 ^ auVar27 ^ auVar28;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = auVar29._0_8_ << 0x39;
  auVar49._8_8_ = 0;
  auVar49._0_8_ = auVar29._8_8_ << 0x39;
  auVar27 = auVar22 << 0x40 ^ auVar27;
  auVar30._0_8_ = auVar27._0_8_ >> 1;
  auVar30._8_8_ = auVar27._8_8_ >> 1;
  auVar31._0_8_ = auVar27._0_8_ >> 6;
  auVar31._8_8_ = auVar27._8_8_ >> 6;
  auVar31 = auVar31 ^ auVar27 ^ auVar30;
  auVar32._0_8_ = auVar31._0_8_ >> 1;
  auVar32._8_8_ = auVar31._8_8_ >> 1;
  auVar32 = auVar32 ^ auVar4 ^ auVar48 >> 0x40 ^ auVar49 ^ auVar27;
  auVar50._8_4_ = auVar44._0_4_;
  auVar50._0_8_ = uVar59;
  auVar50._12_4_ = auVar44._4_4_;
  auVar56._0_8_ = auVar32._8_8_;
  auVar56._8_4_ = auVar32._0_4_;
  auVar56._12_4_ = auVar32._4_4_;
  *param_1 = auVar44;
  param_1[1] = auVar32;
  auVar1._16_16_ = auVar56 ^ auVar32;
  auVar1._0_16_ = auVar50 ^ auVar44;
  param_1[2] = auVar1._8_16_;
  auVar51._8_4_ = auVar32._0_4_;
  auVar51._0_8_ = auVar56._0_8_;
  auVar51._12_4_ = auVar32._4_4_;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = auVar32._0_8_;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar46;
  auVar27 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar6 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar27 = auVar27 ^ auVar11 << uVar3;
    }
  }
  auVar16._8_8_ = 0;
  auVar16._0_8_ = auVar56._0_8_;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar59;
  auVar4 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar16 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar4 = auVar4 ^ auVar19 << uVar3;
    }
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = SUB168(auVar51 ^ auVar32,0);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar60;
  auVar48 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar7 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar48 = auVar48 ^ auVar12 << uVar3;
    }
  }
  auVar48 = auVar48 ^ auVar27 ^ auVar4;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = auVar48._0_8_;
  auVar27 = auVar27 ^ auVar23 << 0x40;
  auVar33._0_8_ = auVar27._0_8_ << 5;
  auVar33._8_8_ = auVar27._8_8_ << 5;
  auVar34._0_8_ = auVar27._0_8_ << 6;
  auVar34._8_8_ = auVar27._8_8_ << 6;
  auVar34 = auVar34 ^ auVar27 ^ auVar33;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = auVar34._0_8_ << 0x39;
  auVar52._8_8_ = 0;
  auVar52._0_8_ = auVar34._8_8_ << 0x39;
  auVar27 = auVar24 << 0x40 ^ auVar27;
  auVar35._0_8_ = auVar27._0_8_ >> 1;
  auVar35._8_8_ = auVar27._8_8_ >> 1;
  auVar36._0_8_ = auVar27._0_8_ >> 6;
  auVar36._8_8_ = auVar27._8_8_ >> 6;
  auVar36 = auVar36 ^ auVar27 ^ auVar35;
  auVar37._0_8_ = auVar36._0_8_ >> 1;
  auVar37._8_8_ = auVar36._8_8_ >> 1;
  auVar37 = auVar37 ^ auVar4 ^ auVar48 >> 0x40 ^ auVar52 ^ auVar27;
  auVar53._0_8_ = auVar37._8_8_;
  auVar53._8_4_ = auVar37._0_4_;
  auVar53._12_4_ = auVar37._4_4_;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = auVar37._0_8_;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar46;
  auVar27 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar8 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar27 = auVar27 ^ auVar13 << uVar3;
    }
  }
  auVar17._8_8_ = 0;
  auVar17._0_8_ = auVar53._0_8_;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar59;
  auVar4 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar17 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar4 = auVar4 ^ auVar20 << uVar3;
    }
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = SUB168(auVar53 ^ auVar37,0);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar60;
  auVar48 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar9 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar48 = auVar48 ^ auVar14 << uVar3;
    }
  }
  auVar48 = auVar48 ^ auVar27 ^ auVar4;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = auVar48._0_8_;
  auVar27 = auVar27 ^ auVar25 << 0x40;
  auVar38._0_8_ = auVar27._0_8_ << 5;
  auVar38._8_8_ = auVar27._8_8_ << 5;
  auVar39._0_8_ = auVar27._0_8_ << 6;
  auVar39._8_8_ = auVar27._8_8_ << 6;
  auVar39 = auVar39 ^ auVar27 ^ auVar38;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = auVar39._0_8_ << 0x39;
  auVar54._8_8_ = 0;
  auVar54._0_8_ = auVar39._8_8_ << 0x39;
  auVar27 = auVar26 << 0x40 ^ auVar27;
  auVar40._0_8_ = auVar27._0_8_ >> 1;
  auVar40._8_8_ = auVar27._8_8_ >> 1;
  auVar41._0_8_ = auVar27._0_8_ >> 6;
  auVar41._8_8_ = auVar27._8_8_ >> 6;
  auVar41 = auVar41 ^ auVar27 ^ auVar40;
  auVar42._0_8_ = auVar41._0_8_ >> 1;
  auVar42._8_8_ = auVar41._8_8_ >> 1;
  auVar42 = auVar42 ^ auVar4 ^ auVar48 >> 0x40 ^ auVar54 ^ auVar27;
  auVar55._8_4_ = auVar37._0_4_;
  auVar55._0_8_ = auVar53._0_8_;
  auVar55._12_4_ = auVar37._4_4_;
  auVar57._0_8_ = auVar42._8_8_;
  auVar57._8_4_ = auVar42._0_4_;
  auVar57._12_4_ = auVar42._4_4_;
  param_1[3] = auVar37;
  param_1[4] = auVar42;
  auVar2._16_16_ = auVar57 ^ auVar42;
  auVar2._0_16_ = auVar55 ^ auVar37;
  param_1[5] = auVar2._8_16_;
  return;
}


