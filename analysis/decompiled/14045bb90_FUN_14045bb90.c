// FUN_14045bb90 @ 14045bb90 size=127

void FUN_14045bb90(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar5 = 0;
  do {
    puVar1 = (ulonglong *)(param_1 + uVar5 * 8);
    uVar2 = (uint)puVar1[1];
    uVar3 = *(uint *)((longlong)puVar1 + 0xc);
    auVar6._0_8_ = *puVar1 & 0xf000f000f000f000;
    auVar6._8_4_ = uVar2 & 0xf000f000;
    auVar6._12_4_ = uVar3 & 0xf000f000;
    uVar4 = puVar1[1] & 0xf000f000f000f00;
    auVar7._0_8_ = auVar6._0_8_ << 0x10;
    auVar7._8_8_ = auVar6._8_8_ << 0x10;
    auVar12._0_8_ = *puVar1 & 0xf000f000f000f0;
    auVar12._8_4_ = uVar2 & 0xf000f0;
    auVar12._12_4_ = uVar3 & 0xf000f0;
    auVar14._4_4_ = 0;
    auVar14._0_4_ = (*(uint *)((longlong)puVar1 + 4) & 0xf000f000) >> 0x10;
    auVar14._8_8_ = auVar6._8_8_ >> 0x30;
    auVar10._0_8_ = (*puVar1 & 0xffffffff0f000f00) << 0x20;
    auVar10._8_8_ = uVar4 << 0x20;
    auVar8._4_4_ = 0;
    auVar8._0_4_ = *(uint *)((longlong)puVar1 + 4) & 0xf000f00;
    auVar8._8_8_ = uVar4 >> 0x20;
    auVar11._0_8_ = (*puVar1 & 0xffffffff00f000f0) << 0x30;
    auVar11._8_8_ = auVar12._8_8_ << 0x30;
    auVar13._0_8_ = auVar12._0_8_ >> 0x10;
    auVar13._8_8_ = auVar12._8_8_ >> 0x10;
    auVar9._0_8_ = *puVar1 & 0xf000f000f000f;
    auVar9._8_4_ = uVar2 & 0xf000f;
    auVar9._12_4_ = uVar3 & 0xf000f;
    *(undefined1 (*) [16])(param_1 + uVar5 * 8) =
         auVar14 | auVar7 | auVar8 | auVar10 | auVar11 | auVar13 | auVar9;
    uVar5 = uVar5 + 2;
  } while (uVar5 < 8);
  return;
}


