// FUN_140387f9b @ 140387f9b size=80

void FUN_140387f9b(int *param_1)

{
  if (*param_1 != 2) {
    FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 10),2,2);
    if (*(longlong *)(param_1 + 0xe) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0xe),*(undefined8 *)(param_1 + 0x10),2,2);
      return;
    }
  }
  return;
}


