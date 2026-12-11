// FUN_14007b67d @ 14007b67d size=60

void FUN_14007b67d(uint *param_1)

{
  uint uVar1;
  
  uVar1 = 0xd;
  if (0x133 < *param_1) {
    uVar1 = *param_1 - 0x134;
  }
  if ((uVar1 < 0xc) && ((0xb00U >> (uVar1 & 0x1f) & 1) != 0)) {
    FUN_1400011d8(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_1 + 4),1,1);
    return;
  }
  return;
}


