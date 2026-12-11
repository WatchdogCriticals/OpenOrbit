// FUN_1403ef638 @ 1403ef638 size=48

undefined8 FUN_1403ef638(longlong param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  uVar2 = 0;
  if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
    uVar2 = (**(code **)(*(longlong *)(uVar1 + 7) + 0x30))(*(undefined8 *)(uVar1 - 1));
  }
  return uVar2;
}


