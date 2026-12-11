// FUN_14017d1e2 @ 14017d1e2 size=74

void FUN_14017d1e2(longlong param_1)

{
  if (*(char *)(param_1 + 0x730) == '\x03') {
    FUN_14017cf35(param_1 + 0x3f8);
    FUN_1400d09fd(param_1 + 0x140);
    param_1 = param_1 + 0xa0;
  }
  else if (*(char *)(param_1 + 0x730) != '\0') {
    return;
  }
  FUN_14007ea27(param_1);
  return;
}


