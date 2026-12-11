// FUN_140050ec0 @ 140050ec0 size=460

void FUN_140050ec0(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  longlong local_138;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined1 local_b8 [40];
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  local_e0 = *param_2 + param_2[5];
  local_d8 = param_2[1] + param_2[6];
  local_d0 = param_2[2] + param_2[7];
  local_c8 = param_2[3] + param_2[8];
  local_c0 = param_2[4] + param_2[9];
  FUN_140050104(local_b8,param_2 + 5,param_2);
  FUN_140050176(&local_158,&local_e0,param_3);
  FUN_140050176(&local_68,local_b8,param_3 + 0x28);
  FUN_140050176(&local_130,param_3 + 0x78,param_2 + 0xf);
  FUN_140050176(&local_90,param_2 + 10,param_3 + 0x50);
  local_108 = local_90 * 2;
  local_100 = local_88 * 2;
  local_f8 = local_80 * 2;
  local_f0 = local_78 * 2;
  local_e8 = local_70 * 2;
  FUN_140050104(param_1,&local_158,&local_68);
  FUN_140050104(param_1 + 0x78,&local_108);
  *(longlong *)(param_1 + 0x28) = local_68 + local_158;
  *(longlong *)(param_1 + 0x30) = local_60 + local_150;
  *(longlong *)(param_1 + 0x38) = local_58 + local_148;
  *(longlong *)(param_1 + 0x40) = local_50 + local_140;
  *(longlong *)(param_1 + 0x48) = local_48 + local_138;
  *(longlong *)(param_1 + 0x50) = local_90 * 2 + local_130;
  *(longlong *)(param_1 + 0x58) = local_88 * 2 + local_128;
  *(longlong *)(param_1 + 0x60) = local_80 * 2 + local_120;
  *(longlong *)(param_1 + 0x68) = local_78 * 2 + local_118;
  *(longlong *)(param_1 + 0x70) = local_70 * 2 + local_110;
  return;
}


