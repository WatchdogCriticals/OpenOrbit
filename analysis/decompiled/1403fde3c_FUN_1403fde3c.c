// FUN_1403fde3c @ 1403fde3c size=53

undefined8 FUN_1403fde3c(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      uVar2 = (**(code **)(*(longlong *)(uVar1 + 7) + 0x30))(*(undefined8 *)(uVar1 - 1));
    }
  }
  return uVar2;
}


