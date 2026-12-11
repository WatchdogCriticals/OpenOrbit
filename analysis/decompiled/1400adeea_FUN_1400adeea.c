// FUN_1400adeea @ 1400adeea size=160

void FUN_1400adeea(longlong param_1,undefined8 *param_2)

{
  int local_300 [90];
  undefined1 local_198 [360];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  FUN_140087626(local_300,*(longlong *)(param_1 + 0x18) + 0x10,*(undefined8 *)(param_1 + 8),
                *(undefined8 *)(param_1 + 0x10));
  if (local_300[0] == -1) {
    FUN_1400011d8(*param_2,param_2[1],1,1);
    return;
  }
  FUN_140469a10(local_198,local_300,0x168);
  local_30 = *(undefined4 *)param_2;
  uStack_2c = *(undefined4 *)((longlong)param_2 + 4);
  uStack_28 = *(undefined4 *)(param_2 + 1);
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0xc);
  local_20 = param_2[2];
  (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(*(undefined8 *)(param_1 + 0x20),local_198);
  return;
}


