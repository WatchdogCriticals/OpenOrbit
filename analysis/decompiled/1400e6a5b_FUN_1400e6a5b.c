// FUN_1400e6a5b @ 1400e6a5b size=70

void FUN_1400e6a5b(longlong param_1)

{
  if (*(char *)(param_1 + 0x400) == '\x03') {
    FUN_1400e6a28(param_1 + 0x2b8);
  }
  else if (*(char *)(param_1 + 0x400) != '\0') {
    return;
  }
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


