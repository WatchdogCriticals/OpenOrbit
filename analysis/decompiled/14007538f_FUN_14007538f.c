// FUN_14007538f @ 14007538f size=123

undefined8 FUN_14007538f(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 unaff_RBX;
  int local_24;
  
  if (param_3 == (longlong *)0x0) goto LAB_1400753ed;
  iVar2 = (int)&local_24;
  local_24 = 0;
  uVar1 = FUN_14041c347(param_3);
  if (iVar2 == 0) {
    if (local_24 == 6) {
      iVar2 = 1;
      uVar1 = FUN_14041c3b9(param_3);
      if (iVar2 != 0) goto LAB_1400753ba;
    }
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  else {
LAB_1400753ba:
    (**(code **)(*param_3 + 0x10))(param_3);
    unaff_RBX = uVar1;
  }
LAB_1400753ed:
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return unaff_RBX;
}


