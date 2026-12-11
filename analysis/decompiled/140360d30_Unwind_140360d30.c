// Unwind@140360d30 @ 140360d30 size=82

void Unwind_140360d30(undefined8 param_1,longlong param_2)

{
  if ((((*(byte *)(param_2 + 0x30) & 1) != 0) &&
      (1 < ((uint)*(ulonglong *)(param_2 + 0x28) & 3) - 2)) &&
     ((*(ulonglong *)(param_2 + 0x28) & 3) != 0)) {
    (**(code **)(*(longlong *)(param_2 + 0x38) + 0x17))(*(longlong *)(param_2 + 0x38) + -1);
  }
  return;
}


