// FUN_14030a8b6 @ 14030a8b6 size=66

void FUN_14030a8b6(longlong param_1,longlong param_2)

{
  if (param_2 != 0) {
    do {
      FUN_14030a814(param_1);
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),1,1);
      param_1 = param_1 + 0x80;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


