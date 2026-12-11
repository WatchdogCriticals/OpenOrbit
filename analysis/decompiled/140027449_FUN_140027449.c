// FUN_140027449 @ 140027449 size=56

undefined8 FUN_140027449(int *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (*param_1 == 0) {
    uVar1 = *(ulonglong *)(param_1 + 2);
    uVar2 = 0;
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      uVar2 = (**(code **)(*(longlong *)(uVar1 + 7) + 0x30))(*(undefined8 *)(uVar1 - 1));
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


