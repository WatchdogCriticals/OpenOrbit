// FUN_140013c00 @ 140013c00 size=616

bool FUN_140013c00(undefined8 *param_1,char param_2,longlong param_3,longlong param_4,
                  undefined8 param_5,longlong param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ushort uVar14;
  uint uVar15;
  
  if (param_2 == '\0') {
    uVar13 = param_6 + 1;
    uVar15 = *(uint *)(param_1 + 2);
    uVar11 = 0x2d;
  }
  else {
    uVar15 = *(uint *)(param_1 + 2);
    uVar11 = -(uint)((uVar15 & 0x200000) == 0) | 0x2b;
    uVar13 = (ulonglong)((uVar15 & 0x200000) >> 0x15) + param_6;
  }
  if ((uVar15 & 0x800000) == 0) {
    param_3 = 0;
  }
  else {
    lVar6 = 0;
    if (param_4 != 0) {
      lVar7 = 0;
      do {
        lVar6 = lVar6 + (ulonglong)(-0x41 < *(char *)(param_3 + lVar7));
        lVar7 = lVar7 + 1;
      } while (param_4 != lVar7);
    }
    uVar13 = uVar13 + lVar6;
  }
  uVar14 = *(ushort *)((longlong)param_1 + 0x14);
  if (uVar13 < uVar14) {
    if ((uVar15 & 0x1000000) == 0) {
      uVar12 = (uint)uVar14 - (int)uVar13;
      switch(uVar15 >> 0x1d & 3) {
      case 0:
        uVar5 = 0;
        break;
      default:
        uVar5 = uVar12;
        break;
      case 2:
        uVar5 = (uVar12 & 0xffff) >> 1;
      }
      uVar1 = *param_1;
      lVar6 = param_1[1];
      uVar10 = uVar5 + 1;
      do {
        uVar8 = (short)uVar10 - 1;
        uVar10 = (uint)uVar8;
        if (uVar8 == 0) {
          cVar4 = FUN_140013e70(uVar1,lVar6,uVar11,param_3,param_4);
          if (cVar4 != '\0') {
            return true;
          }
          cVar4 = (**(code **)(lVar6 + 0x18))(uVar1,param_5,param_6);
          if (cVar4 != '\0') {
            return true;
          }
          uVar8 = (short)uVar12 - (short)uVar5;
          uVar9 = 0xffff;
          goto LAB_140013e30;
        }
        cVar4 = (**(code **)(lVar6 + 0x20))(uVar1,uVar15 & 0x1fffff);
      } while (cVar4 == '\0');
    }
    else {
      uVar1 = param_1[2];
      *(uint *)(param_1 + 2) = (uint)uVar1 & 0x9fe00000 | 0x20000030;
      uVar2 = *param_1;
      lVar6 = param_1[1];
      cVar4 = FUN_140013e70(uVar2,lVar6,uVar11,param_3,param_4);
      if (cVar4 != '\0') {
        return true;
      }
      uVar15 = ((uint)uVar14 - (int)uVar13) + 1;
      do {
        uVar14 = (short)uVar15 - 1;
        uVar15 = (uint)uVar14;
        if (uVar14 == 0) {
          cVar4 = (**(code **)(lVar6 + 0x18))(uVar2,param_5,param_6);
          if (cVar4 == '\0') {
            param_1[2] = uVar1;
            return false;
          }
          return true;
        }
        cVar4 = (**(code **)(lVar6 + 0x20))(uVar2,0x30);
      } while (cVar4 == '\0');
    }
  }
  else {
    uVar1 = *param_1;
    lVar6 = param_1[1];
    cVar4 = FUN_140013e70(uVar1,lVar6,uVar11,param_3,param_4);
    if (cVar4 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140013d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(lVar6 + 0x18))(uVar1,param_5,param_6);
      return (bool)uVar3;
    }
  }
  return true;
  while( true ) {
    cVar4 = (**(code **)(lVar6 + 0x20))(uVar1,uVar15 & 0x1fffff);
    uVar9 = uVar9 + 1;
    if (cVar4 != '\0') break;
LAB_140013e30:
    if ((ushort)((((short)uVar5 + (short)uVar13) - uVar14) + uVar9) == -1) {
      uVar9 = uVar8;
      break;
    }
  }
  return uVar9 < uVar8;
}


