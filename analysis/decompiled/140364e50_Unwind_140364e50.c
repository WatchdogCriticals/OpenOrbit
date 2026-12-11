// Unwind@140364e50 @ 140364e50 size=50

void Unwind_140364e50(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0x58);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140362120(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}


