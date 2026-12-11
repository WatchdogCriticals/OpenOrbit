// FUN_14040c992 @ 14040c992 size=702

void FUN_14040c992(undefined8 *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  byte bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 local_88;
  undefined1 uStack_80;
  undefined4 uStack_7f;
  undefined2 uStack_7b;
  undefined1 uStack_79;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined4 local_47;
  undefined2 local_43;
  undefined1 local_41;
  ulonglong local_40;
  
  uVar3 = param_2[1];
  uVar8 = param_2[2];
  if ((uVar3 <= uVar8) || (lVar4 = *param_2, *(char *)(lVar4 + uVar8) != '\x01')) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  uStack_80 = 1;
  local_88 = 0x800000000000001f;
  param_2[2] = uVar8 + 1;
  uVar10 = 0x800000000000001f;
  if (uVar8 + 1 < uVar3) {
    uVar11 = uVar8 + 2;
    param_2[2] = uVar11;
    bVar7 = *(byte *)(lVar4 + 1 + uVar8);
    if ((char)bVar7 < '\0') {
      uVar9 = (ulonglong)(bVar7 - 0x81);
      uVar10 = uVar9;
      if (bVar7 - 0x81 < 4) {
        uVar10 = (longlong)&switchD_14040ca65::switchdataD_140587c84 +
                 (longlong)(int)(&switchD_14040ca65::switchdataD_140587c84)[uVar9];
        switch(uVar9) {
        case 0:
          if (uVar11 < uVar3) {
            uVar11 = uVar8 + 3;
            param_2[2] = uVar11;
            bVar7 = *(byte *)(lVar4 + 2 + uVar8);
            if ((char)bVar7 < '\0') goto LAB_14040c9ef;
          }
          break;
        case 1:
          if ((uVar11 < uVar3) && (param_2[2] = uVar8 + 3, uVar8 + 3 < uVar3)) {
            bVar7 = *(byte *)(lVar4 + 2 + uVar8);
            uVar11 = uVar8 + 4;
            param_2[2] = uVar11;
            uVar10 = 0;
            if (bVar7 != 0) {
              uVar8 = (ulonglong)*(byte *)(lVar4 + 3 + uVar8);
              uVar10 = (ulonglong)bVar7 << 8;
LAB_14040cb82:
              uVar10 = uVar10 | uVar8;
              if ((uint)uVar10 < 0xffff) goto LAB_14040c9f3;
            }
          }
          break;
        case 2:
          if ((uVar11 < uVar3) && (param_2[2] = uVar8 + 3, uVar8 + 3 < uVar3)) {
            bVar7 = *(byte *)(lVar4 + 2 + uVar8);
            param_2[2] = uVar8 + 4;
            if (uVar8 + 4 < uVar3) {
              bVar1 = *(byte *)(lVar4 + 3 + uVar8);
              uVar10 = (ulonglong)bVar1;
              uVar11 = uVar8 + 5;
              param_2[2] = uVar11;
              if (bVar7 != 0) {
                uVar8 = (ulonglong)*(byte *)(lVar4 + 4 + uVar8);
                uVar10 = (ulonglong)((uint)bVar1 << 8 | (uint)bVar7 << 0x10);
                goto LAB_14040cb82;
              }
            }
          }
          break;
        case 3:
          if ((uVar11 < uVar3) && (param_2[2] = uVar8 + 3, uVar8 + 3 < uVar3)) {
            bVar7 = *(byte *)(lVar4 + 2 + uVar8);
            param_2[2] = uVar8 + 4;
            if (uVar8 + 4 < uVar3) {
              bVar1 = *(byte *)(lVar4 + 3 + uVar8);
              param_2[2] = uVar8 + 5;
              if (uVar8 + 5 < uVar3) {
                bVar2 = *(byte *)(lVar4 + 4 + uVar8);
                uVar10 = (ulonglong)bVar2;
                uVar11 = uVar8 + 6;
                param_2[2] = uVar11;
                if (bVar7 != 0) {
                  uVar8 = (ulonglong)*(byte *)(lVar4 + 5 + uVar8);
                  uVar10 = (ulonglong)((uint)bVar2 << 8 | (uint)bVar1 << 0x10 | (uint)bVar7 << 0x18)
                  ;
                  goto LAB_14040cb82;
                }
              }
            }
          }
        }
      }
    }
    else {
LAB_14040c9ef:
      uVar10 = (ulonglong)bVar7;
LAB_14040c9f3:
      if ((bool)(~CARRY8(uVar10,uVar11) & uVar10 + uVar11 <= uVar3)) {
        param_2[2] = uVar10 + uVar11;
        if (uVar10 == 0) {
LAB_14040ca8a:
          *param_1 = 0x8000000000000000;
        }
        else {
          if (*(char *)(lVar4 + uVar11) == '\0') {
            uVar5 = 0;
          }
          else {
            if (*(char *)(lVar4 + uVar11) != -1) goto LAB_14040ca8a;
            uVar5 = 1;
          }
          if ((int)uVar10 != 1) {
            param_1[6] = local_58;
            param_1[4] = CONCAT44(uStack_64,local_68);
            param_1[5] = CONCAT44(uStack_5c,uStack_60);
            param_1[2] = CONCAT44(uStack_74,local_78);
            param_1[3] = CONCAT44(uStack_6c,uStack_70);
            *param_1 = 0x800000000000001f;
            param_1[1] = CONCAT17(uStack_79,CONCAT25(uStack_7b,CONCAT41(uStack_7f,1)));
            return;
          }
          *(undefined1 *)(param_1 + 1) = uVar5;
          *param_1 = 0xffffffffffffffff;
        }
        puVar6 = &local_88;
        goto LAB_14040cc01;
      }
    }
  }
  puVar6 = &local_50;
  local_50 = 0x8000000000000000;
  local_48 = 0;
  local_41 = 0;
  local_43 = 0;
  local_47 = 0;
  *(undefined4 *)(param_1 + 2) = local_78;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_74;
  *(undefined4 *)(param_1 + 3) = uStack_70;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_6c;
  *(undefined4 *)(param_1 + 4) = local_68;
  *(undefined4 *)((longlong)param_1 + 0x24) = uStack_64;
  *(undefined4 *)(param_1 + 5) = uStack_60;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_5c;
  param_1[6] = local_58;
  *param_1 = 0x800000000000001f;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined4 *)((longlong)param_1 + 9) = uStack_7f;
  *(undefined2 *)((longlong)param_1 + 0xd) = uStack_7b;
  *(undefined1 *)((longlong)param_1 + 0xf) = uStack_79;
  local_40 = uVar10;
LAB_14040cc01:
  FUN_14040b347(puVar6);
  return;
}


