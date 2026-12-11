// FUN_1403e546a @ 1403e546a size=344

void FUN_1403e546a(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar3 = *(ushort *)(param_1 + 0x8a2);
  uVar8 = (ulonglong)uVar3;
  lVar1 = param_1 + param_2 * 0x18;
  if (uVar8 < param_2 + 1U) {
    *(undefined8 *)(lVar1 + 0x7a8) = *(undefined8 *)(param_3 + 4);
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar6 = param_3[3];
    *(undefined4 *)(lVar1 + 0x798) = *param_3;
    *(undefined4 *)(lVar1 + 0x79c) = uVar4;
    *(undefined4 *)(lVar1 + 0x7a0) = uVar5;
    *(undefined4 *)(lVar1 + 0x7a4) = uVar6;
  }
  else {
    FUN_140469a10((param_2 + 1U) * 0x18 + param_1 + 0x798,(undefined4 *)(lVar1 + 0x798),
                  (uVar8 - param_2) * 0x18);
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar6 = param_3[3];
    puVar2 = (undefined4 *)(param_1 + 0x798 + param_2 * 0x18);
    *puVar2 = *param_3;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    *(undefined8 *)(param_1 + 0x7a8 + param_2 * 0x18) = *(undefined8 *)(param_3 + 4);
    FUN_140469a10((param_2 + 1) * 0xb0 + param_1,param_2 * 0xb0 + param_1,(uVar8 - param_2) * 0xb0);
  }
  FUN_140469a10(param_2 * 0xb0 + param_1,param_4,0xb0);
  if (param_2 + 2U < uVar8 + 2) {
    FUN_140469a10(param_1 + 0x8a8 + (param_2 + 2U) * 8,param_1 + 0x8a8 + (param_2 + 1U) * 8,
                  (uVar8 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x8b0 + param_2 * 8) = param_5;
  *(ushort *)(param_1 + 0x8a2) = uVar3 + 1;
  if (param_2 + 1U < uVar8 + 2) {
    uVar7 = param_2 - 1;
    do {
      lVar1 = *(longlong *)(param_1 + 0x8b8 + uVar7 * 8);
      *(longlong *)(lVar1 + 0x790) = param_1;
      *(short *)(lVar1 + 0x8a0) = (short)uVar7 + 2;
      uVar7 = uVar7 + 1;
    } while (uVar8 != uVar7);
  }
  return;
}


