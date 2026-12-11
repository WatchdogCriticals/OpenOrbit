// FUN_1400c38e2 @ 1400c38e2 size=55

void FUN_1400c38e2(int *param_1)

{
  if (*param_1 == 0) {
    if (*(longlong *)(param_1 + 2) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 2),*(undefined8 *)(param_1 + 4),1,1);
      return;
    }
  }
  else if (*param_1 == 1) {
    FUN_1400c3919(param_1 + 2);
    return;
  }
  return;
}


