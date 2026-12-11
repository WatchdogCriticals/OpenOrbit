// FUN_1404415c0 @ 1404415c0 size=127

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1404415c0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulonglong uVar11;
  ulonglong uVar12;
  
  auVar1 = vpshufd_avx(*param_2,0x4e);
  auVar10 = vpshufd_avx(auVar1,0xd3);
  auVar10 = vpsrad_avx(auVar10,0x1f);
  auVar1 = vpaddq_avx(auVar1,auVar1);
  auVar10 = vpand_avx(auVar10,_DAT_1405896e0);
  uVar11 = SUB168(auVar1 ^ auVar10,0);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar11;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar11;
  auVar3 = (undefined1  [16])0x0;
  for (uVar2 = 0; uVar2 < 0x40; uVar2 = uVar2 + 1) {
    if ((auVar4 & (undefined1  [16])0x1 << uVar2) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ auVar5 << uVar2;
    }
  }
  uVar12 = SUB168(auVar1 ^ auVar10,8);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar12;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar11;
  auVar1 = (undefined1  [16])0x0;
  for (uVar2 = 0; uVar2 < 0x40; uVar2 = uVar2 + 1) {
    if ((auVar10 & (undefined1  [16])0x1 << uVar2) != (undefined1  [16])0x0) {
      auVar1 = auVar1 ^ auVar6 << uVar2;
    }
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar11;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar12;
  auVar10 = (undefined1  [16])0x0;
  for (uVar2 = 0; uVar2 < 0x40; uVar2 = uVar2 + 1) {
    if ((auVar8 & (undefined1  [16])0x1 << uVar2) != (undefined1  [16])0x0) {
      auVar10 = auVar10 ^ auVar9 << uVar2;
    }
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = auVar3._0_8_;
  auVar4 = (undefined1  [16])0x0;
  for (uVar2 = 0; uVar2 < 0x40; uVar2 = uVar2 + 1) {
    if ((ZEXT816(0xc200000000000000) & (undefined1  [16])0x1 << uVar2) != (undefined1  [16])0x0) {
      auVar4 = auVar4 ^ auVar7 << uVar2;
    }
  }
  auVar3 = vpshufd_avx(auVar3,0x4e);
  for (uVar2 = 0; uVar2 < 0x40; uVar2 = uVar2 + 1) {
  }
  for (uVar2 = 0; uVar2 < 0x40; uVar2 = uVar2 + 1) {
  }
  vpshufd_avx(auVar1 ^ auVar10 ^ auVar3 ^ auVar4,0x4e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


