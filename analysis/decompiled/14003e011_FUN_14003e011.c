// FUN_14003e011 @ 14003e011 size=425

uint FUN_14003e011(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4,
                  longlong param_5,ulonglong param_6)

{
  uint3 *puVar1;
  longlong *plVar2;
  uint3 uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  
  if (param_6 < param_3 + param_2 || CARRY8(param_3,param_2)) {
    uVar10 = 0xfffd;
    lVar9 = 1;
    lVar12 = 0;
  }
  else {
    puVar1 = (uint3 *)(param_5 + param_2 * 3);
    lVar9 = (longlong)puVar1 + 3;
    uVar10 = (uint)*puVar1;
    lVar12 = param_3 - 1;
  }
  if (param_4 == '\0') {
    for (lVar11 = 0; lVar12 * 3 != lVar11; lVar11 = lVar11 + 3) {
      plVar2 = *(longlong **)(param_1 + 0x68);
      uVar4 = 0xfff;
      if ((char)plVar2[7] == '\0') {
        uVar4 = 0xffff;
      }
      uVar3 = CONCAT12(*(undefined1 *)(lVar9 + 2 + lVar11),*(undefined2 *)(lVar9 + lVar11));
      uVar13 = (uint)uVar3;
      if (uVar4 < uVar13) {
        uVar4 = FUN_14003b478(plVar2,uVar13);
      }
      else {
        uVar4 = *(uint *)(plVar2[2] +
                         (ulonglong)
                         ((uVar13 & 0x3f) + (uint)*(ushort *)(*plVar2 + (ulonglong)(uVar3 >> 6) * 2)
                         ) * 4);
      }
      puVar7 = (ulonglong *)(param_1 + 0x48);
      if ((uVar4 & 0x3ffffe00) == 0xd800) {
        uVar4 = uVar4 << 0x18;
      }
      else {
        uVar4 = 0;
      }
      uVar5 = *puVar7;
      if (uVar5 < 0x12) {
        lVar8 = param_1 + 4;
        if (uVar5 == 0x11) {
          FUN_14046d705(param_1);
          uVar5 = *(ulonglong *)(param_1 + 8);
          lVar8 = *(longlong *)(param_1 + 0x10);
          puVar7 = (ulonglong *)(param_1 + 8);
        }
        *(uint *)(lVar8 + uVar5 * 4) = uVar4 | uVar13;
        *puVar7 = *puVar7 + 1;
      }
      else {
        uVar6 = *(ulonglong *)(param_1 + 8);
        if (uVar6 == uVar5) {
          FUN_14046d705(param_1);
          uVar6 = *(ulonglong *)(param_1 + 8);
        }
        *(uint *)(*(longlong *)(param_1 + 0x10) + uVar6 * 4) = uVar4 | uVar13;
        *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      }
    }
  }
  else {
    FUN_14003c81f(param_1,lVar9,lVar12 * 3 + lVar9);
  }
  return uVar10;
}


