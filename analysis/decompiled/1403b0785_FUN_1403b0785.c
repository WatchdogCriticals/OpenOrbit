// FUN_1403b0785 @ 1403b0785 size=102

void FUN_1403b0785(uint *param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = 1;
  if (0x14d < *param_1) {
    iVar2 = *param_1 - 0x14e;
  }
  if (iVar2 == 1) {
    FUN_14007b67d(param_1);
    return;
  }
  if (iVar2 == 8) {
    uVar1 = *(undefined8 *)(param_1 + 4);
    FUN_1400441e4(uVar1,*(undefined8 *)(param_1 + 6));
    FUN_1400011d8(*(undefined8 *)(param_1 + 2),uVar1,8,0x58);
    return;
  }
  return;
}


