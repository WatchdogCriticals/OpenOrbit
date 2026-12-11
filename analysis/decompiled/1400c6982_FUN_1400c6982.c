// FUN_1400c6982 @ 1400c6982 size=37

void FUN_1400c6982(int *param_1)

{
  if (*param_1 == 0) {
    if (*(longlong *)(param_1 + 2) != -1) {
      FUN_1400c69a7(param_1 + 2);
      return;
    }
  }
  else if (*param_1 == 1) {
    FUN_1400c69fe(param_1 + 2);
    return;
  }
  return;
}


