// FUN_1403c02c8 @ 1403c02c8 size=703

void FUN_1403c02c8(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong local_108;
  longlong lStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  longlong local_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  longlong local_20;
  
  if (param_2[0x1e] == -2) {
    lVar1 = 0;
  }
  else {
    FUN_1403c0587(&local_108);
    lVar1 = lStack_100;
    if (local_108 != -1) {
      param_1[7] = local_d8;
      *(undefined4 *)(param_1 + 5) = (undefined4)uStack_e8;
      *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_e8._4_4_;
      *(undefined4 *)(param_1 + 6) = (undefined4)uStack_e0;
      *(undefined4 *)((longlong)param_1 + 0x34) = uStack_e0._4_4_;
      *(undefined4 *)(param_1 + 3) = (undefined4)local_f8;
      *(undefined4 *)((longlong)param_1 + 0x1c) = local_f8._4_4_;
      *(undefined4 *)(param_1 + 4) = (undefined4)uStack_f0;
      *(undefined4 *)((longlong)param_1 + 0x24) = uStack_f0._4_4_;
      param_1[1] = local_108;
      param_1[2] = lStack_100;
      *param_1 = 0xfffffffffffffffe;
      if (*param_2 != -1) {
        FUN_1400011d8(*param_2,param_2[1],1,1);
      }
      if (param_2[3] != -1) {
        FUN_1400011d8(param_2[3],param_2[4],1,1);
      }
      if (param_2[6] != -1) {
        FUN_1400011d8(param_2[6],param_2[7],1,1);
      }
      FUN_1400bbbdb(param_2 + 9);
      if (param_2[0xc] != -1) {
        FUN_1400011d8(param_2[0xc],param_2[0xd],1,1);
      }
      if (param_2[0xf] != -1) {
        FUN_1400011d8(param_2[0xf],param_2[0x10],1,1);
      }
      if (param_2[0x12] != -1) {
        FUN_1400011d8(param_2[0x12],param_2[0x13],1,1);
      }
      if (param_2[0x15] != -1) {
        FUN_1400011d8(param_2[0x15],param_2[0x16],1,1);
      }
      if (param_2[0x18] != -1) {
        FUN_1400011d8(param_2[0x18],param_2[0x19],1,1);
      }
      if (param_2[0x1b] == -1) {
        return;
      }
      FUN_1400011d8(param_2[0x1b],param_2[0x1c],1,1);
      return;
    }
  }
  local_b0 = param_2[0xb];
  local_c0 = param_2[9];
  lStack_b8 = param_2[10];
  local_f8 = param_2[2];
  local_108 = *param_2;
  lStack_100 = param_2[1];
  uStack_e0 = param_2[5];
  uStack_f0 = param_2[3];
  uStack_e8 = param_2[4];
  local_c8 = param_2[8];
  local_d8 = param_2[6];
  lStack_d0 = param_2[7];
  local_98 = param_2[0xe];
  local_a8 = param_2[0xc];
  lStack_a0 = param_2[0xd];
  local_90 = param_2[0xf];
  lStack_88 = param_2[0x10];
  local_80 = param_2[0x11];
  local_78 = param_2[0x12];
  lStack_70 = param_2[0x13];
  local_68 = param_2[0x14];
  local_60 = param_2[0x15];
  lStack_58 = param_2[0x16];
  local_50 = param_2[0x17];
  local_48 = param_2[0x18];
  lStack_40 = param_2[0x19];
  local_38 = param_2[0x1a];
  local_20 = param_2[0x1d];
  local_30 = (undefined4)param_2[0x1b];
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0xdc);
  uStack_28 = (undefined4)param_2[0x1c];
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0xe4);
  FUN_140469a10(param_1,&local_108,0xf0);
  param_1[0x1e] = lVar1;
  return;
}


