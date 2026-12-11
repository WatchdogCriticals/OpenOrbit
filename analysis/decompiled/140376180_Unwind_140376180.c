// Unwind@140376180 @ 140376180 size=57

void Unwind_140376180(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0x70);
  if (*(char *)(param_2 + 0x7e) != '\0') {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140375e70(*(undefined8 *)(*(longlong *)(param_2 + 0x58) + 0x20));
    }
  }
  return;
}


