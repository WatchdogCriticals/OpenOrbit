// FUN_140443f60 @ 140443f60 size=460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_140443f60(undefined1 (*param_1) [16],longlong param_2,ulonglong param_3,longlong param_4,
             undefined8 *param_5,undefined8 param_6,undefined1 (*param_7) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined1 (*pauVar8) [16];
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auVar11 [64];
  undefined4 unaff_XMM9_Da;
  undefined4 unaff_XMM9_Db;
  undefined4 unaff_XMM9_Dc;
  undefined4 unaff_XMM9_Dd;
  undefined4 unaff_XMM10_Da;
  undefined4 unaff_XMM10_Db;
  undefined4 unaff_XMM10_Dc;
  undefined4 unaff_XMM10_Dd;
  undefined4 unaff_XMM11_Da;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  undefined4 unaff_XMM12_Da;
  undefined4 unaff_XMM12_Db;
  undefined4 unaff_XMM12_Dc;
  undefined4 unaff_XMM12_Dd;
  undefined4 unaff_XMM13_Da;
  undefined4 unaff_XMM13_Db;
  undefined4 unaff_XMM13_Dc;
  undefined4 unaff_XMM13_Dd;
  undefined4 unaff_XMM14_Da;
  undefined4 unaff_XMM14_Db;
  undefined4 unaff_XMM14_Dc;
  undefined4 unaff_XMM14_Dd;
  undefined1 auStack_180 [40];
  undefined1 auStack_158 [296];
  
  uVar6 = 0;
  if (0x5f < param_3) {
    uVar6 = *param_5;
    pauVar8 = (undefined1 (*) [16])&DAT_1405897c0;
    auVar3 = vpshufb_avx(*param_7,_DAT_1405897c0);
    auVar11 = ZEXT1664(auVar3);
    uVar9 = param_4 - 0x80U & 0xf80;
    uVar10 = ((ulonglong)auStack_158 & 0xf80) - uVar9;
    puVar7 = auStack_180;
    if ((uVar9 <= ((ulonglong)auStack_158 & 0xf80)) && (puVar7 = auStack_180, uVar10 < 0x300)) {
      puVar7 = auStack_180 + -uVar10;
    }
    auVar3 = param_1[2];
    vpshufb_avx(param_1[5],_DAT_1405897c0);
    auVar1 = param_1[1];
    auVar4 = vpshufb_avx(param_1[4],_DAT_1405897c0);
    auVar2 = *param_1;
    auVar5 = vpshufb_avx(param_1[3],_DAT_1405897c0);
    *(undefined1 (*) [16])(puVar7 + 0x30) = auVar4;
    auVar3 = vpshufb_avx(auVar3,_DAT_1405897c0);
    *(undefined1 (*) [16])(puVar7 + 0x40) = auVar5;
    auVar1 = vpshufb_avx(auVar1,_DAT_1405897c0);
    *(undefined1 (*) [16])(puVar7 + 0x50) = auVar3;
    auVar3 = vpshufb_avx(auVar2,_DAT_1405897c0);
    *(undefined1 (*) [16])(puVar7 + 0x60) = auVar1;
    *(undefined1 (*) [16])(puVar7 + 0x70) = auVar3;
    *(undefined8 *)(puVar7 + -8) = 0x1404440a6;
    uVar6 = FUN_1404439c0((longlong)DAT_1405897c0,uVar6,param_3 >> 4);
    *(undefined4 *)(param_2 + -0x60) = unaff_XMM9_Da;
    *(undefined4 *)(param_2 + -0x5c) = unaff_XMM9_Db;
    *(undefined4 *)(param_2 + -0x58) = unaff_XMM9_Dc;
    *(undefined4 *)(param_2 + -0x54) = unaff_XMM9_Dd;
    *(undefined4 *)(param_2 + -0x50) = unaff_XMM10_Da;
    *(undefined4 *)(param_2 + -0x4c) = unaff_XMM10_Db;
    *(undefined4 *)(param_2 + -0x48) = unaff_XMM10_Dc;
    *(undefined4 *)(param_2 + -0x44) = unaff_XMM10_Dd;
    *(undefined4 *)(param_2 + -0x40) = unaff_XMM11_Da;
    *(undefined4 *)(param_2 + -0x3c) = unaff_XMM11_Db;
    *(undefined4 *)(param_2 + -0x38) = unaff_XMM11_Dc;
    *(undefined4 *)(param_2 + -0x34) = unaff_XMM11_Dd;
    *(undefined4 *)(param_2 + -0x30) = unaff_XMM12_Da;
    *(undefined4 *)(param_2 + -0x2c) = unaff_XMM12_Db;
    *(undefined4 *)(param_2 + -0x28) = unaff_XMM12_Dc;
    *(undefined4 *)(param_2 + -0x24) = unaff_XMM12_Dd;
    *(undefined4 *)(param_2 + -0x20) = unaff_XMM13_Da;
    *(undefined4 *)(param_2 + -0x1c) = unaff_XMM13_Db;
    *(undefined4 *)(param_2 + -0x18) = unaff_XMM13_Dc;
    *(undefined4 *)(param_2 + -0x14) = unaff_XMM13_Dd;
    *(undefined4 *)(param_2 + -0x10) = unaff_XMM14_Da;
    *(undefined4 *)(param_2 + -0xc) = unaff_XMM14_Db;
    *(undefined4 *)(param_2 + -8) = unaff_XMM14_Dc;
    *(undefined4 *)(param_2 + -4) = unaff_XMM14_Dd;
    auVar3 = vpshufb_avx(auVar11._0_16_,*pauVar8);
    *param_7 = auVar3;
  }
  return uVar6;
}


