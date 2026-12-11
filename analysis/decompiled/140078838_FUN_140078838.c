// FUN_140078838 @ 140078838 size=187

undefined8 FUN_140078838(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 unaff_RBX;
  undefined8 local_50;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_2 != (longlong *)0x0) {
    lVar1 = *param_1;
    iVar3 = (int)&local_50;
    local_50 = 0;
    unaff_RBX = FUN_14041c347(param_2);
    if (iVar3 == 0) {
      FUN_14041bbfa(&local_48,local_50);
      uVar2 = (undefined4)local_38;
      unaff_RBX = local_40;
      if (CONCAT71(uStack_47,local_48) != -1) {
        local_2c = local_38._4_4_;
        local_48 = 1;
        local_38 = local_40;
        local_30 = uVar2;
        (**(code **)(*(longlong *)(lVar1 + 0x18) + 0x28))(*(undefined8 *)(lVar1 + 0x10),1);
        (**(code **)(*param_2 + 0x10))(param_2);
        goto LAB_1400788d4;
      }
    }
    else {
    }
    (**(code **)(*param_2 + 0x10))(param_2);
  }
LAB_1400788d4:
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  return unaff_RBX;
}


