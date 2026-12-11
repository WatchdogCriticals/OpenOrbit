// FUN_14003d42d @ 14003d42d size=472

ulonglong FUN_14003d42d(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  byte *pbVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  byte bVar11;
  
  do {
    uVar4 = *(ulonglong *)(param_1 + 0x60);
    if (uVar4 < 4) {
LAB_14003d5ce:
      uVar8 = FUN_14046d5d2((undefined8 *)(param_1 + 0x58));
      uVar10 = (ulonglong)uVar8;
      if (uVar8 == 0xffffffff) {
        return 0xffffffff;
      }
    }
    else {
      pbVar5 = *(byte **)(param_1 + 0x58);
      bVar1 = *pbVar5;
      uVar10 = (ulonglong)bVar1;
      if ((char)bVar1 < '\0') {
        bVar11 = pbVar5[1];
        uVar9 = (uint)bVar1;
        uVar8 = (uint)bVar11;
        if ((byte)(bVar1 + 0x3e) < 0x1e && (char)bVar11 < -0x40) {
          *(byte **)(param_1 + 0x58) = pbVar5 + 2;
          *(ulonglong *)(param_1 + 0x60) = uVar4 - 2;
          uVar10 = (ulonglong)(uVar8 & 0x3f | (uVar9 & 0x1f) << 6);
        }
        else {
          bVar2 = pbVar5[2];
          bVar11 = bVar2 >> 6 | (&DAT_140572200)[uVar10] & (&DAT_140572180)[bVar11];
          if (((bVar1 & 0xf0) << 4 | (uint)bVar11) == 0xe02) {
            *(byte **)(param_1 + 0x58) = pbVar5 + 3;
            *(ulonglong *)(param_1 + 0x60) = uVar4 - 3;
            uVar10 = (ulonglong)(bVar2 & 0x3f | (uVar8 & 0x3f) << 6 | (uVar9 & 0xf) << 0xc);
          }
          else {
            bVar3 = pbVar5[3];
            if (CONCAT11(bVar11,bVar3 >> 6 | bVar1 & 0xf8) != 0x2f2) goto LAB_14003d5ce;
            *(byte **)(param_1 + 0x58) = pbVar5 + 4;
            *(ulonglong *)(param_1 + 0x60) = uVar4 - 4;
            uVar10 = (ulonglong)
                     (bVar3 & 0x3f | (bVar2 & 0x3f) << 6 |
                     (uVar8 & 0x3f) << 0xc | (uVar9 & 7) << 0x12);
          }
        }
      }
      else {
        *(byte **)(param_1 + 0x58) = pbVar5 + 1;
        *(ulonglong *)(param_1 + 0x60) = uVar4 - 1;
      }
    }
    uVar8 = (uint)uVar10;
    if (uVar8 < *(uint *)(param_1 + 0xb8)) {
      return uVar10;
    }
    plVar6 = *(longlong **)(param_1 + 0x68);
    uVar9 = 0xffff;
    if ((char)plVar6[7] != '\0') {
      uVar9 = 0xfff;
    }
    if (uVar9 < uVar8) {
      iVar7 = FUN_14003b478(plVar6,uVar10);
    }
    else {
      iVar7 = *(int *)(plVar6[2] +
                      (ulonglong)((uVar8 & 0x3f) + (uint)*(ushort *)(*plVar6 + (uVar10 >> 6) * 2)) *
                      4);
    }
    if (iVar7 != -1) {
      return uVar10;
    }
    if (*(char *)(param_1 + 0xbc) != '\x01') {
      return uVar10;
    }
  } while( true );
}


