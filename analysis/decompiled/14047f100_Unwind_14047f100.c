// Unwind@14047f100 @ 14047f100 size=42

void Unwind_14047f100(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0x38);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140362120(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}


