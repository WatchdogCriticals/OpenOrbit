// FUN_140078770 @ 140078770 size=200

undefined8 FUN_140078770(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 unaff_R14;
  undefined8 local_50;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  plVar1 = (longlong *)*param_1;
  if (param_2 != (longlong *)0x0) {
    iVar3 = (int)&local_50;
    local_50 = 0;
    unaff_R14 = FUN_14041c347(param_2);
    if (iVar3 == 0) {
      FUN_14041bbfa(&local_48,local_50);
      uVar2 = (undefined4)local_38;
      unaff_R14 = local_40;
      if (CONCAT71(uStack_47,local_48) != -1) {
        local_2c = local_38._4_4_;
        local_48 = 1;
        local_38 = local_40;
        local_30 = uVar2;
        (**(code **)(plVar1[3] + 0x28))(plVar1[2],1);
        (**(code **)(*param_2 + 0x10))(param_2);
        goto LAB_14007880c;
      }
    }
    else {
    }
    (**(code **)(*param_2 + 0x10))(param_2);
  }
LAB_14007880c:
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_140073889(plVar1);
  }
  return unaff_R14;
}


