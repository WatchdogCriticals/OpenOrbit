// FUN_1403e36b0 @ 1403e36b0 size=342

void FUN_1403e36b0(longlong param_1,longlong param_2,undefined8 *param_3,undefined4 *param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar3 = *(ushort *)(param_1 + 0x272);
  uVar13 = (ulonglong)uVar3;
  lVar1 = param_1 + param_2 * 0x18;
  if (uVar13 < param_2 + 1U) {
    *(undefined8 *)(lVar1 + 0x178) = param_3[2];
    uVar11 = param_3[1];
    *(undefined8 *)(lVar1 + 0x168) = *param_3;
    *(undefined8 *)(lVar1 + 0x170) = uVar11;
  }
  else {
    FUN_140469a10((param_2 + 1U) * 0x18 + param_1 + 0x168,(undefined8 *)(lVar1 + 0x168),
                  (uVar13 - param_2) * 0x18);
    uVar4 = *(undefined4 *)((longlong)param_3 + 4);
    uVar5 = *(undefined4 *)(param_3 + 1);
    uVar6 = *(undefined4 *)((longlong)param_3 + 0xc);
    puVar2 = (undefined4 *)(param_1 + 0x168 + param_2 * 0x18);
    *puVar2 = *(undefined4 *)param_3;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    *(undefined8 *)(param_1 + 0x178 + param_2 * 0x18) = param_3[2];
    FUN_140469a10((param_2 + 1) * 0x20 + param_1,param_2 * 0x20 + param_1,(uVar13 - param_2) * 0x20)
    ;
  }
  uVar4 = *param_4;
  uVar5 = param_4[1];
  uVar6 = param_4[2];
  uVar7 = param_4[3];
  uVar8 = param_4[5];
  uVar9 = param_4[6];
  uVar10 = param_4[7];
  puVar2 = (undefined4 *)(param_1 + 0x10 + param_2 * 0x20);
  *puVar2 = param_4[4];
  puVar2[1] = uVar8;
  puVar2[2] = uVar9;
  puVar2[3] = uVar10;
  puVar2 = (undefined4 *)(param_1 + param_2 * 0x20);
  *puVar2 = uVar4;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  puVar2[3] = uVar7;
  if (param_2 + 2U < uVar13 + 2) {
    FUN_140469a10(param_1 + 0x278 + (param_2 + 2U) * 8,param_1 + 0x278 + (param_2 + 1U) * 8,
                  (uVar13 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x280 + param_2 * 8) = param_5;
  *(ushort *)(param_1 + 0x272) = uVar3 + 1;
  if (param_2 + 1U < uVar13 + 2) {
    uVar12 = param_2 - 1;
    do {
      lVar1 = *(longlong *)(param_1 + 0x288 + uVar12 * 8);
      *(longlong *)(lVar1 + 0x160) = param_1;
      *(short *)(lVar1 + 0x270) = (short)uVar12 + 2;
      uVar12 = uVar12 + 1;
    } while (uVar13 != uVar12);
  }
  return;
}


