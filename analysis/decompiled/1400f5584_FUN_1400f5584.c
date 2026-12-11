// FUN_1400f5584 @ 1400f5584 size=504

void FUN_1400f5584(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  longlong local_140;
  longlong local_138;
  longlong lStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108;
  longlong lStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 local_d8 [24];
  longlong local_c0;
  longlong local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 (*local_88) [16];
  undefined1 (*local_80) [16];
  undefined1 *local_78;
  ushort local_70;
  undefined8 local_68;
  longlong local_60 [3];
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  
  if (*param_5 == -1) {
    plVar4 = &local_b8;
    FUN_1400f577c(&local_c0,param_3,param_4,param_5[1]);
    uVar3 = (uint)param_3;
    if (local_c0 != -1) {
      local_140 = local_c0;
      local_128 = local_a8;
      uStack_124 = uStack_a4;
      uStack_120 = uStack_a0;
      uStack_11c = uStack_9c;
      local_118 = local_98;
      uStack_114 = uStack_94;
      uStack_110 = uStack_90;
      uStack_10c = uStack_8c;
      local_138 = local_b8;
      lStack_130 = lStack_b0;
      goto LAB_1400f5753;
    }
  }
  else {
    plVar4 = local_60;
    FUN_140029564(plVar4,param_3,param_4);
    uVar3 = (uint)param_3;
    local_38 = param_5[2];
    local_48 = *param_5;
    lStack_40 = param_5[1];
  }
  local_108 = *plVar4;
  lStack_100 = plVar4[1];
  local_f8 = (undefined4)plVar4[2];
  uStack_f4 = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_f0 = (undefined4)plVar4[3];
  uStack_ec = *(undefined4 *)((longlong)plVar4 + 0x1c);
  local_e8 = (undefined4)plVar4[4];
  uStack_e4 = *(undefined4 *)((longlong)plVar4 + 0x24);
  uStack_e0 = (undefined4)plVar4[5];
  uStack_dc = *(undefined4 *)((longlong)plVar4 + 0x2c);
  lVar2 = FUN_140084e38(param_2 + 0x11c0);
  local_88 = *(undefined1 (**) [16])(lVar2 + 8);
  local_78 = *local_88 + *(longlong *)(lVar2 + 0x10) + 1;
  auVar1 = *local_88;
  local_70 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
  local_80 = local_88 + 1;
  local_68 = *(undefined8 *)(lVar2 + 0x20);
  FUN_14008df6d(local_d8);
  FUN_1400246e3(lVar2,uVar3 & 0xffffff01);
  FUN_14008e10c(&local_140,*(undefined8 *)(param_2 + 0x14a0),local_d8,&local_108);
  if (local_140 != -1) {
    *(undefined4 *)(param_1 + 5) = local_118;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_114;
    *(undefined4 *)(param_1 + 6) = uStack_110;
    *(undefined4 *)((longlong)param_1 + 0x34) = uStack_10c;
    *(undefined4 *)(param_1 + 3) = local_128;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_124;
    *(undefined4 *)(param_1 + 4) = uStack_120;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_11c;
    param_1[1] = local_138;
    param_1[2] = lStack_130;
    *param_1 = local_140;
    FUN_1400011d8(local_108,lStack_100,1,1);
    FUN_1400011d8(CONCAT44(uStack_ec,uStack_f0),CONCAT44(uStack_e4,local_e8),1,1);
    return;
  }
  FUN_1403b2d0b(&local_140,param_2 + 0x14a0,&local_108);
  if (local_140 == -1) {
    *param_1 = -1;
    return;
  }
LAB_1400f5753:
  *(undefined4 *)(param_1 + 5) = local_118;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_114;
  *(undefined4 *)(param_1 + 6) = uStack_110;
  *(undefined4 *)((longlong)param_1 + 0x34) = uStack_10c;
  *(undefined4 *)(param_1 + 3) = local_128;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_124;
  *(undefined4 *)(param_1 + 4) = uStack_120;
  *(undefined4 *)((longlong)param_1 + 0x24) = uStack_11c;
  param_1[1] = local_138;
  param_1[2] = lStack_130;
  *param_1 = local_140;
  return;
}


