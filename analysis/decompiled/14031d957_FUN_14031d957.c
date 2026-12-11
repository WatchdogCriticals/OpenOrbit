// FUN_14031d957 @ 14031d957 size=303

void FUN_14031d957(undefined8 *param_1,longlong param_2,byte *param_3,undefined8 param_4,
                  longlong param_5)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined2 local_20;
  
  bVar1 = *param_3;
  if (bVar1 < 9) {
    if (bVar1 == 3) {
      if (*(char *)(param_2 + 0x33d) != '\0') {
        *(undefined1 *)(param_2 + 0x2a8) = 0x10;
        goto LAB_14031da5d;
      }
      local_b8 = 0x100001;
    }
    else {
      if (bVar1 != 6) goto LAB_14031da5d;
      (**(code **)(param_5 + 0x38))(param_4);
      local_b8 = 0x20001;
    }
  }
  else if (bVar1 == 9) {
    if (param_3[1] != 0x17) goto LAB_14031da5d;
    local_b8 = 0x10001;
  }
  else {
    if (bVar1 != 0x11) goto LAB_14031da5d;
    local_b8 = 0x40001;
  }
  local_20 = 4;
  local_c0 = 0x8000000000000000;
  FUN_1403007d8(param_2,&local_c0,*(char *)(param_2 + 0x49) == '\x02');
  *(undefined1 *)(param_2 + 0x339) = 1;
LAB_14031da5d:
  uVar2 = *(undefined8 *)param_3;
  uVar3 = *(undefined8 *)(param_3 + 8);
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  uVar5 = *(undefined8 *)(param_3 + 0x18);
  uVar6 = *(undefined8 *)(param_3 + 0x20);
  uVar7 = *(undefined8 *)(param_3 + 0x28);
  uVar8 = *(undefined8 *)(param_3 + 0x38);
  param_1[6] = *(undefined8 *)(param_3 + 0x30);
  param_1[7] = uVar8;
  param_1[4] = uVar6;
  param_1[5] = uVar7;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}


