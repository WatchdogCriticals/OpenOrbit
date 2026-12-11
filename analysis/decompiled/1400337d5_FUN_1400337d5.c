// FUN_1400337d5 @ 1400337d5 size=38

void FUN_1400337d5(longlong *param_1)

{
  FUN_1400337fb();
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_140033899(param_1);
    return;
  }
  return;
}


