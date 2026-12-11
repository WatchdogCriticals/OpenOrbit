// FUN_14006ebaf @ 14006ebaf size=67

void FUN_14006ebaf(byte *param_1)

{
  undefined8 uVar1;
  
  if ((*param_1 & 1) == 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x20);
    FUN_1400c6ae2(uVar1,*(undefined8 *)(param_1 + 0x28));
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),uVar1,8,0x20);
    return;
  }
  return;
}


