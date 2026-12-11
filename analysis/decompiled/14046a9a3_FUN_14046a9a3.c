// FUN_14046a9a3 @ 14046a9a3 size=100

void FUN_14046a9a3(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)FUN_140361f10(0,0x48);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x48);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar7 = &PTR_FUN_14048ed00;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  puVar7[1] = *param_1;
  puVar7[2] = uVar2;
  puVar7[3] = uVar3;
  puVar7[4] = uVar4;
  puVar7[5] = uVar5;
  puVar7[6] = uVar6;
  puVar7[7] = "the `item` option is required for a `Predefined` menu item";
  puVar7[8] = 0x3a;
  return;
}


