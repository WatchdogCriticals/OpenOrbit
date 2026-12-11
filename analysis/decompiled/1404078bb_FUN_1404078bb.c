// FUN_1404078bb @ 1404078bb size=171

bool FUN_1404078bb(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  
  switch(param_2) {
  case 2:
    if (*param_1 == 0x7377) {
      return true;
    }
    break;
  case 3:
    if ((char)param_1[1] == 's' && *param_1 == 0x7377) {
      return true;
    }
    uVar1 = *param_1 << 8 | *param_1 >> 8;
    if (uVar1 == 0x6674) {
      iVar2 = (byte)param_1[1] - 0x70;
    }
    else {
      iVar2 = (uint)(0x6673 < uVar1) * 2 + -1;
    }
    return iVar2 == 0;
  case 4:
    if (*(int *)param_1 == 0x70747468) {
      return true;
    }
    break;
  case 5:
    return (char)param_1[2] == 's' && *(int *)param_1 == 0x70747468;
  }
  return false;
}


