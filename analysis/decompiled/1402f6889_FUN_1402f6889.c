// FUN_1402f6889 @ 1402f6889 size=258

bool FUN_1402f6889(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_78 = 0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  (*(code *)*param_1)(&local_98,param_5);
  local_d8 = (undefined4)local_78;
  uStack_d4 = local_78._4_4_;
  uStack_d0 = (undefined4)uStack_70;
  uStack_cc = uStack_70._4_4_;
  local_e8 = (undefined4)local_88;
  uStack_e4 = local_88._4_4_;
  uStack_e0 = (undefined4)uStack_80;
  uStack_dc = uStack_80._4_4_;
  local_f8 = (undefined4)local_98;
  uStack_f4 = local_98._4_4_;
  uStack_f0 = (undefined4)uStack_90;
  uStack_ec = uStack_90._4_4_;
  local_50 = 0;
  uStack_48 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_40 = 0;
  local_68 = 1;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  (*(code *)*param_1)(&local_98);
  local_a8 = (undefined4)local_78;
  uStack_a4 = local_78._4_4_;
  uStack_a0 = (undefined4)uStack_70;
  uStack_9c = uStack_70._4_4_;
  local_b8 = (undefined4)local_88;
  uStack_b4 = local_88._4_4_;
  uStack_b0 = (undefined4)uStack_80;
  uStack_ac = uStack_80._4_4_;
  local_c8 = (undefined4)local_98;
  uStack_c4 = local_98._4_4_;
  uStack_c0 = (undefined4)uStack_90;
  uStack_bc = uStack_90._4_4_;
  uVar3 = 0;
  lVar4 = 0;
  do {
    lVar1 = lVar4 * 2;
    lVar2 = lVar4 * 2;
    lVar4 = lVar4 + 1;
    uVar3 = uVar3 | *(ulonglong *)(&local_c8 + lVar1) ^ *(ulonglong *)(&local_f8 + lVar2);
  } while (((ulonglong)param_2 & 0xff) * 2 + 4 != lVar4);
  lVar4 = FUN_140462d78(uVar3);
  return lVar4 != 0;
}


