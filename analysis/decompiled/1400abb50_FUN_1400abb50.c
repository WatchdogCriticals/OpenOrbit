// FUN_1400abb50 @ 1400abb50 size=85

void FUN_1400abb50(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)FUN_140361f10(0,0x38);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x38);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar7[6] = param_1[6];
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  uVar6 = param_1[5];
  puVar7[4] = param_1[4];
  puVar7[5] = uVar6;
  puVar7[2] = uVar4;
  puVar7[3] = uVar5;
  *puVar7 = uVar2;
  puVar7[1] = uVar3;
  return;
}


