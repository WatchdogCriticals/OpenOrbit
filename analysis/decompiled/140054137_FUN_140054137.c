// FUN_140054137 @ 140054137 size=55

void FUN_140054137(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      plVar1 = *(longlong **)(param_1 + lVar2 * 8);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_140053d87(*(undefined8 *)(param_1 + lVar2 * 8));
      }
      lVar2 = lVar2 + 1;
    } while (param_2 != lVar2);
  }
  return;
}


