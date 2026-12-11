// FUN_1402011da @ 1402011da size=874

void FUN_1402011da(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong local_108;
  longlong local_100;
  longlong lStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined2 local_d0;
  undefined1 (***local_c8) [16];
  undefined1 (*local_b8) [16];
  longlong local_b0;
  undefined8 uStack_a8;
  undefined1 (*local_a0) [16];
  longlong local_98;
  undefined8 local_90;
  undefined1 (**local_88) [16];
  undefined1 (*local_80) [16];
  undefined1 (*local_78) [16];
  undefined1 *puStack_70;
  ushort local_68;
  undefined8 local_60;
  
  FUN_1400ae15d(&local_108,"monitor-alert",0xd);
  if (local_108 != -1) {
    param_1[5] = CONCAT44(uStack_dc,local_e0);
    param_1[6] = CONCAT44(uStack_d4,uStack_d8);
    param_1[3] = CONCAT44(uStack_ec,local_f0);
    param_1[4] = CONCAT44(uStack_e4,uStack_e8);
    *param_1 = local_108;
    param_1[1] = local_100;
    param_1[2] = lStack_f8;
    return;
  }
  FUN_140029564(&local_80);
  local_b0 = FUN_140361f10(0,0x80);
  if (local_b0 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_88 = &local_b8;
  local_b8 = (undefined1 (*) [16])0x80;
  uStack_a8 = 0;
  FUN_14004d488(local_88,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_d0 = 0x100;
  local_c8 = &local_88;
  FUN_140082939(&local_d0,"metric",6,*param_3,param_3[1]);
  if ((char)local_d0 == '\0') {
    uVar7 = 0x404edb09;
    FUN_140175eac(&local_d0,"valu",5,*(undefined4 *)(param_3 + 2));
    if (((local_d0 & 1) == 0) && (local_d0._1_1_ != '\0')) {
      uVar7 = 0x4055fca0;
      FUN_14004d488(*local_c8,"}","false");
    }
    pauVar4 = local_80;
    local_90 = uStack_a8;
    lVar6 = local_b0;
    pauVar3 = local_b8;
    if (local_b8 != (undefined1 (*) [16])0xffffffffffffffff) {
      local_b8 = local_80;
      local_b0 = (longlong)local_78;
      uStack_a8 = puStack_70;
      local_a0 = pauVar3;
      local_98 = lVar6;
      lVar5 = FUN_140084e38(param_2 + 0x11d0);
      local_80 = *(undefined1 (**) [16])(lVar5 + 8);
      puStack_70 = *local_80 + *(longlong *)(lVar5 + 0x10) + 1;
      auVar1 = *local_80;
      local_68 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
      local_78 = local_80 + 1;
      local_60 = *(undefined8 *)(lVar5 + 0x20);
      FUN_14008df6d(&local_d0,&local_80);
      FUN_1400246e3(lVar5,uVar7 & 0xffffff01);
      FUN_14008e10c(&local_108,*(undefined8 *)(param_2 + 0x14b0),&local_d0,&local_b8);
      if (local_108 != -1) {
        *(undefined4 *)(param_1 + 5) = local_e0;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_dc;
        *(undefined4 *)(param_1 + 6) = uStack_d8;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_d4;
        *(undefined4 *)(param_1 + 3) = local_f0;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_ec;
        *(undefined4 *)(param_1 + 4) = uStack_e8;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_e4;
        param_1[1] = local_100;
        param_1[2] = lStack_f8;
        *param_1 = local_108;
        FUN_1400011d8(pauVar4,local_b0,1,1);
        FUN_1400011d8(pauVar3,lVar6,1,1);
        return;
      }
      FUN_1403b2d0b(&local_108,param_2 + 0x14b0,&local_b8);
      if (local_108 == -1) {
        *param_1 = -1;
        return;
      }
      param_1[5] = CONCAT44(uStack_dc,local_e0);
      param_1[6] = CONCAT44(uStack_d4,uStack_d8);
      param_1[3] = CONCAT44(uStack_ec,local_f0);
      param_1[4] = CONCAT44(uStack_e4,uStack_e8);
      param_1[1] = local_100;
      param_1[2] = lStack_f8;
      goto LAB_14020151c;
    }
  }
  else {
    local_108 = 10;
    lVar6 = FUN_14047d22a(&local_108,0,0);
    FUN_1400011d8(local_b8,local_b0,1,1);
  }
  FUN_1400011d8(local_80,local_78,1,1);
  param_1[1] = lVar6;
  local_108 = -0x7ffffffffffffffb;
LAB_14020151c:
  *param_1 = local_108;
  return;
}


