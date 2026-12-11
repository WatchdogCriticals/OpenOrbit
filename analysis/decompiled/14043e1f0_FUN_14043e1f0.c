// FUN_14043e1f0 @ 14043e1f0 size=243

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14043e1f0(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  uint unaff_ESI;
  longlong lVar1;
  longlong unaff_RDI;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar4 [16];
  undefined8 extraout_XMM0_Qb_02;
  
  FUN_14043e6b0();
  uVar3 = FUN_14043e3c0();
  puVar2 = &DAT_1405892b0;
  *param_2 = uVar3;
  param_2[1] = extraout_XMM0_Qb;
  if (unaff_ESI < 0xc1) {
    lVar1 = 10;
    while( true ) {
      auVar4._0_8_ = FUN_14043e300();
      auVar4._8_8_ = extraout_XMM0_Qb_00;
      lVar1 = lVar1 + -1;
      if (lVar1 == 0) break;
      FUN_14043e3f0();
    }
  }
  else {
    FUN_14043e3c0(*(undefined8 *)(unaff_RDI + 0x10));
    lVar1 = 7;
    while( true ) {
      FUN_14043e3f0();
      auVar4._0_8_ = FUN_14043e300();
      auVar4._8_8_ = extraout_XMM0_Qb_01;
      lVar1 = lVar1 + -1;
      if (lVar1 == 0) break;
      FUN_14043e3f0();
      FUN_14043e321();
    }
  }
  auVar4 = pshufb(auVar4,*(undefined1 (*) [16])(puVar2 + param_3));
  param_2 = param_2 + 2;
  uVar3 = FUN_14043e3c0(auVar4._0_8_ ^ (ulonglong)DAT_140589300);
  *param_2 = uVar3;
  param_2[1] = extraout_XMM0_Qb_02;
  return 0;
}


