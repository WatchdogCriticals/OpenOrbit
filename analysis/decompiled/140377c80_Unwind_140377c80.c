// Unwind@140377c80 @ 140377c80 size=75

void Unwind_140377c80(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  
  uVar1 = *(ulonglong *)(param_2 + 0x30);
  if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
    (**(code **)(uVar1 + 0x17))(uVar1 - 1);
  }
  return;
}


