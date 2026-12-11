// FUN_140160998 @ 140160998 size=70

void FUN_140160998(longlong param_1)

{
  if (*(char *)(param_1 + 0x180) == '\0') {
    FUN_140084d02();
    if (*(longlong *)(param_1 + 0x168) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170),1,1);
      return;
    }
  }
  return;
}


