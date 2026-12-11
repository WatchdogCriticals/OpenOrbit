// FUN_140382603 @ 140382603 size=227

uint FUN_140382603(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_1 & 2) * 0x8000000 +
          ((param_1 & 0x400) << 7 | (param_1 & 0x800) << 5 | (param_1 & 1) << 0x12) + 0x4c80000;
  uVar2 = uVar1;
  if (((param_1 & 0x40) != 0) && (uVar2 = uVar1 | 0x40000000, (param_1 >> 0x14 & 1) == 0)) {
    uVar2 = uVar1 & 0x540f0000 | 0x40000000;
  }
  uVar1 = uVar2 & 0xff30ffff;
  if ((param_1 & 0x18000) == 0) {
    uVar1 = uVar2;
  }
  return (param_1 & 0x80) << 0x11 | (param_1 & 0x2000) << 0x10 | (param_1 & 0x100) << 0x17 | uVar1;
}


