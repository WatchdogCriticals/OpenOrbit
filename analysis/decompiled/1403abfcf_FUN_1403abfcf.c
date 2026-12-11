// FUN_1403abfcf @ 1403abfcf size=126

void FUN_1403abfcf(byte *param_1)

{
  undefined8 uVar1;
  char cVar2;
  
  cVar2 = '\x03';
  if (0x26 < *param_1) {
    cVar2 = *param_1 - 0x27;
  }
  if (cVar2 == '\x01') {
    FUN_14007b67d(param_1 + 8);
    return;
  }
  if (cVar2 == '\x03') {
    FUN_14039d5fe(param_1);
    return;
  }
  if (cVar2 == '\b') {
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    FUN_1400441e4(uVar1,*(undefined8 *)(param_1 + 0x18));
    FUN_1400011d8(*(undefined8 *)(param_1 + 8),uVar1,8,0x58);
    return;
  }
  return;
}


