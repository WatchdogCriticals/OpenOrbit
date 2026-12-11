// FUN_14006e297 @ 14006e297 size=43

void FUN_14006e297(longlong *param_1,longlong *param_2)

{
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_1403b9df4();
  }
  *param_2 = *param_2 + -1;
  if (*param_2 == 0) {
    FUN_1403abe5a(param_2);
    return;
  }
  return;
}


