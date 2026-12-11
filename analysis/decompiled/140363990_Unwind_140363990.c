// Unwind@140363990 @ 140363990 size=82

void Unwind_140363990(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_2 + 0x48);
  if (*(longlong *)(*(longlong *)(param_2 + 0x58) + 8) != 0) {
    FUN_140006e1f(*(undefined8 *)(param_2 + 0x60),
                  *(undefined8 *)(*(longlong *)(param_2 + 0x58) + 0x10));
  }
  FUN_140363de0(param_2 + 0x28);
  *(undefined1 *)(param_2 + 0x76) = 0;
  return;
}


