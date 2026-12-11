// FUN_1400175c0 @ 1400175c0 size=87

bool FUN_1400175c0(uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_1 >> 8;
  if (uVar1 < 0x20) {
    if (uVar1 == 0) {
      return (bool)((&DAT_140574d4a)[param_1 & 0xff] & 1);
    }
    if (uVar1 != 0x16) {
      return false;
    }
    bVar2 = param_1 == 0x1680;
  }
  else {
    if (uVar1 == 0x20) {
      return (bool)((byte)(&DAT_140574d4a)[param_1 & 0xff] >> 1 & 1);
    }
    if (uVar1 != 0x30) {
      return false;
    }
    bVar2 = param_1 == 0x3000;
  }
  return bVar2;
}


