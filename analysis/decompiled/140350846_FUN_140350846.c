// FUN_140350846 @ 140350846 size=308

void FUN_140350846(longlong *param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  lVar4 = *param_2;
  lVar5 = param_2[2];
  uVar3 = *(ushort *)(lVar4 + 0x272);
  uVar1 = lVar5 + 1;
  lVar2 = lVar4 + lVar5 * 0x18;
  puVar8 = (undefined8 *)(lVar2 + 0x168);
  if (uVar3 < uVar1) {
    *(undefined8 *)(lVar2 + 0x178) = param_3[2];
    uVar6 = param_3[1];
    *puVar8 = *param_3;
    *(undefined8 *)(lVar2 + 0x170) = uVar6;
    local_68 = *param_4;
    uStack_60 = param_4[1];
    local_58 = param_4[2];
    uStack_50 = param_4[3];
  }
  else {
    lVar7 = (ulonglong)uVar3 - lVar5;
    FUN_140469a10(lVar4 + 0x168 + uVar1 * 0x18,puVar8,lVar7 * 0x18);
    uVar6 = param_3[1];
    *puVar8 = *param_3;
    *(undefined8 *)(lVar2 + 0x170) = uVar6;
    *(undefined8 *)(lVar2 + 0x178) = param_3[2];
    local_68 = *param_4;
    uStack_60 = param_4[1];
    local_58 = param_4[2];
    uStack_50 = param_4[3];
    FUN_140469a10(uVar1 * 0x20 + lVar4,lVar5 * 0x20 + lVar4,lVar7 * 0x20);
  }
  puVar8 = (undefined8 *)(lVar4 + 0x10 + lVar5 * 0x20);
  *puVar8 = local_58;
  puVar8[1] = uStack_50;
  puVar8 = (undefined8 *)(lVar4 + lVar5 * 0x20);
  *puVar8 = local_68;
  puVar8[1] = uStack_60;
  *(ushort *)(lVar4 + 0x272) = uVar3 + 1;
  lVar2 = param_2[1];
  *param_1 = lVar4;
  param_1[1] = lVar2;
  param_1[2] = lVar5;
  return;
}


