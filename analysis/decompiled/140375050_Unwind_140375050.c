// Unwind@140375050 @ 140375050 size=55

void Unwind_140375050(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0x140);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70(*(undefined8 *)(param_2 + 0x140));
  }
  return;
}


