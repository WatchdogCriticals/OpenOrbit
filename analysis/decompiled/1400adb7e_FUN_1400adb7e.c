// FUN_1400adb7e @ 1400adb7e size=179

void FUN_1400adb7e(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  int local_308 [90];
  undefined1 local_1a0 [360];
  undefined8 *local_38;
  undefined1 local_30;
  
  FUN_140087626(local_308,*(longlong *)(param_1 + 0x18) + 0x10,*(undefined8 *)(param_1 + 8),
                *(undefined8 *)(param_1 + 0x10));
  if (local_308[0] != -1) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    if (lVar1 == 0) {
      FUN_140084d02(local_308);
    }
    else {
      FUN_140469a10(local_1a0,local_308,0x168);
      local_30 = (undefined1)param_3;
      local_38 = param_2;
      (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(lVar1,local_1a0,param_2,param_3);
    }
  }
  FUN_1400011d8(*param_2,param_2[1],1,1);
  return;
}


