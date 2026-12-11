// FUN_1400dee96 @ 1400dee96 size=234

void FUN_1400dee96(longlong param_1)

{
  if (*(char *)(param_1 + 0xaa8) == '\0') {
    FUN_140084d02(param_1 + 0x760);
    if (*(longlong *)(param_1 + 0x8c8) != -1) {
      FUN_1400cffaa(param_1 + 0x8c8);
    }
    if (*(longlong *)(param_1 + 0x8e0) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x8e0),*(undefined8 *)(param_1 + 0x8e8),1,1);
    }
    if (*(longlong *)(param_1 + 0x8f8) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x8f8),*(undefined8 *)(param_1 + 0x900),1,1);
      return;
    }
  }
  else if (*(char *)(param_1 + 0xaa8) == '\x03') {
    FUN_1400debd4(param_1 + 0x240);
    FUN_1400decda(param_1 + 0x10);
    *(undefined2 *)(param_1 + 0xaa9) = 0;
    if (*(longlong *)(param_1 + 0xa78) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0xa78),*(undefined8 *)(param_1 + 0xa80),1,1);
    }
    FUN_140084d02(param_1 + 0x910);
    return;
  }
  return;
}


