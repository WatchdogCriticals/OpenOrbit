// FUN_1403c67a3 @ 1403c67a3 size=97

ulonglong FUN_1403c67a3(ulonglong param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1 & 0xffff;
  if (uVar1 < 0x7075) {
    if (uVar1 < 0x5455) {
      if ((uVar1 != 1) && (uVar1 != 10)) {
LAB_1403c67ff:
        return CONCAT62((int6)((param_1 & 0xffffffff) >> 0x10),0xb);
      }
    }
    else if ((uVar1 != 0x5455) && (uVar1 != 0x6375)) goto LAB_1403c67ff;
  }
  else if (uVar1 < 0xa11e) {
    if ((uVar1 != 0x7075) && (uVar1 != 0x9901)) goto LAB_1403c67ff;
  }
  else if ((uVar1 != 0xd935) && (uVar1 != 0xa11e)) goto LAB_1403c67ff;
  return param_1 & 0xffffffff;
}


