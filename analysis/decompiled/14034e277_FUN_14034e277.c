// FUN_14034e277 @ 14034e277 size=57

undefined8 FUN_14034e277(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (*(int *)*param_1 == 1) {
    uVar1 = *(ulonglong *)((int *)*param_1 + 2);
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


