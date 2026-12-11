// FUN_14027bd78 @ 14027bd78 size=138

void FUN_14027bd78(longlong *param_1)

{
  longlong local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  undefined1 local_b0 [152];
  
  FUN_140268070(&local_f0);
  if (local_f0 == -1) {
    param_1[7] = local_b8;
    param_1[5] = CONCAT44(uStack_c4,local_c8);
    param_1[6] = CONCAT44(uStack_bc,uStack_c0);
    param_1[3] = CONCAT44(uStack_d4,local_d8);
    param_1[4] = CONCAT44(uStack_cc,uStack_d0);
    param_1[1] = CONCAT44(uStack_e4,local_e8);
    param_1[2] = CONCAT44(uStack_dc,uStack_e0);
  }
  else {
    param_1[7] = local_b8;
    *(undefined4 *)(param_1 + 5) = local_c8;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_c4;
    *(undefined4 *)(param_1 + 6) = uStack_c0;
    *(undefined4 *)((longlong)param_1 + 0x34) = uStack_bc;
    *(undefined4 *)(param_1 + 3) = local_d8;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_d4;
    *(undefined4 *)(param_1 + 4) = uStack_d0;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_cc;
    *(undefined4 *)(param_1 + 1) = local_e8;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_e4;
    *(undefined4 *)(param_1 + 2) = uStack_e0;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_dc;
    FUN_140469a10(param_1 + 8,local_b0,0x90);
  }
  *param_1 = local_f0;
  return;
}


