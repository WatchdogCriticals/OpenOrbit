// FUN_14043f3d0 @ 14043f3d0 size=385

undefined8 FUN_14043f3d0(undefined1 (*param_1) [16],int param_2,undefined1 (*param_3) [16])

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar4 [16];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar5 [16];
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar6 [16];
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar7 [16];
  undefined8 extraout_XMM0_Qb_03;
  undefined1 auVar8 [16];
  undefined8 extraout_XMM0_Qb_04;
  undefined1 auVar9 [16];
  undefined8 extraout_XMM0_Qb_05;
  undefined1 auVar10 [16];
  undefined8 extraout_XMM0_Qb_06;
  undefined1 auVar11 [16];
  undefined8 extraout_XMM0_Qb_07;
  undefined1 auVar12 [16];
  undefined8 extraout_XMM0_Qb_08;
  undefined8 extraout_XMM0_Qb_09;
  undefined8 extraout_XMM0_Qb_10;
  undefined8 extraout_XMM0_Qb_11;
  undefined1 auVar13 [16];
  undefined8 extraout_XMM0_Qb_12;
  undefined1 auVar14 [16];
  undefined8 extraout_XMM0_Qb_13;
  undefined1 auVar15 [16];
  undefined8 extraout_XMM0_Qb_14;
  undefined1 auVar16 [16];
  undefined8 extraout_XMM0_Qb_15;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  auVar17 = *param_1;
  if (param_2 == 0x100) {
    auVar4 = param_1[1];
    uVar3 = 0xd;
    *param_3 = auVar17;
    param_3[1] = auVar4;
    auVar17 = aeskeygenassist(auVar4,1);
    auVar17._0_8_ = FUN_14043f597(param_1,auVar17._0_8_);
    auVar17._8_8_ = extraout_XMM0_Qb_09;
    auVar18 = aeskeygenassist(auVar17,1);
    uVar2 = FUN_14043f5b0(auVar17._0_8_,auVar18._0_8_);
    auVar17 = aeskeygenassist(auVar4,2);
    auVar18._0_8_ = FUN_14043f590(uVar2,auVar17._0_8_);
    auVar18._8_8_ = extraout_XMM0_Qb_10;
    auVar17 = aeskeygenassist(auVar18,2);
    uVar2 = FUN_14043f5b0(auVar18._0_8_,auVar17._0_8_);
    auVar17 = aeskeygenassist(auVar4,4);
    auVar13._0_8_ = FUN_14043f590(uVar2,auVar17._0_8_);
    auVar13._8_8_ = extraout_XMM0_Qb_11;
    auVar17 = aeskeygenassist(auVar13,4);
    uVar2 = FUN_14043f5b0(auVar13._0_8_,auVar17._0_8_);
    auVar17 = aeskeygenassist(auVar4,8);
    auVar14._0_8_ = FUN_14043f590(uVar2,auVar17._0_8_);
    auVar14._8_8_ = extraout_XMM0_Qb_12;
    auVar17 = aeskeygenassist(auVar14,8);
    uVar2 = FUN_14043f5b0(auVar14._0_8_,auVar17._0_8_);
    auVar17 = aeskeygenassist(auVar4,0x10);
    auVar15._0_8_ = FUN_14043f590(uVar2,auVar17._0_8_);
    auVar15._8_8_ = extraout_XMM0_Qb_13;
    auVar17 = aeskeygenassist(auVar15,0x10);
    uVar2 = FUN_14043f5b0(auVar15._0_8_,auVar17._0_8_);
    auVar17 = aeskeygenassist(auVar4,0x20);
    auVar16._0_8_ = FUN_14043f590(uVar2,auVar17._0_8_);
    auVar16._8_8_ = extraout_XMM0_Qb_14;
    auVar17 = aeskeygenassist(auVar16,0x20);
    uVar2 = FUN_14043f5b0(auVar16._0_8_,auVar17._0_8_);
    auVar17 = aeskeygenassist(auVar4,0x40);
    puVar1 = (undefined8 *)FUN_14043f590(uVar2,auVar17._0_8_);
    *puVar1 = extraout_XMM0_Qa_00;
    puVar1[1] = extraout_XMM0_Qb_15;
    *(undefined4 *)(puVar1 + 2) = uVar3;
    uVar2 = 0;
  }
  else if (param_2 == 0x80) {
    uVar3 = 9;
    *param_3 = auVar17;
    auVar17 = aeskeygenassist(auVar17,1);
    auVar4._0_8_ = FUN_14043f577(param_1,auVar17._0_8_);
    auVar4._8_8_ = extraout_XMM0_Qb;
    auVar17 = aeskeygenassist(auVar4,2);
    auVar5._0_8_ = FUN_14043f570(auVar4._0_8_,auVar17._0_8_);
    auVar5._8_8_ = extraout_XMM0_Qb_00;
    auVar17 = aeskeygenassist(auVar5,4);
    auVar6._0_8_ = FUN_14043f570(auVar5._0_8_,auVar17._0_8_);
    auVar6._8_8_ = extraout_XMM0_Qb_01;
    auVar17 = aeskeygenassist(auVar6,8);
    auVar7._0_8_ = FUN_14043f570(auVar6._0_8_,auVar17._0_8_);
    auVar7._8_8_ = extraout_XMM0_Qb_02;
    auVar17 = aeskeygenassist(auVar7,0x10);
    auVar8._0_8_ = FUN_14043f570(auVar7._0_8_,auVar17._0_8_);
    auVar8._8_8_ = extraout_XMM0_Qb_03;
    auVar17 = aeskeygenassist(auVar8,0x20);
    auVar9._0_8_ = FUN_14043f570(auVar8._0_8_,auVar17._0_8_);
    auVar9._8_8_ = extraout_XMM0_Qb_04;
    auVar17 = aeskeygenassist(auVar9,0x40);
    auVar10._0_8_ = FUN_14043f570(auVar9._0_8_,auVar17._0_8_);
    auVar10._8_8_ = extraout_XMM0_Qb_05;
    auVar17 = aeskeygenassist(auVar10,0x80);
    auVar11._0_8_ = FUN_14043f570(auVar10._0_8_,auVar17._0_8_);
    auVar11._8_8_ = extraout_XMM0_Qb_06;
    auVar17 = aeskeygenassist(auVar11,0x1b);
    auVar12._0_8_ = FUN_14043f570(auVar11._0_8_,auVar17._0_8_);
    auVar12._8_8_ = extraout_XMM0_Qb_07;
    auVar17 = aeskeygenassist(auVar12,0x36);
    puVar1 = (undefined8 *)FUN_14043f570(auVar12._0_8_,auVar17._0_8_);
    *puVar1 = extraout_XMM0_Qa;
    puVar1[1] = extraout_XMM0_Qb_08;
    *(undefined4 *)(puVar1 + 10) = uVar3;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffffffffffe;
  }
  return uVar2;
}


