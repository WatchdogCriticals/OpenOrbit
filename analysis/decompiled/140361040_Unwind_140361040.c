// Unwind@140361040 @ 140361040 size=82

void Unwind_140361040(undefined8 param_1,longlong param_2)

{
  if ((((*(byte *)(param_2 + 0x28) & 1) != 0) &&
      (1 < ((uint)*(ulonglong *)(param_2 + 0x30) & 3) - 2)) &&
     ((*(ulonglong *)(param_2 + 0x30) & 3) != 0)) {
    (**(code **)(*(longlong *)(param_2 + 0x38) + 0x17))(*(longlong *)(param_2 + 0x38) + -1);
  }
  return;
}


