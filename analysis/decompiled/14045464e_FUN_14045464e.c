// FUN_14045464e @ 14045464e size=314

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14045464e(undefined1 (*param_1) [32],undefined1 (*param_2) [32],uint param_3)

{
  undefined1 (*pauVar1) [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined8 *in_RAX;
  longlong lVar15;
  undefined1 auVar16 [64];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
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
  undefined4 unaff_XMM15_Da;
  undefined4 unaff_XMM15_Db;
  undefined4 unaff_XMM15_Dc;
  undefined4 unaff_XMM15_Dd;
  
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
  *(undefined4 *)(in_RAX + 0xe) = unaff_XMM15_Da;
  *(undefined4 *)((longlong)in_RAX + 0x74) = unaff_XMM15_Db;
  *(undefined4 *)(in_RAX + 0xf) = unaff_XMM15_Dc;
  *(undefined4 *)((longlong)in_RAX + 0x7c) = unaff_XMM15_Dd;
  auVar16 = ZEXT3264((undefined1  [32])0x0);
  auVar17 = ZEXT3264((undefined1  [32])0x0);
  auVar18 = ZEXT3264((undefined1  [32])0x0);
  auVar14 = vpermd_avx2((undefined1  [32])0x0,ZEXT432(param_3));
  lVar15 = 8;
  auVar9 = _DAT_1405b60a0;
  auVar10 = _DAT_1405b60c0;
  do {
    auVar6 = *param_2;
    pauVar1 = param_2 + 1;
    pauVar2 = param_2 + 2;
    pauVar3 = param_2 + 3;
    pauVar4 = param_2 + 4;
    pauVar5 = param_2 + 5;
    auVar12 = vpcmpeqd_avx2(auVar9,auVar14);
    auVar13 = vpcmpeqd_avx2(auVar10,auVar14);
    auVar7._0_4_ = auVar9._0_4_ + 2;
    auVar7._4_4_ = auVar9._4_4_ + 2;
    auVar7._8_4_ = auVar9._8_4_ + 2;
    auVar7._12_4_ = auVar9._12_4_ + 2;
    auVar7._16_4_ = auVar9._16_4_ + 2;
    auVar7._20_4_ = auVar9._20_4_ + 2;
    auVar7._24_4_ = auVar9._24_4_ + 2;
    auVar7._28_4_ = auVar9._28_4_ + 2;
    auVar8._0_4_ = auVar10._0_4_ + 2;
    auVar8._4_4_ = auVar10._4_4_ + 2;
    auVar8._8_4_ = auVar10._8_4_ + 2;
    auVar8._12_4_ = auVar10._12_4_ + 2;
    auVar8._16_4_ = auVar10._16_4_ + 2;
    auVar8._20_4_ = auVar10._20_4_ + 2;
    auVar8._24_4_ = auVar10._24_4_ + 2;
    auVar8._28_4_ = auVar10._28_4_ + 2;
    param_2 = param_2 + 6;
    auVar9 = vpand_avx2(auVar6,auVar12);
    auVar10 = vpand_avx2(*pauVar1,auVar12);
    auVar6 = vpand_avx2(*pauVar2,auVar12);
    auVar12 = vpand_avx2(*pauVar3,auVar13);
    auVar11 = vpand_avx2(*pauVar4,auVar13);
    auVar13 = vpand_avx2(*pauVar5,auVar13);
    auVar12 = auVar16._0_32_ ^ auVar9 ^ auVar12;
    auVar16 = ZEXT3264(auVar12);
    auVar11 = auVar17._0_32_ ^ auVar10 ^ auVar11;
    auVar17 = ZEXT3264(auVar11);
    auVar13 = auVar18._0_32_ ^ auVar6 ^ auVar13;
    auVar18 = ZEXT3264(auVar13);
    lVar15 = lVar15 + -1;
    auVar9 = auVar7;
    auVar10 = auVar8;
  } while (lVar15 != 0);
  *param_1 = auVar12;
  param_1[1] = auVar11;
  param_1[2] = auVar13;
  return;
}


