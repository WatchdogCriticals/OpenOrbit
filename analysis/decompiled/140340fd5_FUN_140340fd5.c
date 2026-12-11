// FUN_140340fd5 @ 140340fd5 size=244

void FUN_140340fd5(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined1 local_240 [128];
  undefined1 local_1c0 [72];
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined1 local_160 [144];
  undefined1 local_d0 [160];
  undefined2 local_30;
  
  (**(code **)(*(longlong *)(param_2 + 0x30) + 0x18))(local_1c0,*(undefined8 *)(param_2 + 0x28));
  FUN_14032db3d(local_240,param_1,local_1c0,"client finished");
  local_248 = 0x8000000000000012;
  local_260 = 0;
  uStack_258 = 1;
  local_250 = 0;
  FUN_14031f264(&local_248,&local_260);
  local_168 = local_250;
  local_178 = (undefined4)local_260;
  uStack_174 = local_260._4_4_;
  uStack_170 = (undefined4)uStack_258;
  uStack_16c = uStack_258._4_4_;
  FUN_140469a10(local_160,&local_248,0x88);
  local_30 = 4;
  FUN_140469a10(local_d0,&local_178,0xa0);
  FUN_14032d23d(param_2,local_d0);
  FUN_1403007d8(param_3,local_d0,1);
  return;
}


