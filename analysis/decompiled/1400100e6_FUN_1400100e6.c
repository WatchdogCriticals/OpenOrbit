// FUN_1400100e6 @ 1400100e6 size=470

void FUN_1400100e6(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  bool bVar12;
  
  uVar7 = 1L << (*(byte *)(param_1 + 0xccc) & 0x3f);
  bVar12 = *(char *)(param_1 + 0xdf5) != '\0';
  if (*(char *)(param_1 + 0xdf6) != '\0' && *(longlong *)(param_1 + 0x430) == 0) {
    uVar1 = *(uint *)(param_1 + 0x510);
    uVar5 = 0xffffffff;
    if (((ulonglong)*(uint *)(param_1 + 0x518) + (ulonglong)*(uint *)(param_1 + 0x514) <= param_3 &&
         uVar1 < 0x41) && ((uVar1 & 7) == 0)) {
      uVar2 = *(uint *)(param_1 + 0xc84);
      if (uVar2 < uVar1 >> 3) {
        uVar5 = (uint)(*(ulonglong *)(param_1 + 0x508) >> ((byte)(uVar2 << 3) & 0x3f)) & 0xff;
      }
      else {
        lVar10 = (ulonglong)uVar2 - (ulonglong)(uVar1 >> 3);
        if ((uint)lVar10 < *(uint *)(param_1 + 0x518)) {
          uVar5 = (uint)*(byte *)((ulonglong)*(uint *)(param_1 + 0x514) + param_2 + lVar10);
        }
      }
    }
    bVar12 = (~uVar5 & 3) == 0 && uVar5 != 0xffffffff || *(char *)(param_1 + 0xdf5) != '\0';
  }
  uVar4 = *(ulonglong *)(param_1 + 0x528);
  uVar9 = (ulonglong)*(int *)(param_1 + 0xc60);
  uVar6 = uVar9;
  if ((uVar9 == 0) && (uVar6 = 0x20, !bVar12)) {
    uVar1 = *(uint *)(param_1 + 0xc6c);
    if (uVar1 == 0) {
      if (uVar4 == 0) {
        uVar6 = 0x400;
      }
    }
    else {
      uVar6 = 0x20;
      if (0x20 < uVar1) {
        uVar6 = (ulonglong)uVar1;
      }
    }
  }
  if (uVar7 == uVar9) {
    return;
  }
  if (*(char *)(param_1 + 0xdf7) != '\0') {
    return;
  }
  lVar10 = (longlong)*(int *)(param_1 + 0xc54);
  if (*(longlong *)(param_1 + 0x430) == 0) {
    lVar10 = 0;
  }
  uVar9 = *(int *)(param_1 + 0xc84) + lVar10;
  if ((longlong)uVar6 <= (longlong)uVar9) {
    uVar6 = uVar9;
  }
  uVar11 = (ulonglong)*(uint *)(param_1 + 0xc70);
  if (!(bool)(uVar11 == 0 | bVar12)) {
    uVar8 = uVar9 * 4;
    if ((longlong)uVar11 < (longlong)(uVar9 * 4)) {
      uVar8 = uVar11;
    }
    if ((longlong)uVar6 <= (longlong)uVar8) {
      uVar6 = uVar8;
    }
  }
  if (uVar4 == 0) {
    if (*(char *)(param_1 + 0xce9) == '\0') goto LAB_14001029d;
  }
  else if ((*(char *)(param_1 + 0xce9) == '\0') || (!(bool)(uVar4 < uVar7 + 0x236 | bVar12)))
  goto LAB_14001029d;
  uVar4 = 1;
  if (1 < (longlong)uVar6) {
    uVar4 = uVar6;
  }
  uVar6 = uVar7;
  do {
    uVar7 = uVar6;
    uVar6 = (longlong)uVar7 >> 1;
  } while ((longlong)uVar4 <= (longlong)uVar7 >> 1);
LAB_14001029d:
  uVar3 = (undefined4)uVar7;
  if (0x7ffffffe < uVar7 - 1) {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0xc68) = uVar3;
  return;
}


