// FUN_14009a443 @ 14009a443 size=126

ulonglong FUN_14009a443(longlong param_1,undefined4 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  int local_2f0 [90];
  undefined1 local_188 [360];
  undefined1 local_20;
  
  FUN_140087626(local_2f0,*(longlong *)(param_1 + 0x18) + 0x10,*(undefined8 *)(param_1 + 8),
                *(undefined8 *)(param_1 + 0x10));
  if (local_2f0[0] == -1) {
    uVar2 = CONCAT71((uint7)(uint3)((uint)param_2 >> 8),2);
  }
  else {
    FUN_140469a10(local_188,local_2f0,0x168);
    local_20 = (undefined1)param_2;
    uVar1 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))
                      (*(undefined8 *)(param_1 + 0x20),local_188,param_2);
    uVar2 = (ulonglong)uVar1;
  }
  FUN_14009a3da(param_1);
  return uVar2;
}


