// FUN_140168bff @ 140168bff size=70

void FUN_140168bff(longlong param_1)

{
  if (*(char *)(param_1 + 0x198) == '\0') {
    FUN_140084d02();
    if (*(longlong *)(param_1 + 0x168) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170),1,1);
      return;
    }
  }
  return;
}


