// FUN_1403e5312 @ 1403e5312 size=344

void FUN_1403e5312(longlong param_1,longlong param_2,undefined8 *param_3,undefined4 *param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar3 = *(ushort *)(param_1 + 0x21a);
  uVar12 = (ulonglong)uVar3;
  lVar1 = param_1 + param_2 * 0x18;
  if (uVar12 < param_2 + 1U) {
    *(undefined8 *)(lVar1 + 0x18) = param_3[2];
    uVar10 = param_3[1];
    *(undefined8 *)(lVar1 + 8) = *param_3;
    *(undefined8 *)(lVar1 + 0x10) = uVar10;
  }
  else {
    lVar5 = (param_2 + 1U) * 0x18;
    lVar6 = (uVar12 - param_2) * 0x18;
    FUN_140469a10(param_1 + 8 + lVar5,(undefined8 *)(lVar1 + 8),lVar6);
    lVar1 = param_2 * 0x18;
    uVar7 = *(undefined4 *)((longlong)param_3 + 4);
    uVar8 = *(undefined4 *)(param_3 + 1);
    uVar9 = *(undefined4 *)((longlong)param_3 + 0xc);
    puVar2 = (undefined4 *)(param_1 + 8 + lVar1);
    *puVar2 = *(undefined4 *)param_3;
    puVar2[1] = uVar7;
    puVar2[2] = uVar8;
    puVar2[3] = uVar9;
    *(undefined8 *)(param_1 + 0x18 + lVar1) = param_3[2];
    FUN_140469a10(param_1 + lVar5 + 0x110,param_1 + 0x110 + lVar1,lVar6);
  }
  *(undefined8 *)(param_1 + 0x120 + param_2 * 0x18) = *(undefined8 *)(param_4 + 4);
  uVar7 = param_4[1];
  uVar8 = param_4[2];
  uVar9 = param_4[3];
  puVar2 = (undefined4 *)(param_1 + 0x110 + param_2 * 0x18);
  *puVar2 = *param_4;
  puVar2[1] = uVar7;
  puVar2[2] = uVar8;
  puVar2[3] = uVar9;
  if (param_2 + 2U < uVar12 + 2) {
    FUN_140469a10(param_1 + 0x220 + (param_2 + 2U) * 8,param_1 + 0x220 + (param_2 + 1U) * 8,
                  (uVar12 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x228 + param_2 * 8) = param_5;
  *(ushort *)(param_1 + 0x21a) = uVar3 + 1;
  if (param_2 + 1U < uVar12 + 2) {
    uVar11 = param_2 - 1;
    do {
      plVar4 = *(longlong **)(param_1 + 0x230 + uVar11 * 8);
      *plVar4 = param_1;
      *(short *)(plVar4 + 0x43) = (short)uVar11 + 2;
      uVar11 = uVar11 + 1;
    } while (uVar12 != uVar11);
  }
  return;
}


