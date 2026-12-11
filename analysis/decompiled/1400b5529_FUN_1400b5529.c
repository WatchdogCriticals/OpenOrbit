// FUN_1400b5529 @ 1400b5529 size=627

void FUN_1400b5529(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  longlong local_160;
  longlong lStack_158;
  longlong local_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  longlong local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  char local_e8 [8];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_b0 [7];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_160 = 0;
  lStack_158 = 1;
  local_150 = 0;
  uStack_148 = 1;
  FUN_1403668f0(&local_128,param_3,param_4);
  FUN_14035fa80(local_e8,&local_128);
  if (local_e8[0] == '\t') {
    FUN_140003a50(&local_140,local_e0,local_d8);
    uVar1 = FUN_1403bc7b8(local_138,local_130);
    if ((short)uVar1 == 0) {
      if (local_140 != -1) {
        FUN_1400011d8(local_140,local_138,1,1);
      }
      FUN_1403678a0(&local_160,local_e0,local_d8);
    }
    else {
      local_b0[0] = 0xffffffffffffffff;
      FUN_14009b37b(&local_78,param_2,uVar1);
      if (CONCAT44(uStack_74,local_78) != -1) {
        *(undefined4 *)(param_1 + 5) = (undefined4)uStack_50;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_50._4_4_;
        *(undefined4 *)(param_1 + 6) = (undefined4)local_48;
        *(undefined4 *)((longlong)param_1 + 0x34) = local_48._4_4_;
        param_1[1] = CONCAT44(uStack_6c,uStack_70);
        param_1[2] = local_68;
        param_1[3] = lStack_60;
        param_1[4] = local_58;
        *param_1 = CONCAT44(uStack_74,local_78);
        if (local_140 != -1) {
          FUN_1400011d8(local_140,local_138,1,1);
        }
        FUN_1400011d8(0,1,1,1);
        return;
      }
      FUN_1403678a0(&local_160,local_68);
      FUN_1400011d8(CONCAT44(uStack_6c,uStack_70),local_68,1,1);
      if (local_140 != -1) {
        FUN_1400011d8(local_140,local_138,1,1);
      }
    }
  }
  else if (local_e8[0] != -1) {
    FUN_1403e7db7(&local_160,local_e8);
  }
  local_48 = local_f8;
  uStack_40 = uStack_f0;
  local_58 = local_108;
  uStack_50 = uStack_100;
  local_68 = local_118;
  lStack_60 = uStack_110;
  local_78 = local_128;
  uStack_74 = uStack_124;
  uStack_70 = uStack_120;
  uStack_6c = uStack_11c;
  while( true ) {
    FUN_14035fa80(local_b0,&local_78);
    if ((char)local_b0[0] == -1) break;
    if ((char)local_b0[0] != '\b') {
      FUN_1403e7db7(&local_160,local_b0);
    }
  }
  param_1[3] = local_150;
  param_1[4] = CONCAT71(uStack_147,uStack_148);
  param_1[1] = local_160;
  param_1[2] = lStack_158;
  *param_1 = -1;
  return;
}


