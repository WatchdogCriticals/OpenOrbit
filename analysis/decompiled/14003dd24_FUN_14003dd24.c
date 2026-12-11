// FUN_14003dd24 @ 14003dd24 size=749

uint FUN_14003dd24(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4,
                  longlong param_5,ulonglong param_6)

{
  ushort uVar1;
  longlong *plVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ushort *puVar11;
  longlong lVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  longlong lVar16;
  
  if (param_6 < param_3 + param_2 || CARRY8(param_3,param_2)) {
    puVar14 = (ushort *)0x1;
    lVar10 = 0;
    uVar15 = 0xfffd;
  }
  else {
    puVar11 = (ushort *)(param_5 + param_2 * 2);
    puVar14 = puVar11 + 1;
    lVar10 = param_3 - 1;
    uVar13 = (uint)*puVar11;
    uVar15 = 0xfffd;
    if (0xffef07ff < (uVar13 ^ 0xffefd800)) {
      uVar15 = uVar13;
    }
  }
  if (param_4 == '\0') {
    lVar16 = 1;
    for (lVar10 = lVar10 * 2; lVar10 != 0; lVar10 = lVar10 + -2) {
      uVar13 = (uint)puVar14[lVar16 + -1];
      if ((puVar14[lVar16 + -1] ^ 0xffefd800) < 0xffef0800) {
        uVar13 = 0xfffd;
      }
      plVar2 = *(longlong **)(param_1 + 0x68);
      if (((char)plVar2[7] == '\x01') && (0xfff < uVar13)) {
        uVar3 = FUN_14003b478(plVar2,uVar13);
      }
      else {
        uVar3 = *(uint *)(plVar2[2] +
                         (ulonglong)
                         ((uVar13 & 0x3f) +
                         (uint)*(ushort *)(*plVar2 + (ulonglong)(uVar13 >> 6) * 2)) * 4);
      }
      if ((uVar3 & 0x3ffffe00) == 0xd800) {
        uVar3 = uVar3 << 0x18;
      }
      else {
        uVar3 = 0;
      }
      uVar6 = *(ulonglong *)(param_1 + 0x48);
      if (uVar6 < 0x12) {
        lVar12 = param_1 + 4;
        puVar7 = (ulonglong *)(param_1 + 0x48);
        if (uVar6 == 0x11) {
          FUN_14046d705(param_1);
          uVar6 = *(ulonglong *)(param_1 + 8);
          lVar12 = *(longlong *)(param_1 + 0x10);
          puVar7 = (ulonglong *)(param_1 + 8);
        }
        *(uint *)(lVar12 + uVar6 * 4) = uVar3 | uVar13;
        *puVar7 = *puVar7 + 1;
      }
      else {
        uVar8 = *(ulonglong *)(param_1 + 8);
        if (uVar8 == uVar6) {
          FUN_14046d705(param_1);
          uVar8 = *(ulonglong *)(param_1 + 8);
        }
        *(uint *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4) = uVar3 | uVar13;
        *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      }
      lVar16 = lVar16 + 1;
    }
  }
  else {
    uVar4 = FUN_14003c7b7(param_1,lVar10);
    FUN_14003b3a2(uVar4);
    puVar7 = (ulonglong *)(param_1 + 0x48);
    uVar6 = *(ulonglong *)(param_1 + 0x48);
    if (uVar6 < 0x12) {
      lVar16 = param_1 + 4;
      uVar9 = 0x11;
      puVar5 = puVar7;
      uVar8 = uVar6;
    }
    else {
      lVar16 = *(longlong *)(param_1 + 0x10);
      puVar5 = (ulonglong *)(param_1 + 8);
      uVar8 = *(ulonglong *)(param_1 + 8);
      uVar9 = uVar6;
    }
    puVar11 = puVar14;
    if (uVar8 < uVar9) {
      lVar12 = lVar10 * 2;
      do {
        if (lVar12 == 0) {
          *puVar5 = uVar8;
          return uVar15;
        }
        uVar1 = *puVar11;
        puVar11 = puVar11 + 1;
        uVar13 = uVar1 | 0xff000000;
        if ((uVar1 ^ 0xffefd800) < 0xffef0800) {
          uVar13 = 0xff00fffd;
        }
        *(uint *)(lVar16 + uVar8 * 4) = uVar13;
        uVar8 = uVar8 + 1;
        lVar12 = lVar12 + -2;
      } while (uVar9 != uVar8);
      uVar8 = uVar9;
    }
    *puVar5 = uVar8;
    while (puVar11 != puVar14 + lVar10) {
      uVar1 = *puVar11;
      puVar11 = puVar11 + 1;
      uVar13 = uVar1 | 0xff000000;
      if ((uVar1 ^ 0xffefd800) < 0xffef0800) {
        uVar13 = 0xff00fffd;
      }
      uVar6 = *puVar7;
      if (uVar6 < 0x12) {
        puVar5 = puVar7;
        lVar16 = param_1 + 4;
        if (uVar6 == 0x11) {
          FUN_14046d705(param_1);
          uVar6 = *(ulonglong *)(param_1 + 8);
          lVar16 = *(longlong *)(param_1 + 0x10);
          puVar5 = (ulonglong *)(param_1 + 8);
        }
        *(uint *)(lVar16 + uVar6 * 4) = uVar13;
        *puVar5 = *puVar5 + 1;
      }
      else {
        uVar8 = *(ulonglong *)(param_1 + 8);
        if (uVar8 == uVar6) {
          FUN_14046d705(param_1);
          uVar8 = *(ulonglong *)(param_1 + 8);
        }
        *(uint *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4) = uVar13;
        *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      }
    }
  }
  return uVar15;
}


