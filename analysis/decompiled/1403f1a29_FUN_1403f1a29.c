// FUN_1403f1a29 @ 1403f1a29 size=37

void FUN_1403f1a29(longlong param_1,longlong *param_2)

{
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (param_1 == 0) {
    if (*param_2 == 0) {
      FUN_1403f1a4e(param_2);
      return;
    }
  }
  else if (*param_2 == 0) {
    FUN_1403f1b11(param_2);
    return;
  }
  return;
}


