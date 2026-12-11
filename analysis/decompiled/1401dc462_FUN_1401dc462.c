// FUN_1401dc462 @ 1401dc462 size=367

void FUN_1401dc462(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar3 = *(ushort *)(param_1 + 0x79a);
  uVar9 = (ulonglong)uVar3;
  lVar1 = param_1 + param_2 * 0x18;
  if (uVar9 < param_2 + 1U) {
    *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_3 + 4);
    uVar5 = param_3[1];
    uVar6 = param_3[2];
    uVar7 = param_3[3];
    *(undefined4 *)(lVar1 + 8) = *param_3;
    *(undefined4 *)(lVar1 + 0xc) = uVar5;
    *(undefined4 *)(lVar1 + 0x10) = uVar6;
    *(undefined4 *)(lVar1 + 0x14) = uVar7;
  }
  else {
    FUN_140469a10((param_2 + 1U) * 0x18 + param_1 + 8,(undefined4 *)(lVar1 + 8),
                  (uVar9 - param_2) * 0x18);
    uVar5 = param_3[1];
    uVar6 = param_3[2];
    uVar7 = param_3[3];
    puVar2 = (undefined4 *)(param_1 + 8 + param_2 * 0x18);
    *puVar2 = *param_3;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    *(undefined8 *)(param_1 + 0x18 + param_2 * 0x18) = *(undefined8 *)(param_3 + 4);
    FUN_140469a10(param_1 + (param_2 + 1) * 0x98 + 0x110,param_1 + param_2 * 0x98 + 0x110,
                  (uVar9 - param_2) * 0x98);
  }
  FUN_140469a10(param_2 * 0x98 + param_1 + 0x110,param_4,0x98);
  if (param_2 + 2U < uVar9 + 2) {
    FUN_140469a10(param_1 + 0x7a0 + (param_2 + 2U) * 8,param_1 + 0x7a0 + (param_2 + 1U) * 8,
                  (uVar9 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x7a8 + param_2 * 8) = param_5;
  *(ushort *)(param_1 + 0x79a) = uVar3 + 1;
  if (param_2 + 1U < uVar9 + 2) {
    uVar8 = param_2 - 1;
    do {
      plVar4 = *(longlong **)(param_1 + 0x7b0 + uVar8 * 8);
      *plVar4 = param_1;
      *(short *)(plVar4 + 0xf3) = (short)uVar8 + 2;
      uVar8 = uVar8 + 1;
    } while (uVar9 != uVar8);
  }
  return;
}


