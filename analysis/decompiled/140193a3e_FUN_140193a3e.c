// FUN_140193a3e @ 140193a3e size=714

void FUN_140193a3e(longlong param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong local_130;
  longlong local_128;
  ulonglong uStack_120;
  longlong local_f8;
  longlong local_f0;
  ulonglong uStack_e8;
  longlong *local_c0;
  longlong local_b8;
  undefined8 local_b0;
  ulonglong uStack_a8;
  longlong local_a0;
  longlong local_98;
  ulonglong local_90;
  undefined1 local_88 [32];
  undefined1 (*local_68) [16];
  undefined1 (*local_60) [16];
  undefined1 *local_58;
  ushort local_50;
  undefined8 local_48;
  
  lVar5 = FUN_1400c4d56(*(undefined8 *)(param_1 + 0x14b8));
  FUN_140193de0(&local_f8,lVar5 + 0x68);
  *(char *)(local_f0 + 2) = (char)param_2;
  FUN_1400246e3(local_f0,uStack_e8 & 0xff);
  FUN_1400ae15d(&local_f8,&DAT_140540a76,8);
  if (local_f8 == -1) {
    FUN_140029564(&local_130);
    local_f0 = FUN_140361f10(0,0x80);
    if (local_f0 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_f8 = 0x80;
    uStack_e8 = 0;
    uVar7 = (uint)&local_c0;
    local_c0 = &local_f8;
    FUN_140193e35(param_2);
    lVar4 = local_f0;
    lVar3 = local_f8;
    lVar5 = local_130;
    if (local_f8 == -1) {
      FUN_1400011d8(local_130,local_128,1,1);
      local_128 = lVar4;
      local_130 = -0x7ffffffffffffffb;
    }
    else {
      local_b8 = local_130;
      local_b0 = local_128;
      uStack_a8 = uStack_120;
      local_a0 = local_f8;
      local_98 = local_f0;
      local_90 = uStack_e8;
      lVar6 = FUN_140084e38(param_1 + 0x11d0);
      local_68 = *(undefined1 (**) [16])(lVar6 + 8);
      local_58 = *local_68 + *(longlong *)(lVar6 + 0x10) + 1;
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
      local_48 = *(undefined8 *)(lVar6 + 0x20);
      FUN_14008df6d(local_88);
      FUN_1400246e3(lVar6,uVar7 & 0xffffff01);
      FUN_14008e10c(&local_f8,*(undefined8 *)(param_1 + 0x14b0),local_88,&local_b8);
      if (local_f8 == -1) {
        FUN_1403b2d0b(&local_f8,param_1 + 0x14b0,&local_b8);
        if (local_f8 == -1) {
          return;
        }
        local_128 = local_f0;
        uStack_120 = uStack_e8;
        local_130 = local_f8;
      }
      else {
        local_128 = local_f0;
        uStack_120 = uStack_e8;
        local_130 = local_f8;
        FUN_1400011d8(lVar5,local_b0,1,1);
        FUN_1400011d8(lVar3,lVar4,1,1);
      }
    }
  }
  else {
    local_130 = local_f8;
    local_128 = local_f0;
    uStack_120 = uStack_e8;
  }
  FUN_1400827b6(&local_130);
  return;
}


