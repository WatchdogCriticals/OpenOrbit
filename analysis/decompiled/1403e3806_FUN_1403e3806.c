// FUN_1403e3806 @ 1403e3806 size=274

void FUN_1403e3806(longlong *param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  
  lVar4 = *param_2;
  lVar5 = param_2[2];
  uVar3 = *(ushort *)(lVar4 + 0x272);
  uVar1 = lVar5 + 1;
  puVar12 = (undefined8 *)(lVar5 * 0x18 + 0x168 + lVar4);
  if (uVar3 < uVar1) {
    puVar12[2] = param_3[2];
    uVar9 = param_3[1];
    *puVar12 = *param_3;
    puVar12[1] = uVar9;
  }
  else {
    lVar13 = (ulonglong)uVar3 - lVar5;
    FUN_140469a10(lVar4 + 0x168 + uVar1 * 0x18,puVar12,lVar13 * 0x18);
    uVar6 = *(undefined4 *)((longlong)param_3 + 4);
    uVar7 = *(undefined4 *)(param_3 + 1);
    uVar8 = *(undefined4 *)((longlong)param_3 + 0xc);
    puVar2 = (undefined4 *)(lVar4 + 0x168 + lVar5 * 0x18);
    *puVar2 = *(undefined4 *)param_3;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    *(undefined8 *)(lVar4 + 0x178 + lVar5 * 0x18) = param_3[2];
    FUN_140469a10(uVar1 * 0x20 + lVar4,lVar5 * 0x20 + lVar4,lVar13 * 0x20);
  }
  uVar9 = *param_4;
  uVar10 = param_4[1];
  uVar11 = param_4[3];
  puVar12 = (undefined8 *)(lVar4 + 0x10 + lVar5 * 0x20);
  *puVar12 = param_4[2];
  puVar12[1] = uVar11;
  puVar12 = (undefined8 *)(lVar4 + lVar5 * 0x20);
  *puVar12 = uVar9;
  puVar12[1] = uVar10;
  *(ushort *)(lVar4 + 0x272) = uVar3 + 1;
  lVar13 = param_2[1];
  *param_1 = lVar4;
  param_1[1] = lVar13;
  param_1[2] = lVar5;
  return;
}


