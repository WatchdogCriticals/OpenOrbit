// FUN_1403b95b3 @ 1403b95b3 size=50

void FUN_1403b95b3(char *param_1)

{
  if (*param_1 == '\0') {
    return;
  }
  if (*(longlong *)(param_1 + 8) == 0) {
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),1,1);
    return;
  }
  FUN_1403b9e29(param_1 + 8);
  return;
}


