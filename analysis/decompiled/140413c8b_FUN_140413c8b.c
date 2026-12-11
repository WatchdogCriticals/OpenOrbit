// FUN_140413c8b @ 140413c8b size=94

void FUN_140413c8b(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  
  uVar12 = FUN_140413ce9(*param_2);
  uVar13 = FUN_140413ce9(*param_3);
  puVar14 = param_3;
  if (uVar12 < uVar13) {
    puVar14 = param_2;
    param_2 = param_3;
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar4 = *(undefined4 *)(param_2 + 2);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar6 = *(undefined4 *)(param_2 + 3);
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uVar8 = *(undefined4 *)(param_2 + 4);
  uVar9 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar10 = *(undefined4 *)(param_2 + 5);
  uVar11 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *param_1 = *(undefined4 *)param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  param_1[6] = uVar6;
  param_1[7] = uVar7;
  param_1[8] = uVar8;
  param_1[9] = uVar9;
  param_1[10] = uVar10;
  param_1[0xb] = uVar11;
  *(undefined8 *)(param_1 + 0xc) = param_2[6];
  FUN_14040b347(puVar14);
  return;
}


