// Unwind@140376130 @ 140376130 size=79

void Unwind_140376130(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  if (*(longlong *)(*(longlong *)(param_2 + 0x60) + 8) != 0) {
    FUN_140006e1f(*(undefined8 *)(param_2 + 0x68),
                  *(undefined8 *)(*(longlong *)(param_2 + 0x60) + 0x10));
  }
  lVar1 = *(longlong *)(param_2 + 0x70);
  *(undefined8 *)(lVar1 + 0x18) = 1;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined1 *)(param_2 + 0x7e) = 1;
  return;
}


