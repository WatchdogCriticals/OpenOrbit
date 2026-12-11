// FUN_14003b0a0 @ 14003b0a0 size=661

bool FUN_14003b0a0(longlong param_1,ulonglong param_2,ushort param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  ushort uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x18);
  if (param_2 < uVar1) {
    lVar2 = *(longlong *)(param_1 + 0x10);
    uVar4 = *(ushort *)(lVar2 + param_2 * 2);
    param_2 = param_2 + 1;
    uVar5 = uVar4;
    if (0x2f < uVar4) {
      uVar5 = uVar4 & 0x3f;
      do {
        if (uVar4 < 0x40) {
          if ((param_2 < uVar1) && (param_3 == *(ushort *)(lVar2 + param_2 * 2))) {
            *(bool *)(param_1 + 0x20) = uVar4 != 0x30;
            *(char *)(param_1 + 0x21) = (char)uVar4 + -0x31;
            return true;
          }
          goto LAB_14003b32d;
        }
        if ((short)uVar4 < 0x40) {
          return false;
        }
        if (0x403f < uVar4) {
          if (uVar4 < 0x7fc0) {
            param_2 = param_2 + 1;
          }
          else {
            param_2 = param_2 + 2;
          }
        }
        uVar4 = uVar5;
      } while (0x2f < uVar5);
    }
    if (uVar5 == 0) {
      if (uVar1 <= param_2) goto LAB_14003b32d;
      uVar5 = *(ushort *)(lVar2 + param_2 * 2);
      param_2 = param_2 + 1;
    }
    uVar6 = (ulonglong)uVar5 + 1;
    if (4 < uVar5) {
      do {
        if (uVar1 <= param_2) {
          return false;
        }
        if (param_3 < *(ushort *)(lVar2 + param_2 * 2)) {
          if (uVar1 <= param_2 + 1) {
            return false;
          }
          uVar4 = *(ushort *)(lVar2 + 2 + param_2 * 2);
          if ((ulonglong)uVar4 < 0xfc00) {
            param_2 = param_2 + uVar4 + 2;
          }
          else if (uVar4 == 0xffff) {
            if (uVar1 <= param_2 + 2) {
              return false;
            }
            if (uVar1 <= param_2 + 3) {
              return false;
            }
            param_2 = param_2 + CONCAT22(*(undefined2 *)(lVar2 + 4 + param_2 * 2),
                                         *(undefined2 *)(lVar2 + 6 + param_2 * 2)) + 4;
          }
          else {
            if (uVar1 <= param_2 + 2) {
              return false;
            }
            param_2 = (ulonglong)*(ushort *)(lVar2 + 4 + param_2 * 2) +
                      ((uint)uVar4 * 0x10000 + 0x4000000) + param_2 + 3;
          }
          uVar6 = uVar6 >> 1;
        }
        else {
          if (uVar1 <= param_2 + 1) {
            return false;
          }
          uVar4 = *(ushort *)(lVar2 + 2 + param_2 * 2);
          lVar3 = (ulonglong)(uVar4 == 0xffff) + 3;
          if (uVar4 < 0xfc00) {
            lVar3 = 2;
          }
          param_2 = param_2 + lVar3;
          uVar6 = uVar6 - (uVar6 >> 1);
        }
      } while (5 < uVar6);
    }
    do {
      if (uVar1 <= param_2) {
        return false;
      }
      if (param_3 == *(ushort *)(lVar2 + param_2 * 2)) {
        if (param_2 + 1 < uVar1) {
          uVar4 = *(ushort *)(lVar2 + 2 + param_2 * 2);
          if ((short)uVar4 < 0) {
            return true;
          }
          if (uVar4 < 0x4000) {
            return true;
          }
          if (uVar4 == 0x7fff) {
            if ((param_2 + 2 < uVar1) && (param_2 + 3 < uVar1)) {
              return true;
            }
          }
          else if (param_2 + 2 < uVar1) {
            return true;
          }
        }
        goto LAB_14003b32d;
      }
      if (uVar1 <= param_2 + 1) {
        return false;
      }
      uVar4 = *(ushort *)(lVar2 + 2 + param_2 * 2) & 0x7fff;
      if (uVar4 < 0x4000) {
        param_2 = param_2 + 2;
      }
      else if (uVar4 == 0x7fff) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = param_2 + 3;
      }
      uVar6 = uVar6 - 1;
    } while (1 < uVar6);
    bVar7 = false;
    if (param_2 < uVar1) {
      bVar7 = param_3 == *(ushort *)(lVar2 + param_2 * 2);
    }
  }
  else {
LAB_14003b32d:
    bVar7 = false;
  }
  return bVar7;
}


