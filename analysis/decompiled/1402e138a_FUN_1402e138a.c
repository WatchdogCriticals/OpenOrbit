// FUN_1402e138a @ 1402e138a size=61

void FUN_1402e138a(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      plVar1 = *(longlong **)(param_1 + lVar2);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 8 + lVar2));
      }
      lVar2 = lVar2 + 0x10;
    } while (param_2 * 0x10 != lVar2);
  }
  return;
}


