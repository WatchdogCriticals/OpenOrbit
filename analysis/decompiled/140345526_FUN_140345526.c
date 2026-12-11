// FUN_140345526 @ 140345526 size=201

void FUN_140345526(undefined8 param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 local_1e8;
  undefined1 local_1e0 [144];
  undefined8 local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined1 local_c8 [160];
  undefined2 local_28;
  
  local_150 = 0x8000000000000004;
  local_148 = *param_2;
  uStack_144 = param_2[1];
  uStack_140 = param_2[2];
  uStack_13c = param_2[3];
  local_138 = *(undefined8 *)(param_2 + 4);
  local_210 = 0;
  uStack_208 = 1;
  local_200 = 0;
  FUN_14031f264(&local_150,&local_210);
  local_1e8 = local_200;
  local_1f8 = (undefined4)local_210;
  uStack_1f4 = local_210._4_4_;
  uStack_1f0 = (undefined4)uStack_208;
  uStack_1ec = uStack_208._4_4_;
  FUN_140469a10(local_1e0,&local_150,0x88);
  local_28 = 4;
  FUN_140469a10(local_c8,&local_1f8,0xa0);
  FUN_14032d23d(param_1,local_c8);
  FUN_1403007d8(param_3,local_c8,0);
  return;
}


