// FUN_14043e321 @ 14043e321 size=156

/* WARNING: Removing unreachable block (ram,0x00014043e332) */
/* WARNING: Removing unreachable block (ram,0x00014043e325) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14043e321(void)

{
  undefined1 in_XMM0 [16];
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong unaff_XMM7_Qa;
  undefined1 unaff_XMM9 [16];
  undefined1 unaff_XMM10 [16];
  undefined1 unaff_XMM11 [16];
  undefined1 unaff_XMM12 [16];
  undefined1 unaff_XMM13 [16];
  
  auVar1 = ~unaff_XMM9 & in_XMM0;
  auVar2._0_4_ = auVar1._0_4_ >> 4;
  auVar2._4_4_ = auVar1._4_4_ >> 4;
  auVar2._8_4_ = auVar1._8_4_ >> 4;
  auVar2._12_4_ = auVar1._12_4_ >> 4;
  auVar3 = pshufb(unaff_XMM11,in_XMM0 & unaff_XMM9);
  auVar1 = in_XMM0 & unaff_XMM9 ^ auVar2;
  auVar4 = pshufb(unaff_XMM10,auVar2);
  auVar5 = pshufb(unaff_XMM10,auVar1);
  auVar4 = pshufb(unaff_XMM10,auVar4 ^ auVar3);
  auVar3 = pshufb(unaff_XMM10,auVar5 ^ auVar3);
  auVar4 = pshufb(unaff_XMM13,auVar4 ^ auVar1);
  auVar1 = pshufb(unaff_XMM12,auVar3 ^ auVar2);
  return auVar1._0_8_ ^ auVar4._0_8_ ^
         unaff_XMM7_Qa << 0x20 ^ unaff_XMM7_Qa ^ (ulonglong)DAT_140589300;
}


