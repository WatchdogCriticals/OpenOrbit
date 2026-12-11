// FUN_1402bc8fe @ 1402bc8fe size=98

void FUN_1402bc8fe(longlong param_1)

{
  if (*(byte *)(param_1 + 0x8f4) - 3 < 2) {
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x8d8),*(undefined8 *)(param_1 + 0x8e0),1,1);
    FUN_1402b21f0(param_1 + 0x470);
    *(undefined1 *)(param_1 + 0x8f5) = 0;
  }
  else if (*(byte *)(param_1 + 0x8f4) == 0) {
    FUN_1402b21f0(param_1);
    return;
  }
  return;
}


