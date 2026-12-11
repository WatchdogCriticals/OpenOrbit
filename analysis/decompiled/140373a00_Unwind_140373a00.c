// Unwind@140373a00 @ 140373a00 size=78

void Unwind_140373a00(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  
  uVar1 = *(ulonglong *)(param_2 + 0x5b0);
  if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
    (**(code **)(uVar1 + 0x17))(uVar1 - 1);
  }
  return;
}


