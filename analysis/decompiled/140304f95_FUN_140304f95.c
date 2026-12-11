// FUN_140304f95 @ 140304f95 size=78

void FUN_140304f95(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)FUN_140361f10(0,0x40);
  if (puVar9 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x40);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  uVar6 = param_1[4];
  uVar7 = param_1[5];
  uVar8 = param_1[7];
  puVar9[6] = param_1[6];
  puVar9[7] = uVar8;
  puVar9[4] = uVar6;
  puVar9[5] = uVar7;
  puVar9[2] = uVar4;
  puVar9[3] = uVar5;
  *puVar9 = uVar2;
  puVar9[1] = uVar3;
  return;
}


