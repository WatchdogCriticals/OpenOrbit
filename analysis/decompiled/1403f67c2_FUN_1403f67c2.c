// FUN_1403f67c2 @ 1403f67c2 size=84

void FUN_1403f67c2(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  
  uVar1 = FUN_1403f2d10();
  if ((param_2 & 1) != 0) {
    FUN_1403f6992(param_1 + 0x20);
  }
  if ((uVar1 & 1) != 0) {
    if (*(longlong *)(param_1 + 0x68) != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x68) + 0x18))(*(undefined8 *)(param_1 + 0x70));
    }
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  FUN_1403f6867(param_1);
  return;
}


