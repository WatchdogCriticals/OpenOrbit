// FUN_14025000a @ 14025000a size=58

void FUN_14025000a(longlong *param_1,longlong param_2)

{
  if (param_2 != 0) {
    do {
      if (*param_1 == -1) {
        FUN_14022101e(param_1 + 1);
      }
      else {
        FUN_1400827b6(param_1);
      }
      param_1 = param_1 + 7;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


