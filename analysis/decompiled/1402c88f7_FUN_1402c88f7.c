// FUN_1402c88f7 @ 1402c88f7 size=47

void FUN_1402c88f7(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    FUN_1402c3fb4(param_1 + 2);
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_1402c5ea7(param_1);
      return;
    }
  }
  return;
}


