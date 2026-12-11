// FUN_14032e016 @ 14032e016 size=158

undefined8 FUN_14032e016(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_5c [12];
  undefined1 local_50 [40];
  
  uVar1 = (**(code **)(*(longlong *)(param_1 + 0x18) + 0x30))(*(undefined8 *)(param_1 + 0x10));
  uVar2 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(*(undefined8 *)(param_1 + 0x20));
  FUN_14030f8cb(local_50,uVar1,param_2[3],uVar2);
  FUN_14030fa11(local_5c,uVar1,param_2[3]);
  uVar2 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x20))
                    (*(undefined8 *)(param_1 + 0x20),local_50,local_5c);
  if ((code *)*param_2 != (code *)0x0) {
    (*(code *)*param_2)(uVar1);
  }
  if (param_2[1] != 0) {
    FUN_140006e1f(uVar1,param_2[2]);
  }
  return uVar2;
}


