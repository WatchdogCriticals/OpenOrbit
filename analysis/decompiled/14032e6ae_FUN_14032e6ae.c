// FUN_14032e6ae @ 14032e6ae size=426

void FUN_14032e6ae(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined2 local_1cc;
  undefined1 local_1c8 [72];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined2 local_160;
  undefined4 local_15e;
  undefined2 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined1 local_c0 [144];
  
  FUN_14032e14d(local_1c8,param_1,*(undefined1 *)(param_2 + 0x334));
  local_180 = 0x8000000000000011;
  uStack_178 = uStack_178 & 0xffffffffffffff00;
  local_1e8 = 0;
  uStack_1e0 = 1;
  local_1d8 = 0;
  FUN_14031f264(&local_180,&local_1e8);
  local_c8 = local_1d8;
  local_d8 = (undefined4)local_1e8;
  uStack_d4 = local_1e8._4_4_;
  uStack_d0 = (undefined4)uStack_1e0;
  uStack_cc = uStack_1e0._4_4_;
  FUN_140469a10(local_c0,&local_180,0x88);
  local_e0 = 5;
  FUN_140469a10(&local_180,&local_d8,0xa0);
  FUN_140300b87(&local_1e8,&local_180);
  uVar1 = uStack_1e0;
  local_160 = local_1cc;
  local_15e = local_1d0;
  local_180 = 0;
  uStack_178 = uStack_1e0;
  local_170 = local_1d8;
  FUN_14030103c(&local_d8,param_2,&local_180);
  FUN_140300e01(&local_180,&local_d8);
  if (*(longlong *)(param_2 + 0x308) != -1) {
    FUN_1400011d8(*(longlong *)(param_2 + 0x308),*(undefined8 *)(param_2 + 0x310),1,1);
  }
  *(undefined8 *)(param_2 + 0x318) = local_170;
  *(undefined4 *)(param_2 + 0x308) = (undefined4)local_180;
  *(undefined4 *)(param_2 + 0x30c) = local_180._4_4_;
  *(undefined4 *)(param_2 + 0x310) = (undefined4)uStack_178;
  *(undefined4 *)(param_2 + 0x314) = uStack_178._4_4_;
  if (local_1e8 != -1) {
    FUN_1400011d8(local_1e8,uVar1,1,1);
  }
  FUN_14032e2cb(*param_1,local_1c8,param_2);
  lVar2 = 0;
  do {
    local_1c8[lVar2] = 0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x40);
  return;
}


