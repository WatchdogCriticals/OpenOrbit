// FUN_140441820 @ 140441820 size=488

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140441820(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                  undefined1 (*param_5) [16],undefined8 param_6,undefined1 (*param_7) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  int iVar9;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auVar10 [32];
  undefined4 uVar17;
  
  auVar8._16_16_ = _DAT_1405896c0;
  auVar8._0_16_ = _DAT_1405896c0;
  auVar1 = vpshufb_avx(*param_7,_DAT_1405896c0);
  auVar10._16_16_ = *param_5;
  auVar10._0_16_ = *param_5;
  auVar10 = vpshufb_avx2(auVar10,auVar8);
  auVar2._0_16_ = auVar10._0_16_;
  iVar14 = auVar10._16_4_;
  auVar2._16_4_ = iVar14 + 1;
  uVar15 = auVar10._20_4_;
  auVar2._20_4_ = uVar15;
  uVar16 = auVar10._24_4_;
  auVar2._24_4_ = uVar16;
  uVar17 = auVar10._28_4_;
  auVar2._28_4_ = uVar17;
  iVar9 = auVar10._0_4_;
  uVar11 = auVar10._4_4_;
  uVar12 = auVar10._8_4_;
  uVar13 = auVar10._12_4_;
  if (0x7f < param_3) {
    vpshufb_avx2(auVar2,auVar8);
    auVar3._0_4_ = iVar9 + 2;
    auVar3._4_4_ = uVar11;
    auVar3._8_4_ = uVar12;
    auVar3._12_4_ = uVar13;
    auVar3._16_4_ = iVar14 + 3;
    auVar3._20_4_ = uVar15;
    auVar3._24_4_ = uVar16;
    auVar3._28_4_ = uVar17;
    vpshufb_avx2(auVar3,auVar8);
    auVar4._0_4_ = iVar9 + 4;
    auVar4._4_4_ = uVar11;
    auVar4._8_4_ = uVar12;
    auVar4._12_4_ = uVar13;
    auVar4._16_4_ = iVar14 + 5;
    auVar4._20_4_ = uVar15;
    auVar4._24_4_ = uVar16;
    auVar4._28_4_ = uVar17;
    vpshufb_avx2(auVar4,auVar8);
    auVar5._0_4_ = iVar9 + 6;
    auVar5._4_4_ = uVar11;
    auVar5._8_4_ = uVar12;
    auVar5._12_4_ = uVar13;
    auVar5._16_4_ = iVar14 + 7;
    auVar5._20_4_ = uVar15;
    auVar5._24_4_ = uVar16;
    auVar5._28_4_ = uVar17;
    vpshufb_avx2(auVar5,auVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_3 == 0) {
    auVar1 = vpshufb_avx(auVar1,_DAT_1405896c0);
    *param_7 = auVar1;
    return;
  }
  if (param_3 < 0x40) {
    vpshufb_avx2(auVar2,auVar8);
    auVar7._0_4_ = iVar9 + 2;
    auVar7._4_4_ = uVar11;
    auVar7._8_4_ = uVar12;
    auVar7._12_4_ = uVar13;
    auVar7._16_4_ = iVar14 + 3;
    auVar7._20_4_ = uVar15;
    auVar7._24_4_ = uVar16;
    auVar7._28_4_ = uVar17;
    vpshufb_avx2(auVar7,auVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  vpshufb_avx2(auVar2,auVar8);
  auVar6._0_4_ = iVar9 + 2;
  auVar6._4_4_ = uVar11;
  auVar6._8_4_ = uVar12;
  auVar6._12_4_ = uVar13;
  auVar6._16_4_ = iVar14 + 3;
  auVar6._20_4_ = uVar15;
  auVar6._24_4_ = uVar16;
  auVar6._28_4_ = uVar17;
  vpshufb_avx2(auVar6,auVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


