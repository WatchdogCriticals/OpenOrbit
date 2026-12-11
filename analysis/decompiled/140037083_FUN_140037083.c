// FUN_140037083 @ 140037083 size=154

void FUN_140037083(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  
  uVar10 = (**(code **)(param_1[9] + 0x18))(param_1[8]);
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = *param_1;
  uVar7 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = param_1[3];
  puVar11 = (undefined8 *)FUN_140361f10(0,0x50);
  if (puVar11 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x50);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar11[6] = uVar4;
  puVar11[7] = uVar5;
  puVar11[4] = uVar2;
  puVar11[5] = uVar3;
  puVar11[2] = uVar8;
  puVar11[3] = uVar9;
  *puVar11 = uVar6;
  puVar11[1] = uVar7;
  puVar11[8] = uVar10;
  puVar11[9] = param_2;
  return;
}


