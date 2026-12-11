// FUN_140024107 @ 140024107 size=80

bool FUN_140024107(uint param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 < 0x80) {
    if ((param_1 == 0x2f) || (param_1 == 0x5c)) {
      if (0x7f < param_2) goto LAB_140024132;
      if (param_2 == 0x2f) {
        return true;
      }
      if (param_2 == 0x5c) {
        return true;
      }
    }
    if (param_3 == '\0' && param_2 < 0x80) {
      uVar2 = param_1 + 0x20;
      if (0x19 < param_1 - 0x41) {
        uVar2 = param_1;
      }
      uVar1 = param_2 + 0x20;
      if (0x19 < param_2 - 0x41) {
        uVar1 = param_2;
      }
      return uVar2 == uVar1;
    }
  }
LAB_140024132:
  return param_1 == param_2;
}


