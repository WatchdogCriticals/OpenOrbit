// FUN_140400c8e @ 140400c8e size=140

char FUN_140400c8e(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  bool bVar2;
  
  switch(param_2) {
  case 2:
    if ((short)*param_1 != 0x7377) {
      return '\x02';
    }
    break;
  case 3:
    if (*(char *)((longlong)param_1 + 2) != 's' || (short)*param_1 != 0x7377) {
      bVar2 = *(char *)((longlong)param_1 + 2) == 'p' && (short)*param_1 == 0x7466;
      goto LAB_140400d0f;
    }
    break;
  case 4:
    if (*param_1 != 0x70747468) {
      uVar1 = *param_1;
      uVar1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      return (0x66696c65 < uVar1 != uVar1 < 0x66696c65) * '\x02';
    }
    break;
  case 5:
    bVar2 = (char)param_1[1] == 's' && *param_1 == 0x70747468;
LAB_140400d0f:
    return '\x02' - bVar2;
  default:
    return '\x02';
  }
  return '\x01';
}


