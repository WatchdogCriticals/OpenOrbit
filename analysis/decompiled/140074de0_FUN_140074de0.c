// FUN_140074de0 @ 140074de0 size=81

undefined4 FUN_140074de0(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  local_28 = *(undefined8 *)(param_2 + 8);
  local_48 = *param_2;
  uStack_44 = param_2[1];
  uStack_40 = param_2[2];
  uStack_3c = param_2[3];
  local_38 = param_2[4];
  uStack_34 = param_2[5];
  uStack_30 = param_2[6];
  uStack_2c = param_2[7];
  uVar3 = (**(code **)(lVar2 + 0x18))(uVar1,&local_48);
  if (*(longlong *)(lVar2 + 8) != 0) {
    FUN_140006e1f(uVar1,*(undefined8 *)(lVar2 + 0x10));
  }
  return uVar3;
}


