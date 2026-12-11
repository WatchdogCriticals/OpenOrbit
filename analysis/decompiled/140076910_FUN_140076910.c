// FUN_140076910 @ 140076910 size=326

void FUN_140076910(undefined8 *param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_240 [88];
  char local_1e8;
  undefined1 local_1e7;
  undefined1 local_1e6;
  undefined1 local_1e5 [213];
  undefined8 local_110;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106 [86];
  char local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad [125];
  
  if (*param_2 == -1) {
    local_108 = (undefined1)param_2[2];
    local_107 = *(undefined1 *)((longlong)param_2 + 9);
    local_110 = 0xffffffffffffffff;
  }
  else {
    FUN_140469a10(&local_110,param_2,0xe0);
    FUN_14001133f(local_240,param_3,param_4);
    FUN_14002a1c8(&local_1e8,local_240);
    if (local_1e8 == -1) {
      FUN_140076be5(param_2);
      local_110 = 0xffffffffffffffff;
      local_108 = 2;
      local_107 = local_1e7;
    }
    else {
      FUN_140469a10(local_240,local_1e5,0x55);
      FUN_140077471(&local_b0);
      local_b0 = local_1e8;
      local_af = local_1e7;
      local_ae = local_1e6;
      FUN_140469a10(local_ad,local_240,0x55);
      FUN_140469a10(&local_1e8,local_106,0xd6);
    }
  }
  *param_1 = local_110;
  *(undefined1 *)(param_1 + 1) = local_108;
  *(undefined1 *)((longlong)param_1 + 9) = local_107;
  FUN_140469a10((longlong)param_1 + 10,&local_1e8,0xd6);
  return;
}


