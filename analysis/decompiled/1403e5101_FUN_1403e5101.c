// FUN_1403e5101 @ 1403e5101 size=269

void FUN_1403e5101(longlong *param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  
  lVar3 = *param_2;
  lVar4 = param_2[2];
  uVar2 = *(ushort *)(lVar3 + 0x21a);
  puVar12 = (undefined8 *)(lVar4 * 0x18 + 8 + lVar3);
  if ((ulonglong)uVar2 < lVar4 + 1U) {
    puVar12[2] = param_3[2];
    uVar11 = param_3[1];
    *puVar12 = *param_3;
    puVar12[1] = uVar11;
  }
  else {
    lVar5 = (lVar4 + 1U) * 0x18;
    lVar6 = ((ulonglong)uVar2 - lVar4) * 0x18;
    FUN_140469a10(lVar5 + lVar3 + 8,puVar12,lVar6);
    lVar7 = lVar4 * 0x18;
    uVar8 = *(undefined4 *)((longlong)param_3 + 4);
    uVar9 = *(undefined4 *)(param_3 + 1);
    uVar10 = *(undefined4 *)((longlong)param_3 + 0xc);
    puVar1 = (undefined4 *)(lVar3 + 8 + lVar7);
    *puVar1 = *(undefined4 *)param_3;
    puVar1[1] = uVar8;
    puVar1[2] = uVar9;
    puVar1[3] = uVar10;
    *(undefined8 *)(lVar3 + 0x18 + lVar7) = param_3[2];
    FUN_140469a10(lVar5 + lVar3 + 0x110,lVar3 + 0x110 + lVar7,lVar6);
  }
  *(undefined8 *)(lVar3 + 0x120 + lVar4 * 0x18) = param_4[2];
  uVar11 = param_4[1];
  puVar12 = (undefined8 *)(lVar3 + 0x110 + lVar4 * 0x18);
  *puVar12 = *param_4;
  puVar12[1] = uVar11;
  *(ushort *)(lVar3 + 0x21a) = uVar2 + 1;
  lVar5 = param_2[1];
  *param_1 = lVar3;
  param_1[1] = lVar5;
  param_1[2] = lVar4;
  return;
}


