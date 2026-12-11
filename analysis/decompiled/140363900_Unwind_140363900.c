// Unwind@140363900 @ 140363900 size=65

void Unwind_140363900(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0x68);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      *(undefined1 *)(param_2 + 0x77) = 0;
      FUN_140363c00(param_2 + 0x68);
    }
  }
  *(undefined1 *)(param_2 + 0x77) = 0;
  return;
}


