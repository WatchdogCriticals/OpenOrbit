// FUN_1402c1d82 @ 1402c1d82 size=43

void FUN_1402c1d82(longlong *param_1,char param_2)

{
  if (param_2 != '\x02') {
    FUN_1400350b1();
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_140033899(param_1);
      return;
    }
  }
  return;
}


