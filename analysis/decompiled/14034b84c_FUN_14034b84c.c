// FUN_14034b84c @ 14034b84c size=100

void FUN_14034b84c(undefined1 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0x18;
  puVar5 = (undefined4 *)FUN_140361f10(0);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(param_2 + 4);
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *puVar5 = *param_2;
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  uVar6 = FUN_14034a8ab(puVar5);
  *(undefined8 *)(param_1 + 8) = 0x8000000000000015;
  *(undefined8 *)(param_1 + 0x10) = uVar6;
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  *param_1 = 0xb;
  return;
}


