// FUN_14011f338 @ 14011f338 size=74

void FUN_14011f338(longlong param_1)

{
  if (*(char *)(param_1 + 0x240) == '\0') {
    FUN_1400849c3(param_1 + 0x10);
    if (*(longlong *)(param_1 + 0x228) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x228),*(undefined8 *)(param_1 + 0x230),1,1);
      return;
    }
  }
  return;
}


