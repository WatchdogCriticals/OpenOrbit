// FUN_1400adaa6 @ 1400adaa6 size=216

void FUN_1400adaa6(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 local_368 [11];
  undefined1 local_310;
  int local_308 [90];
  undefined1 local_1a0 [360];
  undefined8 *local_38;
  undefined1 local_30;
  
  puVar2 = local_368;
  for (lVar1 = 0xb; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  local_310 = (char)param_3;
  FUN_140087626(local_308,*(longlong *)(param_1 + 0x18) + 0x10,*(undefined8 *)(param_1 + 8),
                *(undefined8 *)(param_1 + 0x10));
  if (local_308[0] != -1) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    if (lVar1 == 0) {
      FUN_140084d02(local_308);
    }
    else {
      FUN_140469a10(local_1a0,local_308,0x168);
      local_38 = local_368;
      local_30 = (char)param_3;
      (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(lVar1,local_1a0,local_368,param_3);
    }
  }
  FUN_1400011d8(local_368[0],local_368[1],1,1);
  FUN_1400ada61(param_1);
  return;
}


