// FUN_14041605a @ 14041605a size=103

undefined8
FUN_14041605a(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
             undefined4 *param_5)

{
  undefined8 uVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_38 = *param_5;
  uStack_34 = param_5[1];
  uStack_30 = param_5[2];
  uStack_2c = param_5[3];
  local_28 = *(undefined8 *)(param_5 + 4);
  uVar1 = (**(code **)(param_2 + 0x18))(param_1,param_3,param_4,&local_38,param_3,param_4);
  if (*(longlong *)(param_2 + 8) != 0) {
    FUN_140006e1f(param_1,*(undefined8 *)(param_2 + 0x10));
  }
  return uVar1;
}


