// FUN_1403a230a @ 1403a230a size=307

void FUN_1403a230a(longlong param_1,longlong param_2,undefined4 param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  ushort uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 local_98 [11];
  
  uVar1 = *(ushort *)(param_1 + 0x3fe);
  uVar8 = (ulonglong)uVar1;
  uVar5 = param_2 + 1;
  puVar4 = (undefined4 *)(param_1 + param_2 * 4 + 0x3d0);
  if (uVar8 < uVar5) {
    *puVar4 = param_3;
    puVar7 = local_98;
    for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  else {
    FUN_140469a10(param_1 + 0x3d0 + uVar5 * 4,puVar4,(uVar8 - param_2) * 4);
    *(undefined4 *)(param_1 + 0x3d0 + param_2 * 4) = param_3;
    puVar7 = local_98;
    for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_140469a10(param_1 + uVar5 * 0x58 + 8,param_1 + param_2 * 0x58 + 8,(uVar8 - param_2) * 0x58);
  }
  puVar7 = (undefined8 *)(param_1 + param_2 * 0x58);
  puVar6 = local_98;
  for (lVar3 = 0xb; puVar7 = puVar7 + 1, lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  if (param_2 + 2U < uVar8 + 2) {
    FUN_140469a10(param_1 + 0x400 + (param_2 + 2U) * 8,param_1 + 0x400 + uVar5 * 8,
                  (uVar8 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x408 + param_2 * 8) = param_5;
  *(ushort *)(param_1 + 0x3fe) = uVar1 + 1;
  if (uVar5 < uVar8 + 2) {
    uVar5 = param_2 - 1;
    do {
      plVar2 = *(longlong **)(param_1 + 0x410 + uVar5 * 8);
      *plVar2 = param_1;
      *(short *)((longlong)plVar2 + 0x3fc) = (short)uVar5 + 2;
      uVar5 = uVar5 + 1;
    } while (uVar8 != uVar5);
  }
  return;
}


