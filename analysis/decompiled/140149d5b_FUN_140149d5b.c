// FUN_140149d5b @ 140149d5b size=110

void FUN_140149d5b(longlong param_1)

{
  if (*(char *)(param_1 + 0x260) == '\0') {
    FUN_1400849c3();
    if (*(longlong *)(param_1 + 0x248) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x248),*(undefined8 *)(param_1 + 0x250),1,1);
    }
    if (*(int *)(param_1 + 0x218) != 2) {
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x228),*(undefined8 *)(param_1 + 0x230),1,1);
      return;
    }
  }
  return;
}


