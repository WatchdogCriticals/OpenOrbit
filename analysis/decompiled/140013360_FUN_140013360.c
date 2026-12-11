// FUN_140013360 @ 140013360 size=487

undefined1 FUN_140013360(undefined8 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 uVar6;
  char cVar7;
  uint uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  byte *pbVar13;
  ushort uVar14;
  uint uVar15;
  ushort uVar16;
  byte *pbVar17;
  
  uVar3 = *(uint *)(param_1 + 2);
  if ((uVar3 & 0x18000000) != 0) {
    if ((uVar3 & 0x10000000) == 0) {
      if (param_3 < (byte *)0x20) {
        uVar11 = 0;
        if (param_3 != (byte *)0x0) {
          pbVar9 = (byte *)0x0;
          do {
            uVar11 = uVar11 + (-0x41 < (char)param_2[(longlong)pbVar9]);
            pbVar9 = pbVar9 + 1;
          } while (param_3 != pbVar9);
        }
      }
      else {
        uVar11 = FUN_140013550(param_2,param_3);
      }
    }
    else {
      uVar11 = (ulonglong)*(ushort *)((longlong)param_1 + 0x16);
      if (uVar11 == 0) {
        param_3 = (byte *)0x0;
      }
      else {
        pbVar17 = param_2 + (longlong)param_3;
        param_3 = (byte *)0x0;
        uVar10 = uVar11;
        pbVar9 = param_2;
        do {
          if (pbVar9 == pbVar17) goto LAB_140013443;
          bVar1 = *pbVar9;
          if ((char)bVar1 < '\0') {
            if (bVar1 < 0xe0) {
              pbVar13 = pbVar9 + 2;
            }
            else {
              pbVar13 = pbVar9 + (4 - (ulonglong)(bVar1 < 0xf0));
            }
          }
          else {
            pbVar13 = pbVar9 + 1;
          }
          param_3 = pbVar13 + ((longlong)param_3 - (longlong)pbVar9);
          uVar10 = uVar10 - 1;
          pbVar9 = pbVar13;
        } while (uVar10 != 0);
      }
      uVar10 = 0;
LAB_140013443:
      uVar11 = uVar11 - uVar10;
    }
    uVar2 = *(ushort *)((longlong)param_1 + 0x14);
    if (uVar11 < uVar2) {
      uVar12 = (uint)uVar2 - (int)uVar11;
      switch(uVar3 >> 0x1d & 3) {
      default:
        uVar8 = 0;
        break;
      case 1:
        uVar8 = uVar12;
        break;
      case 2:
        uVar8 = (uVar12 & 0xffff) >> 1;
      }
      uVar4 = *param_1;
      lVar5 = param_1[1];
      uVar15 = uVar8 + 1;
      while (uVar14 = (short)uVar15 - 1, uVar15 = (uint)uVar14, uVar14 != 0) {
        cVar7 = (**(code **)(lVar5 + 0x20))(uVar4,uVar3 & 0x1fffff);
        if (cVar7 != '\0') {
          return true;
        }
      }
      cVar7 = (**(code **)(lVar5 + 0x18))(uVar4,param_2,param_3);
      if (cVar7 != '\0') {
        return true;
      }
      uVar16 = (short)uVar12 - (short)uVar8;
      uVar14 = 0xffff;
      do {
        if ((ushort)(uVar14 + (((short)uVar8 + (short)uVar11) - uVar2)) == -1) {
          uVar14 = uVar16;
          break;
        }
        cVar7 = (**(code **)(lVar5 + 0x20))(uVar4,uVar3 & 0x1fffff);
        uVar14 = uVar14 + 1;
      } while (cVar7 == '\0');
      return uVar14 < uVar16;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014001349c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (**(code **)(param_1[1] + 0x18))(*param_1,param_2,param_3);
  return uVar6;
}


