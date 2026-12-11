// FUN_140415fae @ 140415fae size=84

void FUN_140415fae(longlong param_1,longlong *param_2,longlong *param_3)

{
  undefined8 uVar1;
  
  if (param_2 == (longlong *)0x0) {
    param_2 = (longlong *)0x0;
  }
  else {
    (**(code **)(*param_2 + 8))(param_2);
  }
  if (param_3 == (longlong *)0x0) {
    param_3 = (longlong *)0x0;
  }
  else {
    (**(code **)(*param_3 + 8))(param_3);
  }
  uVar1 = (**(code **)(*(longlong *)(param_1 + 0x10) + 0x20))
                    (*(undefined8 *)(param_1 + 8),param_2,param_3);
  FUN_14041f0b5(uVar1);
  return;
}


