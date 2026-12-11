// FUN_1403cebb0 @ 1403cebb0 size=463

undefined8
FUN_1403cebb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 extraout_var;
  undefined8 uVar2;
  void *local_178;
  size_t local_170;
  byte local_168;
  undefined8 local_167;
  undefined8 uStack_15f;
  undefined8 local_157;
  undefined2 local_140;
  undefined1 local_13e;
  void *local_138;
  size_t local_130;
  byte local_128;
  undefined8 local_127;
  undefined8 uStack_11f;
  undefined8 local_117;
  undefined7 uStack_10f;
  undefined1 uStack_108;
  undefined2 local_100;
  undefined1 local_fe;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  void *local_a0;
  size_t local_98;
  byte local_90;
  undefined8 local_8f;
  undefined8 uStack_87;
  undefined8 local_7f;
  undefined2 local_68;
  undefined1 local_66;
  void *local_60;
  size_t local_58;
  byte local_50;
  undefined4 local_4f;
  undefined4 uStack_4b;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined4 local_3f;
  undefined4 uStack_3b;
  undefined4 uStack_37;
  undefined4 uStack_33;
  undefined2 local_28;
  undefined1 local_26;
  
  FUN_1403668f0(&local_178,param_1,param_2);
  FUN_1403668f0(&local_138,param_3,param_4);
  if (local_170 == local_130) {
    if (((((char)local_140 == (char)local_100) && (local_140._1_1_ == '\x02')) &&
        (local_100._1_1_ == '\x02')) && (local_128 < 3 == local_168 < 3)) {
      iVar1 = memcmp(local_178,local_138,local_170);
      if (iVar1 == 0) {
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
      }
    }
  }
  if (local_168 != 0xff) {
    local_e8 = local_157;
    local_f8 = local_167;
    uStack_f0 = uStack_15f;
  }
  local_a0 = local_178;
  local_98 = local_170;
  local_90 = local_168;
  local_8f = local_f8;
  uStack_87 = uStack_f0;
  local_7f = local_e8;
  local_68 = local_140;
  local_66 = local_13e;
  if (local_128 != 0xff) {
    local_b8 = local_117;
    uStack_b0 = (undefined4)uStack_10f;
    uStack_ac = (undefined4)(CONCAT17(uStack_108,uStack_10f) >> 0x20);
    local_c8 = local_127;
    uStack_c0 = uStack_11f;
  }
  local_60 = local_138;
  local_58 = local_130;
  local_50 = local_128;
  local_4f = (undefined4)local_c8;
  uStack_4b = local_c8._4_4_;
  uStack_47 = (undefined4)uStack_c0;
  uStack_43 = uStack_c0._4_4_;
  local_3f = (undefined4)local_b8;
  uStack_3b = local_b8._4_4_;
  uStack_37 = uStack_b0;
  uStack_33 = uStack_ac;
  local_28 = local_100;
  local_26 = local_fe;
  uVar2 = FUN_14002327b(&local_a0);
  return uVar2;
}


