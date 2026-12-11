// FUN_14040d34a @ 14040d34a size=657

void FUN_14040d34a(undefined8 *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  byte bVar9;
  uint uVar10;
  ulonglong in_R10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 local_88;
  undefined1 local_80;
  undefined4 local_7f;
  undefined2 local_7b;
  undefined1 local_79;
  ulonglong local_78;
  undefined8 local_50;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  uStack_48 = uStack_48 & 0xffffff00;
  local_50 = 0x800000000000001f;
  uVar5 = param_2[1];
  uVar12 = param_2[2];
  if (uVar12 < uVar5) {
    lVar6 = *param_2;
    param_2[2] = uVar12 + 1;
    bVar1 = *(byte *)(lVar6 + uVar12);
    if (((~bVar1 & 0x1f) == 0) || (uVar5 <= uVar12 + 1)) goto LAB_14040d572;
    uVar13 = uVar12 + 2;
    param_2[2] = uVar13;
    bVar9 = *(byte *)(lVar6 + 1 + uVar12);
    if ((char)bVar9 < '\0') {
      uVar11 = (ulonglong)(bVar9 - 0x81);
      in_R10 = uVar11;
      if (bVar9 - 0x81 < 4) {
        in_R10 = (longlong)&switchD_14040d438::switchdataD_140587ca4 +
                 (longlong)(int)(&switchD_14040d438::switchdataD_140587ca4)[uVar11];
        switch(uVar11) {
        case 0:
          if (uVar13 < uVar5) {
            uVar13 = uVar12 + 3;
            param_2[2] = uVar13;
            bVar9 = *(byte *)(lVar6 + 2 + uVar12);
            if ((char)bVar9 < '\0') goto LAB_14040d3af;
          }
          break;
        case 1:
          if ((uVar13 < uVar5) && (param_2[2] = uVar12 + 3, uVar12 + 3 < uVar5)) {
            bVar9 = *(byte *)(lVar6 + 2 + uVar12);
            in_R10 = CONCAT71((int7)(in_R10 >> 8),bVar9);
            uVar13 = uVar12 + 4;
            param_2[2] = uVar13;
            if (bVar9 != 0) {
              bVar4 = *(byte *)(lVar6 + 3 + uVar12);
              uVar12 = (ulonglong)bVar9 << 8;
LAB_14040d560:
              in_R10 = uVar12 | bVar4;
              if ((uint)in_R10 < 0xffff) goto LAB_14040d3b3;
            }
          }
          break;
        case 2:
          if ((uVar13 < uVar5) && (param_2[2] = uVar12 + 3, uVar12 + 3 < uVar5)) {
            bVar9 = *(byte *)(lVar6 + 2 + uVar12);
            param_2[2] = uVar12 + 4;
            if (uVar12 + 4 < uVar5) {
              bVar3 = *(byte *)(lVar6 + 3 + uVar12);
              in_R10 = (ulonglong)bVar3;
              uVar13 = uVar12 + 5;
              param_2[2] = uVar13;
              if (bVar9 != 0) {
                bVar4 = *(byte *)(lVar6 + 4 + uVar12);
                uVar10 = (uint)bVar9 << 0x10;
LAB_14040d526:
                uVar12 = (ulonglong)((uint)bVar3 << 8 | uVar10);
                goto LAB_14040d560;
              }
            }
          }
          break;
        case 3:
          if ((uVar13 < uVar5) && (param_2[2] = uVar12 + 3, uVar12 + 3 < uVar5)) {
            bVar9 = *(byte *)(lVar6 + 2 + uVar12);
            param_2[2] = uVar12 + 4;
            if (uVar12 + 4 < uVar5) {
              bVar2 = *(byte *)(lVar6 + 3 + uVar12);
              param_2[2] = uVar12 + 5;
              if (uVar12 + 5 < uVar5) {
                bVar3 = *(byte *)(lVar6 + 4 + uVar12);
                in_R10 = (ulonglong)bVar3;
                uVar13 = uVar12 + 6;
                param_2[2] = uVar13;
                if (bVar9 != 0) {
                  bVar4 = *(byte *)(lVar6 + 5 + uVar12);
                  uVar10 = (uint)bVar2 << 0x10 | (uint)bVar9 << 0x18;
                  goto LAB_14040d526;
                }
              }
            }
          }
        }
      }
      goto LAB_14040d572;
    }
LAB_14040d3af:
    in_R10 = (ulonglong)bVar9;
LAB_14040d3b3:
    if (!(bool)(~CARRY8(in_R10,uVar13) & in_R10 + uVar13 <= uVar5)) goto LAB_14040d572;
    param_2[2] = in_R10 + uVar13;
    if (bVar1 == 3) {
      uVar8 = 0x8000000000000000;
      if ((in_R10 != 0) && (*(char *)(lVar6 + uVar13) == '\0')) {
        param_1[1] = (char *)(lVar6 + uVar13) + 1;
        param_1[2] = in_R10 - 1;
        uVar8 = 0xffffffffffffffff;
      }
      *param_1 = uVar8;
      puVar7 = &local_50;
      goto LAB_14040d5ca;
    }
  }
  else {
LAB_14040d572:
    local_80 = 0;
    local_79 = 0;
    local_7b = 0;
    local_7f = 0;
    local_78 = in_R10;
  }
  local_88 = 0x8000000000000000;
  param_1[6] = local_20;
  *(undefined4 *)(param_1 + 4) = local_30;
  *(undefined4 *)((longlong)param_1 + 0x24) = uStack_2c;
  *(undefined4 *)(param_1 + 5) = uStack_28;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_24;
  *(undefined4 *)(param_1 + 2) = local_40;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_3c;
  *(undefined4 *)(param_1 + 3) = uStack_38;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_34;
  *(undefined4 *)param_1 = 0x1f;
  *(undefined4 *)((longlong)param_1 + 4) = 0x80000000;
  *(uint *)(param_1 + 1) = uStack_48;
  *(undefined4 *)((longlong)param_1 + 0xc) = uStack_44;
  puVar7 = &local_88;
LAB_14040d5ca:
  FUN_14040b347(puVar7);
  return;
}


