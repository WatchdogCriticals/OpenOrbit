// FUN_140279892 @ 140279892 size=69

void FUN_140279892(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)FUN_140361f10(0,0x20);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[3];
  puVar5[2] = param_1[2];
  puVar5[3] = uVar4;
  *puVar5 = uVar2;
  puVar5[1] = uVar3;
  return;
}


