// FUN_140459fc0 @ 140459fc0 size=221

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140459fc0(undefined8 param_1,ulonglong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  uint uVar7;
  undefined1 auStack_188 [72];
  undefined1 local_140 [48];
  uint local_110 [36];
  uint local_80 [16];
  ulonglong local_40;
  
  local_40 = DAT_1405c9740 ^ (ulonglong)auStack_188;
  uVar1 = (param_2 >> 5) - 1;
  uVar2 = ~uVar1;
  uVar1 = 0x3f - param_2 & uVar2 | uVar1 & param_2;
  FUN_14045ad34(local_140,param_3,(uVar1 >> 1) + (ulonglong)((uint)uVar1 & 1));
  FUN_14045aed4(local_80,local_110);
  lVar3 = -1 - ((longlong)((ulonglong)((uint)uVar2 & 1) - 1) >> 0x3f);
  uVar1 = 0;
  uVar6 = (uint)lVar3;
  uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
  do {
    auVar4._0_4_ = *(uint *)((longlong)local_110 + uVar1) & ~uVar6;
    auVar4._4_4_ = *(uint *)((longlong)local_110 + uVar1 + 4) & ~uVar7;
    auVar4._8_4_ = *(uint *)((longlong)local_110 + uVar1 + 8) & ~uVar6;
    auVar4._12_4_ = *(uint *)((longlong)local_110 + uVar1 + 0xc) & ~uVar7;
    auVar5._0_4_ = *(uint *)((longlong)local_80 + uVar1) & uVar6;
    auVar5._4_4_ = *(uint *)((longlong)local_80 + uVar1 + 4) & uVar7;
    auVar5._8_4_ = *(uint *)((longlong)local_80 + uVar1 + 8) & uVar6;
    auVar5._12_4_ = *(uint *)((longlong)local_80 + uVar1 + 0xc) & uVar7;
    *(undefined1 (*) [16])((longlong)local_110 + uVar1) = auVar5 | auVar4;
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0x30);
  FUN_14045a198(param_1,param_1,local_140);
}


