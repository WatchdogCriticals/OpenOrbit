// FUN_14027e969 @ 14027e969 size=672

void FUN_14027e969(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong local_f0;
  longlong local_e8;
  longlong lStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong *local_80 [3];
  undefined1 (*local_68) [16];
  undefined1 (*local_60) [16];
  undefined1 *local_58;
  ushort local_50;
  undefined8 local_48;
  
  FUN_1400ae15d(&local_f0,param_3,param_4);
  if (local_f0 != -1) {
    param_1[5] = CONCAT44(uStack_c4,local_c8);
    param_1[6] = CONCAT44(uStack_bc,uStack_c0);
    param_1[3] = CONCAT44(uStack_d4,local_d8);
    param_1[4] = CONCAT44(uStack_cc,uStack_d0);
    *param_1 = local_f0;
    param_1[1] = local_e8;
    param_1[2] = lStack_e0;
    return;
  }
  FUN_140029564(&local_b0);
  local_e8 = FUN_140361f10(0,0x80);
  if (local_e8 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_f0 = 0x80;
  lStack_e0 = 0;
  uVar6 = (uint)local_80;
  local_80[0] = &local_f0;
  lVar5 = FUN_140225e40(param_5);
  lVar4 = local_e8;
  lVar3 = local_f0;
  if (lVar5 == 0) {
    lVar5 = local_e8;
    if (local_f0 != -1) {
      local_b8 = local_b0;
      local_98 = local_f0;
      local_90 = local_e8;
      local_88 = lStack_e0;
      lVar5 = FUN_140084e38(param_2 + 0x11d0);
      local_68 = *(undefined1 (**) [16])(lVar5 + 8);
      local_58 = *local_68 + *(longlong *)(lVar5 + 0x10) + 1;
      auVar1 = *local_68;
      local_50 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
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
      local_60 = local_68 + 1;
      local_48 = *(undefined8 *)(lVar5 + 0x20);
      FUN_14008df6d(local_80);
      FUN_1400246e3(lVar5,uVar6 & 0xffffff01);
      FUN_14008e10c(&local_f0,*(undefined8 *)(param_2 + 0x14b0),local_80,&local_b0);
      if (local_f0 != -1) {
        *(undefined4 *)(param_1 + 5) = local_c8;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_c4;
        *(undefined4 *)(param_1 + 6) = uStack_c0;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_bc;
        *(undefined4 *)(param_1 + 3) = local_d8;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_d4;
        *(undefined4 *)(param_1 + 4) = uStack_d0;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_cc;
        param_1[1] = local_e8;
        param_1[2] = lStack_e0;
        *param_1 = local_f0;
        FUN_1400011d8(local_b8,local_a8,1,1);
        FUN_1400011d8(lVar3,lVar4,1,1);
        return;
      }
      FUN_1403b2d0b(&local_f0,param_2 + 0x14b0,&local_b0);
      if (local_f0 == -1) {
        *param_1 = -1;
        return;
      }
      param_1[5] = CONCAT44(uStack_c4,local_c8);
      param_1[6] = CONCAT44(uStack_bc,uStack_c0);
      param_1[3] = CONCAT44(uStack_d4,local_d8);
      param_1[4] = CONCAT44(uStack_cc,uStack_d0);
      param_1[1] = local_e8;
      param_1[2] = lStack_e0;
      goto LAB_14027ea6d;
    }
  }
  else {
    FUN_1400011d8(local_f0,local_e8,1,1);
  }
  FUN_1400011d8(local_b0,local_a8,1,1);
  param_1[1] = lVar5;
  local_f0 = -0x7ffffffffffffffb;
LAB_14027ea6d:
  *param_1 = local_f0;
  return;
}


