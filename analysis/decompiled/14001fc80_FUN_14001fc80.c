// FUN_14001fc80 @ 14001fc80 size=54

undefined8 FUN_14001fc80(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  uVar2 = 0;
  if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
    uVar2 = (**(code **)(*(longlong *)(uVar1 + 7) + 0x48))(*(undefined8 *)(uVar1 - 1));
  }
  return uVar2;
}


