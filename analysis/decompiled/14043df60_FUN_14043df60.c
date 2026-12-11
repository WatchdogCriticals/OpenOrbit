// FUN_14043df60 @ 14043df60 size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14043df60(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  undefined1 in_XMM0 [16];
  undefined1 auVar5 [16];
  undefined1 unaff_XMM6 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 unaff_XMM9 [16];
  undefined1 unaff_XMM10 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar4 = 0x10;
  pauVar2 = (undefined1 (*) [16])(ulonglong)*(uint *)param_2[0xf];
  auVar5 = ~unaff_XMM9 & in_XMM0;
  auVar9 = ~unaff_XMM9 & unaff_XMM6;
  auVar6._0_4_ = auVar5._0_4_ >> 4;
  auVar6._4_4_ = auVar5._4_4_ >> 4;
  auVar6._8_4_ = auVar5._8_4_ >> 4;
  auVar6._12_4_ = auVar5._12_4_ >> 4;
  auVar10._0_4_ = auVar9._0_4_ >> 4;
  auVar10._4_4_ = auVar9._4_4_ >> 4;
  auVar10._8_4_ = auVar9._8_4_ >> 4;
  auVar10._12_4_ = auVar9._12_4_ >> 4;
  auVar9 = pshufb(_DAT_1405891b0,in_XMM0 & unaff_XMM9);
  auVar11 = pshufb(_DAT_1405891b0,unaff_XMM6 & unaff_XMM9);
  auVar5 = pshufb(_DAT_1405891c0,auVar6);
  auVar6 = pshufb(_DAT_1405891c0,auVar10);
  pauVar3 = param_2 + 1;
  auVar5 = auVar5 ^ auVar9 ^ *param_2;
  auVar6 = auVar6 ^ auVar11 ^ *param_2;
  pauVar1 = pauVar3;
  while( true ) {
    auVar9 = ~unaff_XMM9 & auVar5;
    auVar10 = ~unaff_XMM9 & auVar6;
    auVar11._0_4_ = auVar9._0_4_ >> 4;
    auVar11._4_4_ = auVar9._4_4_ >> 4;
    auVar11._8_4_ = auVar9._8_4_ >> 4;
    auVar11._12_4_ = auVar9._12_4_ >> 4;
    auVar7._0_4_ = auVar10._0_4_ >> 4;
    auVar7._4_4_ = auVar10._4_4_ >> 4;
    auVar7._8_4_ = auVar10._8_4_ >> 4;
    auVar7._12_4_ = auVar10._12_4_ >> 4;
    auVar10 = pshufb(_DAT_140589190,auVar5 & unaff_XMM9);
    auVar14 = pshufb(_DAT_140589190,auVar6 & unaff_XMM9);
    auVar5 = auVar5 & unaff_XMM9 ^ auVar11;
    auVar8 = auVar6 & unaff_XMM9 ^ auVar7;
    auVar6 = pshufb(unaff_XMM10,auVar11);
    auVar12 = pshufb(unaff_XMM10,auVar7);
    auVar9 = pshufb(unaff_XMM10,auVar5);
    auVar13 = pshufb(unaff_XMM10,auVar8);
    auVar6 = pshufb(unaff_XMM10,auVar6 ^ auVar10);
    auVar12 = pshufb(unaff_XMM10,auVar12 ^ auVar14);
    auVar6 = auVar6 ^ auVar5;
    auVar12 = auVar12 ^ auVar8;
    auVar9 = pshufb(unaff_XMM10,auVar9 ^ auVar10);
    auVar10 = pshufb(unaff_XMM10,auVar13 ^ auVar14);
    auVar5 = *pauVar3;
    auVar9 = auVar9 ^ auVar11;
    auVar10 = auVar10 ^ auVar7;
    if (pauVar1 == (undefined1 (*) [16])0x0) break;
    auVar11 = pshufb(_DAT_1405891d0,auVar6);
    auVar13 = pshufb(_DAT_1405891d0,auVar12);
    auVar8 = pshufb(_DAT_1405891e0,auVar9);
    auVar7 = pshufb(_DAT_1405891e0,auVar10);
    auVar8 = auVar8 ^ auVar11 ^ auVar5;
    auVar7 = auVar7 ^ auVar13 ^ auVar5;
    auVar11 = *(undefined1 (*) [16])(&DAT_140589230 + uVar4);
    auVar6 = pshufb(_DAT_1405891f0,auVar6);
    auVar13 = pshufb(_DAT_1405891f0,auVar12);
    auVar5 = pshufb(_DAT_140589200,auVar9);
    auVar10 = pshufb(_DAT_140589200,auVar10);
    auVar9 = pshufb(auVar8,auVar11);
    auVar12 = pshufb(auVar7,auVar11);
    pauVar3 = pauVar3 + 1;
    auVar9 = auVar9 ^ auVar5 ^ auVar6;
    auVar12 = auVar12 ^ auVar10 ^ auVar13;
    auVar10 = pshufb(auVar8,*(undefined1 (*) [16])(&DAT_140589270 + uVar4));
    auVar8 = pshufb(auVar7,*(undefined1 (*) [16])(&DAT_140589270 + uVar4));
    auVar5 = pshufb(auVar9,auVar11);
    auVar6 = pshufb(auVar12,auVar11);
    uVar4 = uVar4 + 0x10 & 0x30;
    pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xf);
    auVar5 = auVar5 ^ auVar10 ^ auVar9;
    auVar6 = auVar6 ^ auVar8 ^ auVar12;
    pauVar1 = pauVar2;
  }
  auVar11 = pshufb(_DAT_140589210,auVar6);
  auVar8 = pshufb(_DAT_140589210,auVar12);
  auVar6 = pshufb(_DAT_140589220,auVar9);
  auVar9 = pshufb(_DAT_140589220,auVar10);
  auVar6 = pshufb(auVar6 ^ auVar11 ^ auVar5,*(undefined1 (*) [16])(&DAT_1405892b0 + uVar4));
  pshufb(auVar9 ^ auVar8 ^ auVar5,*(undefined1 (*) [16])(&DAT_1405892b0 + uVar4));
  return auVar6._0_8_;
}


