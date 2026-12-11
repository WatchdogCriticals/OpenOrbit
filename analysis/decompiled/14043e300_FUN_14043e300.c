// FUN_14043e300 @ 14043e300 size=33

/* WARNING: Removing unreachable block (ram,0x00014043e332) */
/* WARNING: Removing unreachable block (ram,0x00014043e325) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14043e300(void)

{
  undefined1 auVar1 [32];
  undefined4 in_XMM0_Dd;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong unaff_XMM7_Qa;
  undefined1 unaff_XMM9 [16];
  undefined1 unaff_XMM10 [16];
  undefined1 unaff_XMM11 [16];
  undefined1 unaff_XMM12 [16];
  undefined1 unaff_XMM13 [16];
  
  auVar2._4_4_ = in_XMM0_Dd;
  auVar2._0_4_ = in_XMM0_Dd;
  auVar2._8_4_ = in_XMM0_Dd;
  auVar2._12_4_ = in_XMM0_Dd;
  auVar1._16_16_ = auVar2;
  auVar1._0_16_ = auVar2;
  auVar2 = ~unaff_XMM9 & auVar1._1_16_;
  auVar3._0_4_ = auVar2._0_4_ >> 4;
  auVar3._4_4_ = auVar2._4_4_ >> 4;
  auVar3._8_4_ = auVar2._8_4_ >> 4;
  auVar3._12_4_ = auVar2._12_4_ >> 4;
  auVar2 = auVar1._1_16_ & unaff_XMM9;
  auVar4 = pshufb(unaff_XMM11,auVar2);
  auVar2 = auVar2 ^ auVar3;
  auVar5 = pshufb(unaff_XMM10,auVar3);
  auVar6 = pshufb(unaff_XMM10,auVar2);
  auVar5 = pshufb(unaff_XMM10,auVar5 ^ auVar4);
  auVar4 = pshufb(unaff_XMM10,auVar6 ^ auVar4);
  auVar5 = pshufb(unaff_XMM13,auVar5 ^ auVar2);
  auVar2 = pshufb(unaff_XMM12,auVar4 ^ auVar3);
  return auVar2._0_8_ ^ auVar5._0_8_ ^
         unaff_XMM7_Qa << 0x20 ^ unaff_XMM7_Qa ^ (ulonglong)DAT_140589300;
}


