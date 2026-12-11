// FUN_14008dc57 @ 14008dc57 size=790

void FUN_14008dc57(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  longlong lStack_110;
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong lStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  longlong *local_c0;
  undefined2 local_b8;
  longlong **local_b0;
  undefined1 (*local_a0) [16];
  undefined1 (*local_98) [16];
  undefined1 *local_90;
  ushort local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  
  if (*param_5 == -1) {
    plVar2 = (longlong *)param_5[1];
    FUN_140029564(&local_128,param_3,param_4);
    local_f0 = FUN_140361f10(0,0x80);
    if (local_f0 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    plVar6 = &local_f8;
    local_f8 = 0x80;
    lStack_e8 = 0;
    local_c0 = plVar6;
    if (*plVar2 == -1) {
      pcVar8 = "null";
      pcVar9 = "{";
LAB_14008dda2:
      FUN_14004d488(plVar6,pcVar8,pcVar9);
    }
    else {
      lVar5 = plVar2[1];
      lVar3 = plVar2[2];
      FUN_14004d488(plVar6,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_b8 = 0x100;
      local_b0 = &local_c0;
      FUN_140082939(&local_b8,"label",5,lVar5,lVar3);
      if (((local_b8 & 1) == 0) && (local_b8._1_1_ != '\0')) {
        plVar6 = *local_b0;
        pcVar8 = "}";
        pcVar9 = "false";
        goto LAB_14008dda2;
      }
    }
    lVar5 = local_f0;
    if (local_f8 == -1) {
      FUN_1400011d8(local_128,uStack_120,1,1);
      param_1[1] = lVar5;
      local_f8 = -0x7ffffffffffffffb;
      goto LAB_14008df40;
    }
    lStack_110 = local_f8;
    local_108 = local_f0;
    local_100 = lStack_e8;
    param_3 = local_128;
  }
  else {
    FUN_140029564(&local_78,param_3,param_4);
    lStack_110 = *param_5;
    local_108 = param_5[1];
    local_100 = param_5[2];
    local_128 = local_78;
    uStack_120 = uStack_70;
    local_118 = uStack_68;
    local_60 = lStack_110;
    lStack_58 = local_108;
    local_50 = local_100;
  }
  uVar7 = (uint)param_3;
  lVar5 = FUN_140084e38(param_2 + 0x11c0);
  local_a0 = *(undefined1 (**) [16])(lVar5 + 8);
  local_90 = *local_a0 + *(longlong *)(lVar5 + 0x10) + 1;
  auVar1 = *local_a0;
  local_88 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
  local_98 = local_a0 + 1;
  local_80 = *(undefined8 *)(lVar5 + 0x20);
  FUN_14008df6d(&local_b8);
  FUN_1400246e3(lVar5,uVar7 & 0xffffff01);
  FUN_14008e10c(&local_f8,*(undefined8 *)(param_2 + 0x14a0),&local_b8,&local_128);
  if (local_f8 != -1) {
    *(undefined4 *)(param_1 + 5) = local_d0;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_cc;
    *(undefined4 *)(param_1 + 6) = uStack_c8;
    *(undefined4 *)((longlong)param_1 + 0x34) = uStack_c4;
    *(undefined4 *)(param_1 + 3) = local_e0;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_dc;
    *(undefined4 *)(param_1 + 4) = uStack_d8;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_d4;
    param_1[1] = local_f0;
    param_1[2] = lStack_e8;
    *param_1 = local_f8;
    FUN_1400011d8(local_128,uStack_120,1,1);
    FUN_1400011d8(lStack_110,local_108,1,1);
    return;
  }
  FUN_1403b2d0b(&local_f8,param_2 + 0x14a0,&local_128);
  if (local_f8 == -1) {
    *param_1 = -1;
    return;
  }
  param_1[5] = CONCAT44(uStack_cc,local_d0);
  param_1[6] = CONCAT44(uStack_c4,uStack_c8);
  param_1[3] = CONCAT44(uStack_dc,local_e0);
  param_1[4] = CONCAT44(uStack_d4,uStack_d8);
  param_1[1] = local_f0;
  param_1[2] = lStack_e8;
LAB_14008df40:
  *param_1 = local_f8;
  return;
}


