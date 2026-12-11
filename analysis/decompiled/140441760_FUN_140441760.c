// FUN_140441760 @ 140441760 size=181

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140441760(undefined1 (*param_1) [16],longlong param_2,undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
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
  ulonglong uVar13;
  ulonglong uVar14;
  
  auVar1 = vpshufb_avx(*param_1,_DAT_1405896c0);
  auVar2 = vpshufb_avx(*param_3,_DAT_1405896c0);
  uVar13 = SUB168(auVar1 ^ auVar2,0);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar13;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = *(ulonglong *)(param_2 + 0x70);
  auVar4 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar5 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar4 = auVar4 ^ auVar6 << uVar3;
    }
  }
  uVar14 = SUB168(auVar1 ^ auVar2,8);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar14;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = *(ulonglong *)(param_2 + 0x70);
  auVar1 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar2 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar1 = auVar1 ^ auVar7 << uVar3;
    }
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar13;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = *(ulonglong *)(param_2 + 0x78);
  auVar2 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar10 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ auVar11 << uVar3;
    }
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = auVar4._0_8_;
  auVar5 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((ZEXT816(0xc200000000000000) & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar5 = auVar5 ^ auVar8 << uVar3;
    }
  }
  auVar4 = vpshufd_avx(auVar4,0x4e);
  auVar5 = auVar1 ^ auVar2 ^ auVar4 ^ auVar5;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar14;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = *(ulonglong *)(param_2 + 0x78);
  auVar1 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((auVar4 & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar1 = auVar1 ^ auVar12 << uVar3;
    }
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = auVar5._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
    if ((ZEXT816(0xc200000000000000) & (undefined1  [16])0x1 << uVar3) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ auVar9 << uVar3;
    }
  }
  auVar4 = vpshufd_avx(auVar5,0x4e);
  auVar1 = vpshufb_avx(auVar1 ^ auVar4 ^ auVar2,_DAT_1405896c0);
  *param_1 = auVar1;
  return;
}


