// FUN_1403636f0 @ 1403636f0 size=75

void FUN_1403636f0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  puVar4 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar4 = uVar1;
  puVar4[1] = uVar2;
  return;
}


