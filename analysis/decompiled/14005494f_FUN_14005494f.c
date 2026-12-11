// FUN_14005494f @ 14005494f size=61

void FUN_14005494f(longlong *param_1,longlong *param_2)

{
  FUN_14005498c(param_2);
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_140054a05(param_1);
  }
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_140053d87(param_2);
    return;
  }
  return;
}


