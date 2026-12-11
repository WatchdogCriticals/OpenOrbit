// FUN_1403de8d3 @ 1403de8d3 size=499

undefined8 FUN_1403de8d3(ulonglong *param_1,ulonglong *param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  undefined8 uVar3;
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
  void *local_98;
  size_t local_90;
  byte local_88;
  undefined8 local_87;
  undefined8 uStack_7f;
  undefined8 local_77;
  undefined2 local_60;
  undefined1 local_5e;
  void *local_58;
  size_t local_50;
  byte local_48;
  undefined4 local_47;
  undefined4 uStack_43;
  undefined4 uStack_3f;
  undefined4 uStack_3b;
  undefined4 local_37;
  undefined4 uStack_33;
  undefined4 uStack_2f;
  undefined4 uStack_2b;
  undefined2 local_20;
  undefined1 local_1e;
  
  uVar2 = *param_2 & *param_1;
  uVar3 = CONCAT71((int7)(uVar2 >> 8),uVar2 == 0xffffffffffffffff);
  if ((*param_1 != 0xffffffffffffffff) && (*param_2 != 0xffffffffffffffff)) {
    FUN_1403668f0(&local_178,param_1[1],param_1[2]);
    FUN_1403668f0(&local_138,param_2[1],param_2[2]);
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
    local_98 = local_178;
    local_90 = local_170;
    local_88 = local_168;
    local_87 = local_f8;
    uStack_7f = uStack_f0;
    local_77 = local_e8;
    local_60 = local_140;
    local_5e = local_13e;
    if (local_128 != 0xff) {
      local_b8 = local_117;
      uStack_b0 = (undefined4)uStack_10f;
      uStack_ac = (undefined4)(CONCAT17(uStack_108,uStack_10f) >> 0x20);
      local_c8 = local_127;
      uStack_c0 = uStack_11f;
    }
    local_58 = local_138;
    local_50 = local_130;
    local_48 = local_128;
    local_47 = (undefined4)local_c8;
    uStack_43 = local_c8._4_4_;
    uStack_3f = (undefined4)uStack_c0;
    uStack_3b = uStack_c0._4_4_;
    local_37 = (undefined4)local_b8;
    uStack_33 = local_b8._4_4_;
    uStack_2f = uStack_b0;
    uStack_2b = uStack_ac;
    local_20 = local_100;
    local_1e = local_fe;
    uVar3 = FUN_14002327b(&local_98);
  }
  return uVar3;
}


