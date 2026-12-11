// FUN_14009a4c1 @ 14009a4c1 size=114

undefined8 FUN_14009a4c1(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int local_2f0 [90];
  undefined1 local_188 [360];
  undefined1 local_20;
  
  FUN_140087626(local_2f0,*(longlong *)(param_1 + 0x18) + 0x10,*(undefined8 *)(param_1 + 8),
                *(undefined8 *)(param_1 + 0x10));
  if (local_2f0[0] == -1) {
    uVar1 = 2;
  }
  else {
    FUN_140469a10(local_188,local_2f0,0x168);
    local_20 = (undefined1)param_2;
    uVar1 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))
                      (*(undefined8 *)(param_1 + 0x20),local_188,param_2);
  }
  return uVar1;
}


