// Unwind@140375210 @ 140375210 size=72

void Unwind_140375210(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_2 + 0x14f) != '\0') {
    FUN_140375d40(param_2 + 0x80);
  }
  plVar1 = *(longlong **)(param_2 + 0x140);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70(*(undefined8 *)(param_2 + 0x140));
  }
  return;
}


