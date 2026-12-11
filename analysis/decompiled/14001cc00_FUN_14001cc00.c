// FUN_14001cc00 @ 14001cc00 size=551

bool FUN_14001cc00(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  short sVar3;
  char cVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  short *psVar14;
  longlong lVar15;
  bool bVar16;
  undefined8 local_70;
  ulonglong local_68;
  short *local_60;
  longlong local_58;
  ulonglong local_50;
  int local_48;
  uint local_44;
  
  uVar11 = *(ushort *)((longlong)param_1 + 0x14);
  uVar9 = (ulonglong)uVar11;
  if (uVar11 == 0) {
    uVar5 = FUN_14001ce40(*param_1,param_1[1]);
    return (bool)uVar5;
  }
  local_70 = *param_2;
  uVar7 = param_2[1];
  psVar14 = (short *)param_2[2];
  lVar15 = param_2[3];
  uVar1 = param_1[2];
  uVar8 = (uint)uVar1;
  local_68 = uVar7;
  local_60 = psVar14;
  local_58 = lVar15;
  if ((uVar1 & 0x1000000) != 0) {
    cVar4 = (**(code **)(param_1[1] + 0x18))(*param_1,local_70,uVar7);
    if (cVar4 != '\0') {
      return true;
    }
    local_70 = 1;
    local_68 = 0;
    uVar9 = (ulonglong)(ushort)(uVar11 - (ushort)uVar7);
    if (uVar11 < (ushort)uVar7) {
      uVar9 = 0;
    }
    uVar8 = uVar8 & 0x9fe00000 | 0x20000030;
    *(uint *)(param_1 + 2) = uVar8;
    uVar7 = 0;
  }
  for (; lVar15 != 0; lVar15 = lVar15 + -1) {
    if (*psVar14 == 0) {
      uVar6 = *(ulonglong *)(psVar14 + 4);
    }
    else if (*psVar14 == 1) {
      uVar11 = psVar14[1];
      if (uVar11 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = (ulonglong)
                (((uVar11 + 0x7d8f0 & uVar11 + 0xdfc18 ^ uVar11 + 0x7ff9c & uVar11 + 0x5fff6) >>
                 0x11) + 1);
      }
    }
    else {
      uVar6 = *(ulonglong *)(psVar14 + 8);
    }
    bVar16 = CARRY8(uVar7,uVar6);
    uVar7 = uVar7 + uVar6;
    if (bVar16) {
      uVar7 = 0xffffffffffffffff;
    }
    psVar14 = psVar14 + 0xc;
  }
  if (uVar9 <= uVar7) {
    uVar5 = FUN_14001ce40(*param_1,param_1[1],&local_70);
    param_1[2] = uVar1;
    return (bool)uVar5;
  }
  local_48 = (int)uVar9;
  local_44 = local_48 - (int)uVar7;
  switch(uVar8 >> 0x1d & 3) {
  case 0:
    uVar10 = 0;
    break;
  default:
    uVar10 = local_44;
    break;
  case 2:
    uVar10 = (local_44 & 0xffff) >> 1;
  }
  uVar2 = *param_1;
  lVar15 = param_1[1];
  uVar13 = uVar10 + 1;
  local_50 = uVar1;
  while (uVar11 = (short)uVar13 - 1, uVar13 = (uint)uVar11, uVar11 != 0) {
    cVar4 = (**(code **)(lVar15 + 0x20))(uVar2,uVar8 & 0x1fffff);
    if (cVar4 != '\0') {
      return true;
    }
  }
  cVar4 = FUN_14001ce40(uVar2,lVar15,&local_70);
  if (cVar4 != '\0') {
    return true;
  }
  uVar12 = (short)local_44 - (short)uVar10;
  sVar3 = (short)local_48;
  uVar11 = 0xffff;
  do {
    if ((ushort)((((short)uVar10 + (short)uVar7) - sVar3) + uVar11) == -1) {
      uVar11 = uVar12;
      break;
    }
    cVar4 = (**(code **)(lVar15 + 0x20))(uVar2,uVar8 & 0x1fffff);
    uVar11 = uVar11 + 1;
  } while (cVar4 == '\0');
  param_1[2] = local_50;
  return uVar11 < uVar12;
}


