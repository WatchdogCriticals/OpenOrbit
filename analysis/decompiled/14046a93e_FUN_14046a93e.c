// FUN_14046a93e @ 14046a93e size=101

void FUN_14046a93e(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)FUN_140361f10(0,0x50);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x50);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar7 = &PTR_FUN_14048ecc8;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  puVar7[1] = *param_2;
  puVar7[2] = uVar2;
  puVar7[3] = uVar3;
  puVar7[4] = uVar4;
  puVar7[5] = uVar5;
  puVar7[6] = uVar6;
  uVar2 = param_1[1];
  puVar7[7] = *param_1;
  puVar7[8] = uVar2;
  puVar7[9] = param_1[2];
  return;
}


