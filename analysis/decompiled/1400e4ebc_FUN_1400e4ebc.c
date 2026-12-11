// FUN_1400e4ebc @ 1400e4ebc size=70

void FUN_1400e4ebc(longlong param_1)

{
  if (*(char *)(param_1 + 0x430) == '\x03') {
    FUN_1400e4e89(param_1 + 0x2c8);
  }
  else if (*(char *)(param_1 + 0x430) != '\0') {
    return;
  }
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


