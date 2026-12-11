// FUN_140457d42 @ 140457d42 size=626

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_140457d42(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  undefined1 uVar1;
  int iVar2;
  longlong *plVar3;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  longlong local_128;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  ulonglong local_50;
  
  local_50 = DAT_1405c9740 ^ (ulonglong)auStack_168;
  if (param_4 == (longlong *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_80 = 0;
    uStack_88 = 0;
    local_a0 = param_1;
    uStack_98 = param_2;
    local_90 = param_3;
    uVar1 = FUN_1404573a1(param_3);
    uStack_88._0_5_ = CONCAT14(uVar1,(undefined4)uStack_88);
    local_a8 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    FUN_140458aa0(&local_e8);
    FUN_140458aa0(&uStack_d0);
    FUN_140458aa0(&local_b8);
    FUN_14045909b(&local_a0,&local_e8);
    FUN_140457c26(param_3,&local_a0);
    plVar3 = (longlong *)FUN_14046422c(0x48,&PTR_1405b70d0);
    if (plVar3 != (longlong *)0x0) {
      local_58 = local_80;
      local_68 = (undefined4)local_90;
      uStack_64 = local_90._4_4_;
      uStack_60 = (undefined4)uStack_88;
      uStack_5c = uStack_88._4_4_;
      local_78 = (undefined4)local_a0;
      uStack_74 = local_a0._4_4_;
      uStack_70 = (undefined4)uStack_98;
      uStack_6c = uStack_98._4_4_;
      *(undefined4 *)((longlong)plVar3 + 0xc) = 1;
      *plVar3 = (longlong)&PTR_LAB_1405b6960;
      if (DAT_1405cbcd8 != 0) {
        (**(code **)(*(longlong *)DAT_1405cbcd8 + 8))();
      }
      *plVar3 = (longlong)&PTR_LAB_1405b6930;
      *(undefined4 *)(plVar3 + 2) = local_78;
      *(undefined4 *)((longlong)plVar3 + 0x14) = uStack_74;
      *(undefined4 *)(plVar3 + 3) = uStack_70;
      *(undefined4 *)((longlong)plVar3 + 0x1c) = uStack_6c;
      *(undefined4 *)(plVar3 + 4) = local_68;
      *(undefined4 *)((longlong)plVar3 + 0x24) = uStack_64;
      *(undefined4 *)(plVar3 + 5) = uStack_60;
      *(undefined4 *)((longlong)plVar3 + 0x2c) = uStack_5c;
      plVar3[6] = local_58;
      plVar3[7] = (longlong)param_4;
      (**(code **)(*param_4 + 8))(param_4);
      *(undefined4 *)(plVar3 + 8) = 1;
    }
    local_118 = (undefined4)local_a0;
    uStack_114 = local_a0._4_4_;
    uStack_110 = (undefined4)uStack_98;
    uStack_10c = uStack_98._4_4_;
    local_108 = (undefined4)local_90;
    uStack_104 = local_90._4_4_;
    uStack_100 = (undefined4)uStack_88;
    uStack_fc = uStack_88._4_4_;
    local_f8 = local_80;
    iVar2 = FUN_140457fb5(&local_118,plVar3);
    if (iVar2 < 0) {
      local_128 = local_80;
      local_138 = (undefined4)local_90;
      uStack_134 = local_90._4_4_;
      uStack_130 = (undefined4)uStack_88;
      uStack_12c = uStack_88._4_4_;
      local_148 = (undefined4)local_a0;
      uStack_144 = local_a0._4_4_;
      uStack_140 = (undefined4)uStack_98;
      uStack_13c = uStack_98._4_4_;
      iVar2 = FUN_140457fb5(&local_148,plVar3);
    }
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
    }
    thunk_FUN_140458ab8(&local_b8);
    thunk_FUN_140458ab8(&uStack_d0);
    thunk_FUN_140458ab8(&local_e8);
  }
  if (DAT_1405c9740 != (local_50 ^ (ulonglong)auStack_168)) {
  }
  return iVar2;
}


