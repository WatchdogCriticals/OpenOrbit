// FUN_1400df1cc @ 1400df1cc size=74

void FUN_1400df1cc(longlong param_1)

{
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    FUN_1400d1cc6(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x1a0) == '\x03') {
    FUN_1400df216(param_1 + 0x110);
    FUN_1400d2681(*(undefined8 *)(param_1 + 0x108));
    *(undefined1 *)(param_1 + 0x1a1) = 0;
  }
  return;
}


