// FUN_14003c94f @ 14003c94f size=721

uint FUN_14003c94f(longlong param_1,ulonglong param_2,uint param_3,ulonglong param_4)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ushort uVar5;
  undefined8 local_40;
  ulonglong local_38;
  longlong local_30;
  ulonglong local_28;
  char local_20;
  char local_1f;
  
  local_40 = 1;
  local_38 = 0;
  local_20 = '\0';
  local_30 = param_1;
  local_28 = param_2;
  if ((uint)param_4 < 0x10000) {
LAB_14003ca27:
    local_40 = 1;
    lVar3 = FUN_14003b0a0(&local_40);
    if (lVar3 != 1) {
      return 0xffffffff;
    }
  }
  else {
    uVar4 = 0;
    lVar3 = FUN_14003b0a0(&local_40,0,((uint)(param_4 >> 10) & 0x3fffff) - 0x2840);
    if (lVar3 != 1) {
      return 0xffffffff;
    }
    local_38 = uVar4;
    if (local_20 != '\x01') goto LAB_14003ca27;
    if (local_28 <= uVar4) {
      return 0xffffffff;
    }
    if (((ushort)param_4 & 0x3ff | 0xdc00) != *(ushort *)(local_30 + uVar4 * 2)) {
      return 0xffffffff;
    }
    local_20 = local_1f != '\0';
    local_1f = local_1f + -1;
    local_38 = uVar4 + 1;
  }
  local_40 = 1;
  uVar5 = (ushort)param_3;
  if (local_20 == '\0') {
    if (local_28 <= local_38) {
      return 0xffffffff;
    }
    if (0x3f < *(ushort *)(local_30 + local_38 * 2)) {
      return 0xffffffff;
    }
    if (param_3 < 0x10000) goto LAB_14003cb44;
    lVar3 = FUN_14003b0a0(&local_40);
    if (lVar3 != 1) {
      return 0xffffffff;
    }
  }
  else {
    if (param_3 < 0x10000) goto LAB_14003cb44;
    if (local_28 <= local_38) {
      return 0xffffffff;
    }
    if ((short)((short)(param_3 >> 10) + -0x2840) != *(short *)(local_30 + local_38 * 2)) {
      return 0xffffffff;
    }
    local_20 = local_1f != '\0';
    local_1f = local_1f + -1;
    local_38 = local_38 + 1;
  }
  uVar5 = uVar5 & 0x3ff | 0xdc00;
LAB_14003cb44:
  local_40 = 1;
  if (local_20 == '\0') {
    uVar4 = FUN_14003b0a0(&local_40);
    if (local_20 != '\0') {
      return 0xffffffff;
    }
    if ((uVar4 & 1) == 0) {
      return 0xffffffff;
    }
  }
  else {
    if (local_28 <= local_38) {
      return 0xffffffff;
    }
    if (uVar5 != *(ushort *)(local_30 + local_38 * 2)) {
      return 0xffffffff;
    }
    if (local_1f != '\0') {
      return 0xffffffff;
    }
    local_38 = local_38 + 1;
  }
  uVar1 = 0xffffffff;
  if (local_38 < local_28) {
    uVar5 = *(ushort *)(local_30 + local_38 * 2);
    if ((0x3f < uVar5) && ((short)uVar5 < 0x40)) {
      uVar1 = uVar5 & 0x7fff;
      uVar2 = uVar1;
      if (0x3fff < uVar1) {
        uVar2 = 0;
        if (uVar1 == 0x7fff) {
          if ((local_38 + 1 < local_28) && (local_38 + 2 < local_28)) {
            uVar2 = CONCAT22(*(undefined2 *)(local_30 + 2 + local_38 * 2),
                             *(undefined2 *)(local_30 + 4 + local_38 * 2));
          }
        }
        else if (local_38 + 1 < local_28) {
          uVar2 = (uint)*(ushort *)(local_30 + 2 + local_38 * 2) + uVar1 * 0x10000 + 0xc0000000;
        }
      }
      uVar1 = 0xffffffff;
      if (0xffef07ff < (uVar2 ^ 0xd800) - 0x110000) {
        uVar1 = uVar2;
      }
    }
  }
  return uVar1;
}


