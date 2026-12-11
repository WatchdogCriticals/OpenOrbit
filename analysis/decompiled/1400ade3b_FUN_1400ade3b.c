// FUN_1400ade3b @ 1400ade3b size=175

void FUN_1400ade3b(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int local_310 [90];
  undefined1 local_1a8 [360];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  FUN_140087626(local_310,*(longlong *)(param_1 + 0x18) + 0x10,*(undefined8 *)(param_1 + 8),
                *(undefined8 *)(param_1 + 0x10));
  if (local_310[0] == -1) {
    FUN_1400011d8(uVar1,uVar2,1,1);
  }
  else {
    FUN_140469a10(local_1a8,local_310,0x168);
    local_40 = *(undefined4 *)param_2;
    uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
    uStack_38 = *(undefined4 *)(param_2 + 1);
    uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
    local_30 = param_2[2];
    (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(*(undefined8 *)(param_1 + 0x20),local_1a8);
  }
  FUN_14009a3da(param_1);
  return;
}


