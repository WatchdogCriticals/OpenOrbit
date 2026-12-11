// FUN_1402c4a52 @ 1402c4a52 size=58

void FUN_1402c4a52(longlong param_1,longlong param_2)

{
  if (param_2 != 0) {
    param_1 = param_1 + 0x18;
    do {
      FUN_1402aff11(param_1);
      FUN_1402c39e2(*(undefined8 *)(param_1 + -0x18),*(undefined8 *)(param_1 + -0x10));
      param_1 = param_1 + 0x48;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


