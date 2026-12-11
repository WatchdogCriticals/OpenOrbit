// FUN_1400bac7b @ 1400bac7b size=125

void FUN_1400bac7b(longlong param_1)

{
  if (*(char *)(param_1 + 0x108) == '\0') {
    FUN_14007ea27();
    FUN_1400b3fb8(param_1 + 0x98);
    FUN_1400b4142(param_1 + 0xf8);
    FUN_1400011d8(*(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),1,1);
    if (*(longlong *)(param_1 + 0xe0) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0xe0),*(undefined8 *)(param_1 + 0xe8),1,1);
      return;
    }
  }
  return;
}


