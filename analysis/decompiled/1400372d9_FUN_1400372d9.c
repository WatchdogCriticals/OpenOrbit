// FUN_1400372d9 @ 1400372d9 size=120

void FUN_1400372d9(undefined8 *param_1)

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
  undefined8 *puVar10;
  
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = *param_1;
  uVar7 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = param_1[3];
  puVar10 = (undefined8 *)FUN_140361f10(0,0x40);
  if (puVar10 == (undefined8 *)0x0) {
    FUN_14046a644(4,0x40);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar10[6] = uVar4;
  puVar10[7] = uVar5;
  puVar10[4] = uVar2;
  puVar10[5] = uVar3;
  puVar10[2] = uVar8;
  puVar10[3] = uVar9;
  *puVar10 = uVar6;
  puVar10[1] = uVar7;
  return;
}


