// Unwind@140363cc0 @ 140363cc0 size=85

void Unwind_140363cc0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  if (*(longlong *)(*(longlong *)(param_2 + 0x28) + 8) != 0) {
    FUN_140006e1f(*(undefined8 *)(param_2 + 0x20),
                  *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
  }
  plVar1 = *(longlong **)(*(longlong *)(param_2 + 0x30) + 0x20);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140363c00(*(longlong *)(param_2 + 0x30) + 0x20);
    }
  }
  return;
}


