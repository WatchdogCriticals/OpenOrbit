// FUN_1402fa9f4 @ 1402fa9f4 size=83

byte FUN_1402fa9f4(uint param_1)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = param_1 >> 8;
  bVar2 = 0;
  if (uVar1 < 0x20) {
    if (uVar1 == 0) {
      bVar2 = (&DAT_140574d4a)[param_1 & 0xff];
    }
    else if (uVar1 == 0x16) {
      bVar2 = param_1 == 0x1680;
    }
  }
  else if (uVar1 == 0x20) {
    bVar2 = (byte)(&DAT_140574d4a)[param_1 & 0xff] >> 1;
  }
  else if (uVar1 == 0x30) {
    bVar2 = param_1 == 0x3000;
  }
  return bVar2 & 1;
}


