// FUN_1403a2468 @ 1403a2468 size=239

void FUN_1403a2468(longlong *param_1,longlong *param_2,undefined4 param_3,undefined8 *param_4)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 local_98 [11];
  
  lVar2 = *param_2;
  lVar3 = param_2[2];
  uVar1 = *(ushort *)(lVar2 + 0x3fe);
  puVar5 = (undefined4 *)(lVar2 + lVar3 * 4 + 0x3d0);
  if ((ulonglong)uVar1 < lVar3 + 1U) {
    *puVar5 = param_3;
    puVar7 = local_98;
    for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  else {
    lVar8 = (ulonglong)uVar1 - lVar3;
    FUN_140469a10(lVar2 + 0x3d0 + (lVar3 + 1U) * 4,puVar5,lVar8 * 4);
    *(undefined4 *)(lVar2 + 0x3d0 + lVar3 * 4) = param_3;
    puVar7 = local_98;
    for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_140469a10(lVar2 + (lVar3 + 1) * 0x58 + 8,lVar2 + lVar3 * 0x58 + 8,lVar8 * 0x58);
  }
  puVar7 = (undefined8 *)(lVar2 + lVar3 * 0x58);
  puVar6 = local_98;
  for (lVar4 = 0xb; puVar7 = puVar7 + 1, lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  *(ushort *)(lVar2 + 0x3fe) = uVar1 + 1;
  lVar4 = param_2[1];
  *param_1 = lVar2;
  param_1[1] = lVar4;
  param_1[2] = lVar3;
  return;
}


