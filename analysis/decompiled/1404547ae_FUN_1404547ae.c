// FUN_1404547ae @ 1404547ae size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1404547ae(undefined1 (*param_1) [32],undefined1 (*param_2) [32],uint param_3)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined8 *in_RAX;
  longlong lVar11;
  undefined1 (*pauVar12) [32];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  undefined8 unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined8 unaff_XMM10_Qa;
  undefined8 unaff_XMM10_Qb;
  undefined8 unaff_XMM11_Qa;
  undefined8 unaff_XMM11_Qb;
  undefined8 unaff_XMM12_Qa;
  undefined8 unaff_XMM12_Qb;
  undefined8 unaff_XMM13_Qa;
  undefined8 unaff_XMM13_Qb;
  undefined8 unaff_XMM14_Qa;
  undefined8 unaff_XMM14_Qb;
  undefined8 unaff_XMM15_Qa;
  undefined8 unaff_XMM15_Qb;
  
  in_RAX[-4] = unaff_XMM6_Qa;
  in_RAX[-3] = unaff_XMM6_Qb;
  in_RAX[-2] = unaff_XMM7_Qa;
  in_RAX[-1] = unaff_XMM7_Qb;
  *in_RAX = unaff_XMM8_Qa;
  in_RAX[1] = unaff_XMM8_Qb;
  in_RAX[2] = unaff_XMM9_Qa;
  in_RAX[3] = unaff_XMM9_Qb;
  in_RAX[4] = unaff_XMM10_Qa;
  in_RAX[5] = unaff_XMM10_Qb;
  in_RAX[6] = unaff_XMM11_Qa;
  in_RAX[7] = unaff_XMM11_Qb;
  in_RAX[8] = unaff_XMM12_Qa;
  in_RAX[9] = unaff_XMM12_Qb;
  in_RAX[10] = unaff_XMM13_Qa;
  in_RAX[0xb] = unaff_XMM13_Qb;
  in_RAX[0xc] = unaff_XMM14_Qa;
  in_RAX[0xd] = unaff_XMM14_Qb;
  in_RAX[0xe] = unaff_XMM15_Qa;
  in_RAX[0xf] = unaff_XMM15_Qb;
  auVar13 = ZEXT3264((undefined1  [32])0x0);
  auVar14 = ZEXT3264((undefined1  [32])0x0);
  auVar10 = vpermd_avx2((undefined1  [32])0x0,ZEXT432(param_3));
  lVar11 = 0x15;
  auVar4 = _DAT_1405b60c0;
  auVar5 = _DAT_1405b60e0;
  auVar2 = _DAT_1405b60a0;
  do {
    pauVar12 = param_2;
    auVar7 = vpcmpeqd_avx2(auVar2,auVar10);
    auVar8 = vpcmpeqd_avx2(auVar4,auVar10);
    auVar9 = vpcmpeqd_avx2(auVar5,auVar10);
    auVar1._0_4_ = auVar2._0_4_ + 3;
    auVar1._4_4_ = auVar2._4_4_ + 3;
    auVar1._8_4_ = auVar2._8_4_ + 3;
    auVar1._12_4_ = auVar2._12_4_ + 3;
    auVar1._16_4_ = auVar2._16_4_ + 3;
    auVar1._20_4_ = auVar2._20_4_ + 3;
    auVar1._24_4_ = auVar2._24_4_ + 3;
    auVar1._28_4_ = auVar2._28_4_ + 3;
    auVar2._0_4_ = auVar4._0_4_ + 3;
    auVar2._4_4_ = auVar4._4_4_ + 3;
    auVar2._8_4_ = auVar4._8_4_ + 3;
    auVar2._12_4_ = auVar4._12_4_ + 3;
    auVar2._16_4_ = auVar4._16_4_ + 3;
    auVar2._20_4_ = auVar4._20_4_ + 3;
    auVar2._24_4_ = auVar4._24_4_ + 3;
    auVar2._28_4_ = auVar4._28_4_ + 3;
    auVar3._0_4_ = auVar5._0_4_ + 3;
    auVar3._4_4_ = auVar5._4_4_ + 3;
    auVar3._8_4_ = auVar5._8_4_ + 3;
    auVar3._12_4_ = auVar5._12_4_ + 3;
    auVar3._16_4_ = auVar5._16_4_ + 3;
    auVar3._20_4_ = auVar5._20_4_ + 3;
    auVar3._24_4_ = auVar5._24_4_ + 3;
    auVar3._28_4_ = auVar5._28_4_ + 3;
    auVar4 = vpand_avx2(*pauVar12,auVar7);
    auVar5 = vpand_avx2(pauVar12[1],auVar7);
    auVar7 = vpand_avx2(pauVar12[2],auVar8);
    auVar8 = vpand_avx2(pauVar12[3],auVar8);
    auVar6 = vpand_avx2(pauVar12[4],auVar9);
    auVar9 = vpand_avx2(pauVar12[5],auVar9);
    auVar6 = auVar13._0_32_ ^ auVar4 ^ auVar7 ^ auVar6;
    auVar13 = ZEXT3264(auVar6);
    auVar9 = auVar14._0_32_ ^ auVar5 ^ auVar8 ^ auVar9;
    auVar14 = ZEXT3264(auVar9);
    lVar11 = lVar11 + -1;
    param_2 = pauVar12 + 6;
    auVar4 = auVar2;
    auVar5 = auVar3;
    auVar2 = auVar1;
  } while (lVar11 != 0);
  auVar4 = vpcmpeqd_avx2(auVar1,auVar10);
  auVar10 = vpand_avx2(pauVar12[6],auVar4);
  auVar4 = vpand_avx2(pauVar12[7],auVar4);
  *param_1 = auVar6 ^ auVar10;
  param_1[1] = auVar9 ^ auVar4;
  return;
}


