// FUN_1404329cb @ 1404329cb size=469

undefined8 FUN_1404329cb(byte *param_1,longlong param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint local_38 [10];
  
  if (param_2 != 0) {
    lVar5 = 0;
    uVar7 = 0;
    do {
      bVar3 = param_1[lVar5];
      lVar10 = 1;
      if ((char)bVar3 < '\0') {
        if (bVar3 < 0xc0) {
          lVar10 = 0;
        }
        else {
          lVar10 = 2 - (ulonglong)(bVar3 < 0xf0);
        }
      }
      uVar7 = uVar7 + lVar10;
      lVar5 = lVar5 + 1;
    } while (param_2 != lVar5);
    if (uVar7 < 0x100) {
      local_38[0] = 0x3c;
      local_38[1] = 0x3e;
      local_38[2] = 0x3a;
      local_38[3] = 0x22;
      local_38[4] = 0x2f;
      local_38[5] = 0x5c;
      local_38[6] = 0x7c;
      local_38[7] = 0x3f;
      local_38[8] = 0x2a;
      pbVar8 = param_1;
      do {
        bVar3 = *pbVar8;
        uVar11 = (uint)bVar3;
        if ((char)bVar3 < '\0') {
          pbVar1 = pbVar8 + 1;
          if (bVar3 < 0xe0) {
            pbVar8 = pbVar8 + 2;
            uVar11 = (uVar11 & 0x1f) << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar9 = pbVar8[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar3 < 0xf0) {
              pbVar8 = pbVar8 + 3;
              uVar11 = uVar9 | (uVar11 & 0x1f) << 0xc;
            }
            else {
              pbVar1 = pbVar8 + 3;
              pbVar8 = pbVar8 + 4;
              uVar11 = *pbVar1 & 0x3f | uVar9 << 6 | (uVar11 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar8 = pbVar8 + 1;
        }
        lVar5 = 0;
        while (lVar5 != 0x24) {
          puVar2 = (uint *)((longlong)local_38 + lVar5);
          lVar5 = lVar5 + 4;
          if (*puVar2 == uVar11) {
            return 1;
          }
        }
      } while (pbVar8 != param_1 + param_2);
      pbVar8 = param_1;
      while (pbVar8 != param_1 + param_2) {
        bVar3 = *pbVar8;
        uVar11 = (uint)bVar3;
        if ((char)bVar3 < '\0') {
          pbVar1 = pbVar8 + 1;
          if (bVar3 < 0xe0) {
            pbVar8 = pbVar8 + 2;
            uVar11 = (uVar11 & 0x1f) << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar9 = pbVar8[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar3 < 0xf0) {
              pbVar8 = pbVar8 + 3;
              uVar11 = uVar9 | (uVar11 & 0x1f) << 0xc;
            }
            else {
              pbVar1 = pbVar8 + 3;
              pbVar8 = pbVar8 + 4;
              uVar11 = *pbVar1 & 0x3f | uVar9 << 6 | (uVar11 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar8 = pbVar8 + 1;
        }
        if (uVar11 < 0x20) {
          return 1;
        }
        if (uVar11 == 0x7f) {
          return 1;
        }
      }
      cVar4 = FUN_140430832(param_1,param_2);
      if (cVar4 == '\0') {
        uVar6 = FUN_140433118(param_1,param_2);
        return uVar6;
      }
    }
  }
  return 1;
}


