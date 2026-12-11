// Unwind@140363ba0 @ 140363ba0 size=93

void Unwind_140363ba0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  if (*(longlong *)(*(longlong *)(param_2 + 0x38) + 8) != 0) {
    FUN_140006e1f(*(undefined8 *)(param_2 + 0x40),
                  *(undefined8 *)(*(longlong *)(param_2 + 0x38) + 0x10));
  }
  if (*(longlong *)(param_2 + 0x30) != 0) {
    plVar1 = *(longlong **)(param_2 + 0x30);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140363c00(param_2 + 0x28);
    }
  }
  return;
}


