// FUN_1400c8bab @ 1400c8bab size=103

void FUN_1400c8bab(int *param_1)

{
  if (*param_1 == 2) {
    FUN_140068999(param_1 + 2);
    return;
  }
  if (*(longlong *)(param_1 + 4) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 4),*(undefined8 *)(param_1 + 6),1,1);
  }
  if (*(longlong *)(param_1 + 10) == -1) {
    return;
  }
  FUN_1400011d8(*(longlong *)(param_1 + 10),*(undefined8 *)(param_1 + 0xc),1,1);
  return;
}


