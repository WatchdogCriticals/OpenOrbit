// FUN_140050ccb @ 140050ccb size=405

void FUN_140050ccb(longlong param_1,longlong *param_2)

{
  longlong local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  longlong local_138;
  undefined1 local_130 [40];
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
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  FUN_14004fed9(&local_e0);
  FUN_14004fed9(&local_b8,param_2 + 5);
  FUN_14004fed9(&local_108,param_2 + 10);
  local_158 = local_108 * 2;
  local_150 = local_100 * 2;
  local_148 = local_f8 * 2;
  local_140 = local_f0 * 2;
  local_138 = local_e8 * 2;
  local_90 = *param_2 + param_2[5];
  local_88 = param_2[1] + param_2[6];
  local_80 = param_2[2] + param_2[7];
  local_78 = param_2[3] + param_2[8];
  local_70 = param_2[4] + param_2[9];
  FUN_14004fed9(local_130);
  FUN_140050104(&local_68,&local_b8);
  local_108 = local_e0 + local_b8;
  local_100 = local_d8 + local_b0;
  local_f8 = local_d0 + local_a8;
  local_f0 = local_c8 + local_a0;
  local_e8 = local_c0 + local_98;
  FUN_140050104(param_1,local_130,&local_108);
  FUN_140050104(param_1 + 0x78,&local_158,&local_68);
  *(longlong *)(param_1 + 0x28) = local_e0 + local_b8;
  *(longlong *)(param_1 + 0x30) = local_d8 + local_b0;
  *(longlong *)(param_1 + 0x38) = local_d0 + local_a8;
  *(longlong *)(param_1 + 0x40) = local_c8 + local_a0;
  *(longlong *)(param_1 + 0x48) = local_c0 + local_98;
  *(undefined8 *)(param_1 + 0x50) = local_68;
  *(undefined8 *)(param_1 + 0x58) = uStack_60;
  *(undefined8 *)(param_1 + 0x60) = local_58;
  *(undefined8 *)(param_1 + 0x68) = uStack_50;
  *(undefined8 *)(param_1 + 0x70) = local_48;
  return;
}


