// Unwind@14035c020 @ 14035c020 size=55

void Unwind_14035c020(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  
  uVar1 = *(ulonglong *)(param_2 + 0x30);
  if (uVar1 != 0) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  return;
}


