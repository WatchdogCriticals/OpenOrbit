// FUN_1402adc2a @ 1402adc2a size=117

undefined8 FUN_1402adc2a(undefined8 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 != (byte *)param_1[1]) {
    bVar1 = *pbVar2;
    uVar3 = bVar1 - 0x30;
    if (0x39 < bVar1) {
      uVar3 = (bVar1 - 0x41 & 0xffffffdf) + 10;
    }
    if (pbVar2 + 1 != (byte *)param_1[1] && uVar3 < 0x10) {
      bVar1 = pbVar2[1];
      uVar3 = bVar1 - 0x30;
      if (0x39 < bVar1) {
        uVar3 = (bVar1 - 0x41 & 0xffffffdf) + 10;
      }
      if (uVar3 < 0x10) {
        *param_1 = pbVar2 + 2;
        return CONCAT71((int7)((ulonglong)(pbVar2 + 2) >> 8),1);
      }
    }
  }
  return 0;
}


