// FUN_140078b36 @ 140078b36 size=138

undefined8 FUN_140078b36(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 unaff_RBX;
  undefined8 local_48;
  undefined1 local_40 [24];
  
  if (param_2 != (longlong *)0x0) {
    iVar2 = (int)&local_48;
    local_48 = 0;
    uVar1 = FUN_14041c791(param_2);
    if (iVar2 == 0) {
      FUN_14041bbfa(local_40,local_48);
      (**(code **)(param_1[1] + 0x28))(*param_1,local_40);
      (**(code **)(*param_2 + 0x10))(param_2);
    }
    else {
      (**(code **)(*param_2 + 0x10))(param_2);
      unaff_RBX = uVar1;
    }
  }
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  return unaff_RBX;
}


