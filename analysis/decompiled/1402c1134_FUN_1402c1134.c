// FUN_1402c1134 @ 1402c1134 size=100

void FUN_1402c1134(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar4 = (**(code **)(param_1[1] + 0x28))(*param_1);
  uVar2 = param_1[2];
  uVar1 = *(undefined4 *)(param_1 + 3);
  puVar5 = (undefined8 *)FUN_140361f10(0,0x20);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar5 = uVar4;
  puVar5[1] = param_2;
  puVar5[2] = uVar2;
  *(undefined4 *)(puVar5 + 3) = uVar1;
  return;
}


