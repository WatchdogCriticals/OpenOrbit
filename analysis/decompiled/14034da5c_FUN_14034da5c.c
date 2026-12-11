// FUN_14034da5c @ 14034da5c size=50

void FUN_14034da5c(longlong param_1,longlong param_2)

{
  if (param_2 != 0) {
    do {
      FUN_14034d96b(param_1);
      FUN_14034d96b(param_1 + 0x20);
      param_1 = param_1 + 0x40;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


